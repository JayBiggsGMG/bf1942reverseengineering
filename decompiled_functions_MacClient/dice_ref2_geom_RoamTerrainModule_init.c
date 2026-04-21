/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrainModule::init
 * Entry: 002bebec
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrainModule::init() */

undefined8 dice::ref2::geom::RoamTerrainModule::init(void)

{
  ConsoleObjects::registerConsoleObjects
            ((ConsoleObjects *)&mainConsoleObjects,(list *)&DAT_009bfe80);
  return 1;
}


