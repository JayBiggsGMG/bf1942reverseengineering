/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjTemplNetworkModule::close
 * Entry: 0006ed98
 * Naming: semantic
 */


/* dice::ref2::world::ObjTemplNetworkModule::close() */

undefined8 dice::ref2::world::ObjTemplNetworkModule::close(void)

{
  ConsoleObjects::unregisterConsoleObjects((list *)&mainConsoleObjects);
  return 1;
}


