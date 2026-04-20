/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrainModule::init
 * Entry: 002ce2d8
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrainModule::init() */

undefined8 dice::ref2::geom::PatchTerrainModule::init(void)

{
  ConsoleObjects::registerConsoleObjects
            ((ConsoleObjects *)&mainConsoleObjects,(list *)&DAT_009c26c0);
  return 1;
}


