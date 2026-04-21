/*
 * Program: Battlefield 1942
 * Function: dice::bf::Module::close
 * Entry: 0055dc08
 * Naming: semantic
 */


/* dice::bf::Module::close() */

undefined8 dice::bf::Module::close(void)

{
  ref2::ConsoleObjects::unregisterConsoleObjects((list *)&ref2::mainConsoleObjects);
  return 1;
}


