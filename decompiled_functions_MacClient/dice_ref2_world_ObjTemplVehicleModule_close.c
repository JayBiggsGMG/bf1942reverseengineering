/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjTemplVehicleModule::close
 * Entry: 00042fd0
 * Naming: semantic
 */


/* dice::ref2::world::ObjTemplVehicleModule::close() */

undefined8 dice::ref2::world::ObjTemplVehicleModule::close(void)

{
  ConsoleObjects::unregisterConsoleObjects((list *)&mainConsoleObjects);
  return 1;
}


