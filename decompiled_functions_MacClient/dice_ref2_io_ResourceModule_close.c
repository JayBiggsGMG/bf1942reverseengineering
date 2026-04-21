/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ResourceModule::close
 * Entry: 002750dc
 * Naming: semantic
 */


/* dice::ref2::io::ResourceModule::close() */

undefined8 dice::ref2::io::ResourceModule::close(void)

{
  ConsoleObjects::unregisterConsoleObjects((list *)&mainConsoleObjects);
  return 1;
}


