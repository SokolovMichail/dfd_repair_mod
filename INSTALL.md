# HEMTT Spares — установка и удаление

[Русский](#русский) · [English](#english)

---

## Русский

### Что это

Две новые машины снабжения на базе HEMTT. Обе разворачиваются кнопкой **F4** (режим снабжения) и работают по зоне:

- **HEMTT Spares** пополняет технике запчасти, как HEMTT Supply — боеприпасы. Вся техника в зоне (круг из
  гаечных ключей) получает запчасти. Можно и приказать пополнить конкретную машину.
- **HEMTT Repair** (тестовая версия) чинит свою и союзную технику в зоне (круг из ключей и молотков): все
  повреждённые модули и броню. Платит своими запчастями (везёт 10000): 1 за единицу здоровья модуля, 1 за 1 мм
  брони; у ремонтируемой машины ничего не списывается. Себя и уничтоженную технику не чинит.

Механику зон даёт **SparesSupply & Repair Framework** — он входит в комплект HEMTT Spares; на нём можно делать
и свои машины ([`docs/MODDING.md`](docs/MODDING.md)).

Основная кампания и кампания Canada: обе — во всех магазинах, по одной. Кампания Resistance: обе — по одной в магазине первого
сектора; HEMTT Spares ещё и в тех же наградах, что HEMTT Supply. Скирмиш: Основатели (Founders).

### Требования

- Terminator: Dark Fate – Defiance **1.09.1221** или новее, Windows 10/11 64-bit.
  Проверено на GOG-версии; Steam-версия должна работать (см. «Проверка»).
- DLC Resistance — только для кампании Resistance. Основная кампания и скирмиш работают и без него.

### Установка

1. Скачайте `HEMTT_Spares_v<версия>.zip` (фреймворк + машины). Есть и другие комплекты: `..._DefianceLoader_...` —
   под DefianceLoader вместо нашего `winhttp.dll`; `..._ModManager_...` — под TDFD Extended Mod Manager
   (плагин лежит в `mods\SparesSupplyRepairFramework\bin\`, `winhttp.dll` не нужен; установка и проверка — в его
   README); `SparesSupplyRepairFramework_...` — только фреймворк, без машин, для модов, построенных на нём.
   Ниже — про отдельную версию с машинами.
2. Распакуйте архив **в папку игры** — ту, где лежат папки `bin` и `mods`
   (GOG по умолчанию: `C:\Games\Terminator Dark Fate - Defiance`;
   Steam: ПКМ по игре → Управление → Просмотреть локальные файлы). Должно получиться:
   ```
   <папка игры>\mods\SparesSupplyRepairFramework\...
   <папка игры>\mods\HEMTT_Spares\...
   <папка игры>\bin\winhttp.dll
   <папка игры>\bin\plugins\SparesSupply.dll
   ```
3. Запустите игру → меню **MODS** → включите оба мода: **SparesSupply & Repair Framework** (круги зон) и
   **HEMTT Spares** (машины).
4. Начните новую миссию. Чтобы получить машину в магазине и наградах кампании, нужна новая кампания Resistance.

### Проверка

После запуска игры откройте `<папка игры>\bin\plugins\SparesSupply.log`. Последняя строка должна быть
**`SparesSupply active`**.

| В логе | Что значит |
|---|---|
| `SparesSupply active` | всё работает |
| `... not supported - nothing patched` | у вас другая сборка игры: плагин ничего не менял. HEMTT Spares пополняет запчасти только по приказу, без кнопки F4; HEMTT Repair не чинит. Сообщите автору и приложите лог |
| файла нет | не загрузился `bin\winhttp.dll`: проверьте, что файлы лежат именно в `bin\` и `bin\plugins\`; посмотрите `bin\plugins\loader.log` |

### Что делают DLL

Раздача запчастей по зоне и ремонт требуют небольшого нативного плагина — одними данными движок так не умеет.
`bin\winhttp.dll` только пересылает вызовы в системную `winhttp.dll` Windows и загружает `bin\plugins\*.dll`.
`SparesSupply.dll` меняет `logic.dll` игры **в памяти**, пока игра запущена; файлы игры на диске не меняются.
Перед любой правкой плагин проверяет, что код игры в точности такой, какой он ожидает, иначе ничего не трогает.

### Важно

- **Только одиночная игра.** В мультиплеере не использовать — будет рассинхрон.
- Конфликтует с модами, которые заменяют те же файлы игры:
  `scripts/species/cars.xml`, `shop_presets.xml`, `encyclopedia.xml`, `encyclopedia_dlc.xml`, `scripts/default_army.toml`,
  `materials/rounds/sparesRecharge.material`, `locale/cars.xml`, `locale/encyclopedia_loc.xml`,
  `locale/encyclopedia_dlc_loc.xml`. Из нескольких таких модов в игре окажется файл только одного
  (по приоритету в меню MODS) — машины или чужие правки пропадут.
  Сборка для слияния таблиц DefianceLoader (`HEMTT_Spares_DefianceLoader_TableMerge`) таблицы не заменяет, а
  дописывает в них свои строки (нужно включить `enabled = true` в разделе `[defiance.table-merge]` файла
  `DefianceLoader\config\settings.ini`). Но она добавляет только сами машины: ни в магазины, ни в армию скирмиша
  они в ней не попадают.
- Конфликтует с другими программами, которые тоже используют `bin\winhttp.dll` (некоторые трейнеры).
- Не ставьте сразу отдельную версию и версию для менеджера модов: вторая загруженная копия `SparesSupply.dll`
  ничего не делает и пишет в свой лог `another copy already loaded from ...`.
- Обновление игры может заменить эти файлы — тогда понадобится новая версия мода.
- Антивирус может насторожиться на подмену `winhttp.dll` — это ожидаемо для такого способа подключения.

### Удаление

1. В меню **MODS** выключите HEMTT Spares и SparesSupply & Repair Framework (желательно — не находясь в кампании,
   где они используются).
2. Удалите:
   ```
   <папка игры>\mods\HEMTT_Spares
   <папка игры>\mods\SparesSupplyRepairFramework
   <папка игры>\bin\winhttp.dll
   <папка игры>\bin\plugins
   ```
   Если в `bin\plugins` есть плагины других модов — удалите только `SparesSupply.dll` и его `.log`,
   а `winhttp.dll` оставьте.

Сохранения кампании, в которых уже есть HEMTT Spares или HEMTT Repair, без мода могут не загрузиться — в них
есть юниты, которых нет в обычной игре. Перед удалением лучше закончить или начать новую кампанию.

### Для разработки

Установить из исходников в свою игру: цель CMake **`deploy`** (в CLion — конфигурация **Deploy to game**).
Она ставит DLL и оба мода в `GAME_DIR`; моды нужно один раз включить в MODS. Под DefianceLoader — цель
**`deploy_defiance`** (**Deploy to game (DefianceLoader)**). Подробности — [`README.md`](README.md).

---

## English

### What it is

Two new HEMTT-based supply vehicles. Both deploy with **F4** (Supply Mode) and work on the zone:

- **HEMTT Spares** resupplies spare parts, the way HEMTT Supply does with ammunition: every vehicle inside the
  zone (marked with wrench icons) gets its spare parts refilled. You can also order it to resupply a single vehicle.
- **HEMTT Repair** (test version) repairs your and allied vehicles in the zone (wrench-and-hammer icons): all
  damaged modules and the armor. It pays with its own spare parts (carries 10000): 1 per module health point,
  1 per mm of armor; the repaired vehicle pays nothing. It does not repair itself or destroyed vehicles.

The zone mechanics come from the **SparesSupply & Repair Framework**, included in the HEMTT Spares package; you
can build your own vehicles on it too ([`docs/MODDING.md`](docs/MODDING.md)).

Main campaign and Canada campaign: one of each in every shop. Resistance campaign: one of each in the first sector shop; HEMTT Spares
also in the same sector rewards as HEMTT Supply. Skirmish: Founders.

### Requirements

- Terminator: Dark Fate – Defiance **1.09.1221** or newer, Windows 10/11 64-bit.
  Tested on GOG; the Steam version should work too (see "Check").
- Resistance DLC only for the Resistance campaign. The main campaign and skirmish work without it.

### Install

1. Download `HEMTT_Spares_v<version>.zip` (framework + vehicles). There are other packages too:
   `..._DefianceLoader_...` for DefianceLoader instead of our `winhttp.dll`; `..._ModManager_...` for the TDFD
   Extended Mod Manager (the plugin is in `mods\SparesSupplyRepairFramework\bin\`, no `winhttp.dll`; install and
   check as its README says); `SparesSupplyRepairFramework_...` — the framework alone, without vehicles, for mods
   built on it. Below: the standalone package with the vehicles.
2. Extract it **into the game folder** — the one containing `bin` and `mods`
   (GOG default: `C:\Games\Terminator Dark Fate - Defiance`;
   Steam: right-click the game → Manage → Browse local files). You should get:
   ```
   <game>\mods\SparesSupplyRepairFramework\...
   <game>\mods\HEMTT_Spares\...
   <game>\bin\winhttp.dll
   <game>\bin\plugins\SparesSupply.dll
   ```
3. Start the game → **MODS** → enable both **SparesSupply & Repair Framework** (the zone circles) and
   **HEMTT Spares** (the vehicles).
4. Start a new mission. To find the vehicles in shops and sector rewards, start a new campaign.

### Check

After the game has started, open `<game>\bin\plugins\SparesSupply.log`. The last line should be
**`SparesSupply active`**.

| Log says | Meaning |
|---|---|
| `SparesSupply active` | everything works |
| `... not supported - nothing patched` | different game build: the plugin changed nothing. HEMTT Spares only resupplies on direct order (no F4); HEMTT Repair does not repair. Please report it with the log |
| no log file | `bin\winhttp.dll` was not loaded: make sure the files are in `bin\` and `bin\plugins\`; see `bin\plugins\loader.log` |

### What the DLLs do

Zone resupply and repair need a small native plugin — the engine cannot do it from data alone.
`bin\winhttp.dll` only forwards calls to the Windows `winhttp.dll` and loads `bin\plugins\*.dll`.
`SparesSupply.dll` changes the game's `logic.dll` **in memory** while the game runs; no game file on disk is
modified. Before changing anything it verifies that the game code is exactly what it expects; otherwise it
changes nothing.

### Important

- **Single player only.** Do not use it in multiplayer (desync).
- Conflicts with mods that replace the same game files: `scripts/species/cars.xml`, `shop_presets.xml`,
  `encyclopedia.xml`, `encyclopedia_dlc.xml`, `scripts/default_army.toml`, `materials/rounds/sparesRecharge.material`,
  `locale/cars.xml`, `locale/encyclopedia_loc.xml`, `locale/encyclopedia_dlc_loc.xml`.
  The DefianceLoader table-merge package (`HEMTT_Spares_DefianceLoader_TableMerge`) does not replace tables: it adds
  its rows to them (turn on `enabled = true` under `[defiance.table-merge]` in `DefianceLoader\config\settings.ini`).
  It adds the vehicles only, though: in that package they are in no shop and not in the skirmish army.
- Conflicts with other tools that also use `bin\winhttp.dll` (some trainers).
- Don't install the standalone and the mod manager packages together: the second copy of `SparesSupply.dll` to
  load does nothing and writes `another copy already loaded from ...` to its log.
- A game update may replace those files; a new mod version will then be needed.
- An antivirus may flag the `winhttp.dll` replacement — expected for this loading technique.

### Uninstall

1. Disable HEMTT Spares and SparesSupply & Repair Framework in **MODS**.
2. Delete `<game>\mods\HEMTT_Spares`, `<game>\mods\SparesSupplyRepairFramework`, `<game>\bin\winhttp.dll` and
   `<game>\bin\plugins`
   (if other mods' plugins are in `bin\plugins`, delete only `SparesSupply.dll` and its log and keep `winhttp.dll`).

Campaign saves that already contain HEMTT Spares or HEMTT Repair may fail to load without the mod. Finish the campaign or start
a new one before uninstalling.
