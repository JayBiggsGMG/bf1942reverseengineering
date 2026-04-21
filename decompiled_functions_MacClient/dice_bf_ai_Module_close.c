/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::Module::close
 * Entry: 00739ecc
 * Naming: semantic
 */


/* dice::bf::ai::Module::close() */

undefined8 dice::bf::ai::Module::close(void)

{
  ref2::ConsoleObjects::unregisterConsoleObjects((list *)&ref2::mainConsoleObjects);
  return 1;
}


