/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjTemplBaseModule::close
 * Entry: 0016be4c
 * Naming: semantic
 */


/* dice::ref2::world::ObjTemplBaseModule::close() */

undefined8 dice::ref2::world::ObjTemplBaseModule::close(void)

{
  ConsoleObjects::unregisterConsoleObjects((list *)&mainConsoleObjects);
  return 1;
}


