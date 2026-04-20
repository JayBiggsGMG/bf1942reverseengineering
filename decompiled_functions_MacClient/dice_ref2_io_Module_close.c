/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Module::close
 * Entry: 002a5930
 * Naming: semantic
 */


/* dice::ref2::io::Module::close() */

undefined8 dice::ref2::io::Module::close(void)

{
  ConsoleObjects::unregisterConsoleObjects((list *)&mainConsoleObjects);
  return 1;
}


