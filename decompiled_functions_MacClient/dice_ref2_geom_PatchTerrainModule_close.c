/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrainModule::close
 * Entry: 002ce314
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrainModule::close() */

undefined8 dice::ref2::geom::PatchTerrainModule::close(void)

{
  ConsoleObjects::unregisterConsoleObjects((list *)&mainConsoleObjects);
  return 1;
}


