/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::Module::close
 * Entry: 00345a38
 * Naming: semantic
 */


/* dice::ref2::menu::Module::close() */

undefined8 dice::ref2::menu::Module::close(void)

{
  ConsoleObjects::unregisterConsoleObjects((list *)&mainConsoleObjects);
  return 1;
}


