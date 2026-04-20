/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrainModule::close
 * Entry: 002bec28
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrainModule::close() */

undefined8 dice::ref2::geom::RoamTerrainModule::close(void)

{
  ConsoleObjects::unregisterConsoleObjects((list *)&mainConsoleObjects);
  return 1;
}


