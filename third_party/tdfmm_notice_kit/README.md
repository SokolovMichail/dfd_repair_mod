# TDFD Extended Mod Manager notice kit

`basis/` and `NOTICE_KIT.txt` are copied unchanged from `for_mod_authors/notice_kit/` in
`tdfmm_for_mod_authors-0.3.1-beta1.zip`, attached to the manager's release `V0.4.0Beta1`:
https://github.com/shadowcalen1/Extended-Mod-Manager-Terminator-Dark-Fate-Defiance-/releases
(zip sha256 `ca71da5b9b10ac7b01c0858fce390121b1fec33a69fc48396f5577d67d1e4b45`, as in that release's
`SHA256SUMS.txt`).

The manager's loader runs a mod's DLLs only if the mod carries this kit: it replaces the game's main menu layout
(`basis/scripts/ui/MainMenuCorner.txt`, built from the game's `patch_019_dlc3.pak`) with one that adds a banner
telling players without the manager that the mod needs it; with the manager running, the banner is hidden. The
manager asks mods to ship the kit unchanged, so identical copies from several mods don't conflict
(the manager's `docs/MODDING.md`, "Shipping code").

`mod/package.py --modmanager` copies `basis/` into the SparesSupply & Repair Framework mod, next to its `bin\`
with the plugin. The other packages don't use it.

To update: when a game update changes the main menu, the manager publishes a new kit; copy its `notice_kit`
folder here as is and update the version above. `.gitattributes` keeps the files byte for byte (the layout has
CRLF line ends).
