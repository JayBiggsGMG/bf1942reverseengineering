/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjTemplBFModule::close
 * Entry: 000f4d54
 * Naming: semantic
 */


/* dice::ref2::world::ObjTemplBFModule::close() */

undefined8 dice::ref2::world::ObjTemplBFModule::close(void)

{
  ConsoleObjects::unregisterConsoleObjects((list *)&mainConsoleObjects);
  return 1;
}


