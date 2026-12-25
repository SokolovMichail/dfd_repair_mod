{IF FRAMEWORK}
SparesSupply & Repair Framework {VERSION} - for Terminator: Dark Fate - Defiance
=============================================================
{END}
{IF EXAMPLE}
{IF WHOLE}
HEMTT Spares {VERSION} - mod for Terminator: Dark Fate - Defiance
{END}
{IF TABLEMERGE}
HEMTT Spares {VERSION}, table-merge build - mod for Terminator: Dark Fate - Defiance
{END}
=============================================================
{END}

[EN]

## Description

{IF FRAMEWORK}
SparesSupply & Repair Framework gives the game two new supply mechanics that work in F4 (Supply Mode),
for any vehicle a mod gives them to:

* Spare parts zone - a deployed vehicle with spare parts (ability "support") refills the spare parts
  of every vehicle inside its zone, the way HEMTT Supply does with ammunition.
  The zone is marked with wrench icons.
* Repair zone - a deployed vehicle with the "repair" ability repairs your and allied vehicles inside
  its zone: all damaged modules and the worn armor, paying with its own spare parts
  (1 per module health point, 1 per mm of armor). A burning vehicle is put out first, for free:
  the flames go off and its crew may board again. The zone is marked with wrench-and-hammer icons.

This package adds NO vehicles by itself. It is for mods built on it, such as HEMTT Spares
(available as a separate download on the same page, with the framework included).
{END}
{IF EXAMPLE}
This mod adds two new supply vehicles based on the HEMTT. Both deploy with F4 (Supply Mode).
The zone mechanics come from the SparesSupply & Repair Framework, included in this package.
{IF TABLEMERGE}

This is the TABLE-MERGE BUILD, for DefianceLoader's table merge (defiance.table-merge).
It does not replace whole game tables; it ships only its own rows as patches, and the table
merge adds them to the game's tables as they load. So other mods that change the same tables
keep working.
It adds the vehicles ONLY: their data, encyclopedia articles and names. They are NOT put into
any shop, campaign reward or the skirmish army - that is left to other mods (or to you).
To simply play with them, take HEMTT_Spares_DefianceLoader_v{VERSION}.zip instead.
{END}

HEMTT Spares - resupplies SPARE PARTS to your vehicles, the way HEMTT Supply does with ammunition.
* When deployed, every vehicle inside the zone gets its spare parts refilled.
  The zone is marked with wrench icons.
* It is possible to order it to resupply a single vehicle, as with any supply truck.
* It carries 10000 spare parts. It does not hand out ammunition or fuel.
{IF WHOLE}
* Resistance campaign: one in the first sector shop, more in the same sector rewards
  as HEMTT Supply.
* Main campaign: one in every shop.
* Evolution campaign: one in every shop.
{END}

HEMTT Repair - a mobile repair workshop.
* When deployed, it repairs your and allied vehicles inside the zone: all damaged modules
  and the worn armor. The zone is marked with wrench-and-hammer icons.
* It pays with its own spare parts (carries 10000): 1 per module health point, 1 per mm
  of armor. The repaired vehicle pays nothing. When its stock runs out, it stops repairing.
* A burning vehicle is put out first: the flames go off at once and the crew may get back in.
  Putting out is free and works with an empty stock too; repair follows.
* Abandoned vehicles (the crew has left them, e.g. bailed out of a fire) are put out and
  repaired too, whoever they belonged to.
* It does not repair itself or destroyed vehicles.
{IF WHOLE}
* Resistance campaign: one in the first sector shop.
* Main campaign: one in every shop.
* Evolution campaign: one in every shop.

Skirmish: both are available to Founders.
{END}
{END}

Making your own spare parts or repair vehicles: see SparesSupplyRepairFramework_MODDING.txt.


## REQUIREMENTS
* Terminator: Dark Fate - Defiance 1.09.1221 or newer, Windows 10/11 64-bit.
  Tested on the GOG version. The Steam version should work too (see CHECK below).
* Resistance DLC optional.
* Evolution DLC optional.
{IF DEFIANCE}
* DefianceLoader 1.9.0 or newer, installed in the game folder:
  https://github.com/DefianceLoader/DefianceLoader
{END}
{IF MODMANAGER}
* TDFD Extended Mod Manager 0.4.0 or newer, installed as its README says:
  https://github.com/shadowcalen1/Extended-Mod-Manager-Terminator-Dark-Fate-Defiance-/releases
{END}
{IF TABLEMERGE}
* DefianceLoader's table merge (defiance.table-merge, comes with the loader) turned on -
  see step 2 below. It is off by default; without it this mod adds nothing.
{END}

## Installation instructions
{IF STANDALONE}
1. Extract the archive into the game folder (the one that contains "bin" and "mods").
   You should get:
   mods\SparesSupplyRepairFramework\...
{IF EXAMPLE}
   mods\HEMTT_Spares\...
{END}
   bin\winhttp.dll
   bin\plugins\SparesSupply.dll
{END}
{IF DEFIANCE}
1. Install DefianceLoader first (see its INSTALL). Then extract this archive into the game
   folder (the one that contains "bin" and "mods"). You should get:
   mods\SparesSupplyRepairFramework\...
{IF EXAMPLE}
   mods\HEMTT_Spares\...
{END}
   DefianceLoader\plugins\spares_repair.dll
   DefianceLoader\plugins\spares_repair.plugin.json
   If you had the standalone version of this mod, delete bin\winhttp.dll and
   bin\plugins\SparesSupply.dll: with both installed, the DefianceLoader plugin stays off.
{END}
{IF MODMANAGER}
1. Install the TDFD Extended Mod Manager first. Then extract this archive into the game folder
   (the one that contains "bin" and "mods"). You should get:
   mods\SparesSupplyRepairFramework\...
   mods\SparesSupplyRepairFramework\bin\SparesSupply.dll
{IF EXAMPLE}
   mods\HEMTT_Spares\...
{END}
   If you had the standalone version of this mod, delete bin\plugins\SparesSupply.dll (and
   bin\winhttp.dll, if no other mod uses it): only one copy of the plugin can work.
   At the next start the mod manager asks whether to allow SparesSupply.dll: allow it.
   It asks again after each update of this mod.
{END}
{IF FRAMEWORK}
2. Start the game, open MODS and enable "SparesSupply & Repair Framework" (the zone circles),
   together with the mods that use it.
{END}
{IF EXAMPLE}
{IF WHOLE}
2. Start the game, open MODS and enable both "SparesSupply & Repair Framework" (the zone circles)
   and "HEMTT Spares" (the vehicles).
3. Start a new mission (or a new campaign to get the shop rewards).
   Loading a save made after a mission works too - the next shop will have the vehicles.
{END}
{IF TABLEMERGE}
2. Turn on the table merge: open DefianceLoader\config\settings.ini and set, in the section
   [defiance.table-merge]:
       enabled = true
3. Start the game, open MODS and enable both "SparesSupply & Repair Framework" (the zone circles)
   and "HEMTT Spares" (the vehicles), then restart the game.
   The vehicles are now in the game's tables, but in no shop: use a mod that adds them to shops
   or armies (their names are Fnd_HEMTT_spares and Fnd_HEMTT_repairer).
{END}
{END}

## CHECK
{IF STANDALONE}
After the game has started, open bin\plugins\SparesSupply.log.
The last line should be "SparesSupply active".
{END}
{IF MODMANAGER}
After the game has started, open mods\SparesSupplyRepairFramework\bin\SparesSupply.log.
The last line should be "SparesSupply active". The mod manager's own log,
Documents\My Games\Terminator Dark Fate\logs\tdfmm_loader.log, lists the plugin as loaded.
If SparesSupply.log says "another copy already loaded from ...", a second copy of the plugin
is installed (usually bin\plugins\SparesSupply.dll): delete that one.
{END}
{IF DEFIANCE}
After the game has started, open DefianceLoader\logs\defiance-loader.log and look for the
lines of sokolov.spares-repair: "SparesSupply staged", and the plugin listed as active.
{END}
{IF TABLEMERGE}
The same log should say "table merge installed" and list hemtt_spares among the mods. If
sokolov.spares-repair writes "mod hemtt_spares ships ... table patches ... that are IGNORED",
the table merge is off: see step 2.
{END}
{IF FRAMEWORK}
If it says "not supported", your game build differs: vehicles built on the framework only
resupply spare parts on direct order (no F4 zone) and do not repair.
{END}
{IF EXAMPLE}
If it says "not supported", your game build differs: HEMTT Spares only resupplies
spare parts on direct order (no F4 zone) and HEMTT Repair does not repair.
{END}
Please report it together with the log.
A line "fault in ..." means the plugin hit a problem and skipped that step instead of crashing
the game. After 3 of them it stops its own work until you restart the game; the vehicles then
behave as without the mod. Please report that too, with the log.
{IF DEFIANCE}
Settings: section [sokolov.spares-repair] in DefianceLoader\config\settings.ini
("enabled = false" turns the plugin off, "log = false" keeps its events out of the log).
{END}

## WHAT THE DLLs DO
Zone resupply and repair need a small native plugin, because the game engine cannot do it out of the box.
{IF STANDALONE}
bin\winhttp.dll only forwards everything to the Windows winhttp.dll and loads
bin\plugins\*.dll. SparesSupply.dll changes the game's logic.dll IN MEMORY while the game
runs. No game file on disk is modified. Before changing anything it checks that the game
code is exactly what it expects; otherwise it changes nothing.
{END}
{IF MODMANAGER}
The mod manager loads mods\SparesSupplyRepairFramework\bin\SparesSupply.dll once you allow it.
SparesSupply.dll changes the game's logic.dll IN MEMORY while the game runs. No game file on
disk is modified. Before changing anything it checks that the game code is exactly what it
expects; otherwise it changes nothing.
The framework mod also carries the mod manager's notice: a main menu banner, shown only when
the manager is not running, telling that the mod needs it.
{END}
{IF DEFIANCE}
spares_repair.dll is a DefianceLoader plugin. It finds the places in the game's logic.dll
it needs and asks DefianceLoader to change them IN MEMORY while the game runs; the loader
checks that no other plugin changes the same places. No game file on disk is modified.
Before asking for anything it checks that the game code is exactly what it expects;
otherwise it changes nothing. If the loader's "supply radius" plugin is on, it sets the
spare parts zone radius.
{END}

## NOTES
* Single player only. Do not use it in multiplayer.
{IF DEFIANCE}
  DefianceLoader does not let the game go online while this plugin is enabled.
{END}
{IF FRAMEWORK}
* Conflicts with mods that replace materials/rounds/sparesRecharge.material.
{END}
{IF EXAMPLE}
* Conflicts with mods that replace the same game files: scripts/species/cars.xml,
  shop_presets.xml, encyclopedia.xml, encyclopedia_dlc.xml, scripts/default_army.toml,
  materials/rounds/sparesRecharge.material, locale/cars.xml, locale/encyclopedia_loc.xml,
  locale/encyclopedia_dlc_loc.xml.
{IF MODMANAGER}
  With the mod manager, cars.xml, shop_presets.xml and the locale tables are merged with other
  mods (HEMTT Spares adds its rows and puts its vehicles into the shop lists); the encyclopedia,
  default_army.toml and sparesRecharge.material are still replaced whole. The merge report is
  Documents\My Games\Terminator Dark Fate\logs\tdfmm_merge_report.txt.
{END}
{END}
{IF MODMANAGER}
* The framework mod replaces scripts/ui/MainMenuCorner.txt with the mod manager's notice kit:
  it conflicts with mods that change the main menu layout (other mods' identical copies of the
  kit are fine).
{END}
{IF STANDALONE}
* Conflicts with other tools that also use bin\winhttp.dll (some trainers).
{END}
* Game updates may replace those files; then the mod needs an update too.

## KNOWN ISSUES
{IF EXAMPLE}
* Both vehicles temporarily use the model of HEMTT Supply (the ammunition truck).
{END}
* Armor repair doesn't show in real time when clicked on a unit being repaired. Reselect the unit to see the progress.
* The mouse pointer changes to yellow when selecting the modded trucks.

## UNINSTALL
{IF FRAMEWORK}
{IF STANDALONE}
Disable the mod in MODS, then delete mods\SparesSupplyRepairFramework, bin\winhttp.dll
and bin\plugins.
{END}
{IF DEFIANCE}
Disable the mod in MODS, then delete mods\SparesSupplyRepairFramework and, in
DefianceLoader\plugins, spares_repair.dll and spares_repair.plugin.json.
{END}
{IF MODMANAGER}
Disable the mod in MODS, then delete mods\SparesSupplyRepairFramework.
{END}
Mods built on the framework stop working without it.
{END}
{IF EXAMPLE}
{IF STANDALONE}
Disable both mods in MODS, then delete mods\HEMTT_Spares, mods\SparesSupplyRepairFramework,
bin\winhttp.dll and bin\plugins.
{END}
{IF DEFIANCE}
Disable both mods in MODS, then delete mods\HEMTT_Spares, mods\SparesSupplyRepairFramework and,
in DefianceLoader\plugins, spares_repair.dll and spares_repair.plugin.json.
{END}
{IF MODMANAGER}
Disable both mods in MODS, then delete mods\HEMTT_Spares and mods\SparesSupplyRepairFramework.
{END}
Campaign saves that already contain HEMTT Spares or HEMTT Repair may fail to load without the mod.
{END}

## SHOUT_OUTS
Many thanks to:
- Claude, for helping me create this mod
- My family for endless support


[RU]

## Описание

{IF FRAMEWORK}
SparesSupply & Repair Framework добавляет в игру две новые механики снабжения, которые работают в режиме
F4 (режим снабжения) у любой машины, которой их даст мод:

* Зона запчастей - развёрнутая машина с запчастями (способность "support") пополняет запчасти всей
  технике в своей зоне, так же как HEMTT Supply - боеприпасы. Зона отмечена гаечными ключами.
* Зона ремонта - развёрнутая машина со способностью "repair" чинит вашу и союзную технику в своей
  зоне: все повреждённые модули и поврежденную броню, платя своими запчастями (1 за единицу
  здоровья модуля, 1 за 1 мм брони). Горящую машину сначала тушит, бесплатно: пламя гаснет,
  экипаж снова может сесть. Зона отмечена ключами и молотками.

Сам этот комплект машин НЕ добавляет. Он нужен модам, построенным на нём, например HEMTT Spares
(отдельный файл на той же странице, фреймворк в нём уже есть).
{END}
{IF EXAMPLE}
Мод добавляет две новые машины снабжения на базе HEMTT. Обе разворачиваются кнопкой F4 (режим снабжения).
Механику зон даёт SparesSupply & Repair Framework - он входит в этот комплект.
{IF TABLEMERGE}

Это СБОРКА ДЛЯ СЛИЯНИЯ ТАБЛИЦ (table merge) DefianceLoader (defiance.table-merge).
Она не заменяет таблицы игры целиком, а везёт только свои строки в виде патчей, и слияние
таблиц добавляет их в таблицы игры при загрузке. Поэтому другие моды, которые меняют те же
таблицы, продолжают работать.
Она добавляет ТОЛЬКО сами машины: их данные, статьи энциклопедии и названия. В магазины,
награды кампаний и армию скирмиша они НЕ попадают - это остаётся другим модам (или вам).
Чтобы просто играть с ними, возьмите вместо неё HEMTT_Spares_DefianceLoader_v{VERSION}.zip.
{END}

HEMTT Spares - пополняет вашей технике ЗАПЧАСТИ, так же как HEMTT Supply - боеприпасы.
* Когда развернута, пополняет запчасти всей технике в зоне. Зона отмечена гаечными ключами.
* Можно приказать ей пополнить конкретную машину, как любому транспорту снабжения.
* 10000 запчастей на борту. Боеприпасы и топливо не раздаёт.
{IF WHOLE}
* Кампания Resistance: одна в магазине первого сектора, ещё - в тех же наградах за секторы,
  что и HEMTT Supply.
* Основная кампания: по одной в каждом магазине.
* Кампания Evolution: по одной в каждом магазине.
{END}

HEMTT Repair - передвижная ремонтная мастерская.
* Когда развернута, чинит вашу и союзную технику в зоне: все повреждённые модули и поврежденную
  броню. Зона отмечена ключами и молотками.
* Платит своими запчастями (везёт 10000): 1 за единицу здоровья модуля и за 1 мм брони.
  У ремонтируемой машины ничего не списывается. Запас кончился - ремонт останавливается.
* Горящую машину сначала тушит: пламя сразу гаснет, экипаж может вернуться в машину.
  Тушение бесплатное и работает даже с пустым запасом; потом идёт ремонт.
* Брошенную технику (экипаж её покинул, например выскочил из горящей машины) тоже тушит и
  чинит, чья бы она ни была.
* Себя и уничтоженную технику не чинит.
{IF WHOLE}
* Кампания Resistance: одна в магазине первого сектора.
* Основная кампания: по одной в каждом магазине.
* Кампания Evolution: по одной в каждом магазине.

Скирмиш: обе доступны Основателям (Founders).
{END}
{END}

Как сделать свои машины снабжения запчастями или ремонта: см. SparesSupplyRepairFramework_MODDING.txt
(на английском).


## ТРЕБОВАНИЯ
* Terminator: Dark Fate - Defiance 1.09.1221 или новее, Windows 10/11 64-bit.
  Проверено на GOG-версии. Steam-версия тоже должна работать (см. ПРОВЕРКА).
* DLC Resistance - не обязательно.
* DLC Evolution - не обязательно.
{IF DEFIANCE}
* DefianceLoader 1.9.0 или новее, установленный в папку игры:
  https://github.com/DefianceLoader/DefianceLoader
{END}
{IF MODMANAGER}
* TDFD Extended Mod Manager 0.4.0 или новее, установленный по его README:
  https://github.com/shadowcalen1/Extended-Mod-Manager-Terminator-Dark-Fate-Defiance-/releases
{END}
{IF TABLEMERGE}
* Включённое слияние таблиц DefianceLoader (defiance.table-merge, идёт вместе с загрузчиком) -
  см. шаг 2 ниже. По умолчанию оно выключено; без него этот мод ничего не добавляет.
{END}

## УСТАНОВКА
{IF STANDALONE}
1. Распакуйте архив в папку игры (ту, где лежат "bin" и "mods"). Должно получиться:
   mods\SparesSupplyRepairFramework\...
{IF EXAMPLE}
   mods\HEMTT_Spares\...
{END}
   bin\winhttp.dll
   bin\plugins\SparesSupply.dll
{END}
{IF DEFIANCE}
1. Сначала установите DefianceLoader (см. его INSTALL). Затем распакуйте этот архив в папку
   игры (ту, где лежат "bin" и "mods"). Должно получиться:
   mods\SparesSupplyRepairFramework\...
{IF EXAMPLE}
   mods\HEMTT_Spares\...
{END}
   DefianceLoader\plugins\spares_repair.dll
   DefianceLoader\plugins\spares_repair.plugin.json
   Если стояла отдельная версия мода - удалите bin\winhttp.dll и bin\plugins\SparesSupply.dll:
   если стоят обе, плагин DefianceLoader не включится.
{END}
{IF MODMANAGER}
1. Сначала установите TDFD Extended Mod Manager. Затем распакуйте этот архив в папку игры
   (ту, где лежат "bin" и "mods"). Должно получиться:
   mods\SparesSupplyRepairFramework\...
   mods\SparesSupplyRepairFramework\bin\SparesSupply.dll
{IF EXAMPLE}
   mods\HEMTT_Spares\...
{END}
   Если стояла отдельная версия мода - удалите bin\plugins\SparesSupply.dll (и bin\winhttp.dll,
   если он не нужен другим модам): работать может только одна копия плагина.
   При следующем запуске менеджер модов спросит, разрешить ли SparesSupply.dll: разрешите.
   После каждого обновления мода он спросит снова.
{END}
{IF FRAMEWORK}
2. Запустите игру, в меню MODS включите "SparesSupply & Repair Framework" (круги зон) вместе
   с модами, которые на нём построены.
{END}
{IF EXAMPLE}
{IF WHOLE}
2. Запустите игру, в меню MODS включите оба мода: "SparesSupply & Repair Framework" (круги зон)
   и "HEMTT Spares" (машины).
3. Начните новую миссию (или новую кампанию, чтобы получить машины в наградах).
   Можно и загрузить сохранение после миссии - машины появятся в следующем магазине.
{END}
{IF TABLEMERGE}
2. Включите слияние таблиц: откройте DefianceLoader\config\settings.ini и в разделе
   [defiance.table-merge] поставьте:
       enabled = true
3. Запустите игру, в меню MODS включите оба мода: "SparesSupply & Repair Framework" (круги зон)
   и "HEMTT Spares" (машины), затем перезапустите игру.
   Машины теперь есть в таблицах игры, но ни в одном магазине: нужен мод, который добавит их
   в магазины или армии (их имена - Fnd_HEMTT_spares и Fnd_HEMTT_repairer).
{END}
{END}

## ПРОВЕРКА
{IF STANDALONE}
После запуска игры откройте bin\plugins\SparesSupply.log.
Последняя строка должна быть "SparesSupply active".
{END}
{IF MODMANAGER}
После запуска игры откройте mods\SparesSupplyRepairFramework\bin\SparesSupply.log.
Последняя строка должна быть "SparesSupply active". В логе самого менеджера модов,
Documents\My Games\Terminator Dark Fate\logs\tdfmm_loader.log, плагин указан как загруженный.
Если в SparesSupply.log написано "another copy already loaded from ...", установлена вторая
копия плагина (обычно bin\plugins\SparesSupply.dll): удалите её.
{END}
{IF DEFIANCE}
После запуска игры откройте DefianceLoader\logs\defiance-loader.log и найдите строки
sokolov.spares-repair: "SparesSupply staged", а сам плагин - в списке активных.
{END}
{IF TABLEMERGE}
Там же должна быть строка "table merge installed" с hemtt_spares в списке модов. Если
sokolov.spares-repair пишет "mod hemtt_spares ships ... table patches ... that are IGNORED",
слияние таблиц выключено: см. шаг 2.
{END}
{IF FRAMEWORK}
Если там "not supported" - у вас другая сборка игры: машины на фреймворке пополняют запчасти
только по приказу (без зоны F4) и не чинят. Сообщите об этом и приложите лог.
{END}
{IF EXAMPLE}
Если там "not supported" - у вас другая сборка игры: HEMTT Spares пополняет запчасти
только по приказу (без зоны F4), HEMTT Repair не чинит. Сообщите об этом и приложите лог.
{END}
Строка "fault in ..." значит, что плагин наткнулся на ошибку и пропустил этот шаг, а не уронил
игру. После 3 таких строк он прекращает свою работу до перезапуска игры; машины тогда ведут себя
как без мода. Об этом тоже сообщите и приложите лог.
{IF DEFIANCE}
Настройки: раздел [sokolov.spares-repair] в DefianceLoader\config\settings.ini
("enabled = false" - выключить плагин, "log = false" - не писать его события в лог).
{END}

## ЧТО ДЕЛАЮТ DLL
Для раздачи по зоне и ремонта нужен маленький нативный плагин: по дефолту движок так не умеет.
{IF STANDALONE}
bin\winhttp.dll только пересылает вызовы в системную winhttp.dll и загружает
bin\plugins\*.dll. SparesSupply.dll меняет logic.dll игры В ПАМЯТИ, пока игра запущена;
файлы игры на диске не меняются. Перед любой правкой плагин проверяет, что код игры
в точности тот, который он ожидает; иначе ничего не трогает.
{END}
{IF MODMANAGER}
Менеджер модов загружает mods\SparesSupplyRepairFramework\bin\SparesSupply.dll, когда вы это
разрешите. SparesSupply.dll меняет logic.dll игры В ПАМЯТИ, пока игра запущена; файлы игры на
диске не меняются. Перед любой правкой плагин проверяет, что код игры в точности тот, который
он ожидает; иначе ничего не трогает.
Ещё мод фреймворка несёт уведомление менеджера модов: баннер в главном меню, который виден
только без запущенного менеджера и сообщает, что мод без него не работает.
{END}
{IF DEFIANCE}
spares_repair.dll - плагин DefianceLoader. Он находит нужные места в logic.dll игры и просит
DefianceLoader изменить их В ПАМЯТИ, пока игра запущена; загрузчик следит, чтобы те же места
не менял другой плагин. Файлы игры на диске не меняются. Прежде чем что-то просить, плагин
проверяет, что код игры в точности тот, который он ожидает; иначе ничего не трогает. Если
включён плагин загрузчика "supply radius", радиус зоны запчастей задаёт он.
{END}

## ЗАМЕЧАНИЯ
* Только одиночная игра. В мультиплеере не использовать.
{IF DEFIANCE}
  DefianceLoader не пустит игру в сеть, пока этот плагин включён.
{END}
{IF FRAMEWORK}
* Конфликтует с модами, которые заменяют materials/rounds/sparesRecharge.material.
{END}
{IF EXAMPLE}
* Конфликтует с модами, которые заменяют те же файлы игры: scripts/species/cars.xml,
  shop_presets.xml, encyclopedia.xml, encyclopedia_dlc.xml, scripts/default_army.toml,
  materials/rounds/sparesRecharge.material, locale/cars.xml, locale/encyclopedia_loc.xml,
  locale/encyclopedia_dlc_loc.xml.
{IF MODMANAGER}
  С менеджером модов cars.xml, shop_presets.xml и таблицы локализации сливаются с другими
  модами (HEMTT Spares добавляет свои строки и ставит свои машины в списки магазинов);
  энциклопедия, default_army.toml и sparesRecharge.material по-прежнему заменяются целиком.
  Отчёт о слиянии: Documents\My Games\Terminator Dark Fate\logs\tdfmm_merge_report.txt.
{END}
{END}
{IF MODMANAGER}
* Мод фреймворка заменяет scripts/ui/MainMenuCorner.txt комплектом уведомления менеджера модов:
  конфликтует с модами, которые меняют раскладку главного меню (такие же копии комплекта
  из других модов не мешают).
{END}
{IF STANDALONE}
* Конфликтует с другими программами, использующими bin\winhttp.dll (некоторые трейнеры).
{END}
* Обновление игры может заменить эти файлы - тогда понадобится обновить и мод.

## ИЗВЕСТНЫЕ ПРОБЛЕМЫ
{IF EXAMPLE}
* Обе машины пока используют модель HEMTT Supply (транспорта боеприпасов).
{END}
* Восстановление брони не отображается в реальном времени, если ремонтируемая машина выбрана.
  Чтобы увидеть прогресс, выберите её заново.
* При выборе машин мода курсор мыши становится жёлтым.

## УДАЛЕНИЕ
{IF FRAMEWORK}
{IF STANDALONE}
Выключите мод в MODS, затем удалите mods\SparesSupplyRepairFramework, bin\winhttp.dll
и папку bin\plugins.
{END}
{IF DEFIANCE}
Выключите мод в MODS, затем удалите mods\SparesSupplyRepairFramework и в DefianceLoader\plugins -
spares_repair.dll и spares_repair.plugin.json.
{END}
{IF MODMANAGER}
Выключите мод в MODS, затем удалите mods\SparesSupplyRepairFramework.
{END}
Моды, построенные на фреймворке, без него перестанут работать.
{END}
{IF EXAMPLE}
{IF STANDALONE}
Выключите оба мода в MODS, затем удалите mods\HEMTT_Spares, mods\SparesSupplyRepairFramework,
bin\winhttp.dll и папку bin\plugins.
{END}
{IF DEFIANCE}
Выключите оба мода в MODS, затем удалите mods\HEMTT_Spares, mods\SparesSupplyRepairFramework
и в DefianceLoader\plugins - spares_repair.dll и spares_repair.plugin.json.
{END}
{IF MODMANAGER}
Выключите оба мода в MODS, затем удалите mods\HEMTT_Spares и mods\SparesSupplyRepairFramework.
{END}
Сохранения кампании, где уже есть HEMTT Spares или HEMTT Repair, без мода могут не загрузиться.
{END}

## БЛАГОДАРНОСТИ
Огромное спасибо:
- Claude - за помощь в создании мода
- Моей семье - за бесконечную поддержку
