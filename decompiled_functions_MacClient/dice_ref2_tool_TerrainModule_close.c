/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::TerrainModule::close
 * Entry: 001c0a3c
 * Naming: semantic
 */


/* dice::ref2::tool::TerrainModule::close() */

undefined8 dice::ref2::tool::TerrainModule::close(void)

{
  ConsoleObjects::unregisterConsoleObjects((list *)&mainConsoleObjects);
  return 1;
}


