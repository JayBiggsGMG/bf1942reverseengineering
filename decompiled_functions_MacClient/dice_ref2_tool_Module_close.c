/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::Module::close
 * Entry: 0021aab0
 * Naming: semantic
 */


/* dice::ref2::tool::Module::close() */

undefined8 dice::ref2::tool::Module::close(void)

{
  ConsoleObjects::unregisterConsoleObjects((list *)&mainConsoleObjects);
  return 1;
}


