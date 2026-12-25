// SparesSupply.dll on its own: the entry point when our winhttp.dll loads the plugin from bin\plugins. It
// waits for logic.dll and patches it the moment it is loaded (onLogicLoaded, common.cpp).
//
// This file is the only one built into the standalone DLL and not into the tests: they call onLogicLoaded
// themselves.

#include "common.h"

#ifndef SPARES_SUPPLY_VERSION  // set by CMake (MOD_VERSION)
#define SPARES_SUPPLY_VERSION "dev"
#endif

namespace spares_supply {

dfd::DllWatcher g_watcher;

}  // namespace spares_supply

using namespace spares_supply;

// The DLL's entry point. winhttp.dll (the loader) loads it from its own DllMain, i.e. under the Windows loader
// lock: here we only open the log and subscribe to logic.dll loading - all the work is in onLogicLoaded.
BOOL WINAPI DllMain(HINSTANCE self, DWORD reason, LPVOID) {
    if (reason != DLL_PROCESS_ATTACH) return TRUE;
    DisableThreadLibraryCalls(self);
    g_log.open(self, L"SparesSupply");
    // Two loaders may each bring a copy (an old bin\plugins install left beside the mod manager's one): only the
    // first one patches; this copy would find the code already changed and report a wrong game build.
    std::wstring other = dfd::otherLoadedCopy(self);
    if (!other.empty()) {
        g_log("SparesSupply " SPARES_SUPPLY_VERSION ": another copy already loaded from %ls - this one does nothing",
              other.c_str());
        return TRUE;
    }
    g_log("SparesSupply " SPARES_SUPPLY_VERSION " loaded, waiting for logic.dll");
    if (!g_watcher.watch(L"logic.dll", &onLogicLoaded)) g_log("cannot register DLL notification");
    return TRUE;
}
