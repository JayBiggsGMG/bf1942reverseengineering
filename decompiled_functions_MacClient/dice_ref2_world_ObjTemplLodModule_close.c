/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjTemplLodModule::close
 * Entry: 0007f9e8
 * Naming: semantic
 */


/* dice::ref2::world::ObjTemplLodModule::close() */

undefined8 dice::ref2::world::ObjTemplLodModule::close(void)

{
  ConsoleObjects::unregisterConsoleObjects((list *)&mainConsoleObjects);
  return 1;
}


