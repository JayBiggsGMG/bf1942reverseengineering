/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjTemplFxModule::close
 * Entry: 0008f0e8
 * Naming: semantic
 */


/* dice::ref2::world::ObjTemplFxModule::close() */

undefined8 dice::ref2::world::ObjTemplFxModule::close(void)

{
  ConsoleObjects::unregisterConsoleObjects((list *)&mainConsoleObjects);
  return 1;
}


