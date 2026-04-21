/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjTemplPortalModule::close
 * Entry: 00061e1c
 * Naming: semantic
 */


/* dice::ref2::world::ObjTemplPortalModule::close() */

undefined8 dice::ref2::world::ObjTemplPortalModule::close(void)

{
  ConsoleObjects::unregisterConsoleObjects((list *)&mainConsoleObjects);
  return 1;
}


