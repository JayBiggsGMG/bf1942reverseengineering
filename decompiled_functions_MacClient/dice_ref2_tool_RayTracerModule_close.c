/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::RayTracerModule::close
 * Entry: 001c4a64
 * Naming: semantic
 */


/* dice::ref2::tool::RayTracerModule::close() */

undefined8 dice::ref2::tool::RayTracerModule::close(void)

{
  ConsoleObjects::unregisterConsoleObjects((list *)&mainConsoleObjects);
  return 1;
}


