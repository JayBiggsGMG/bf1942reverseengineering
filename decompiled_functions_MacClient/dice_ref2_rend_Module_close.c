/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::Module::close
 * Entry: 00255108
 * Naming: semantic
 */


/* dice::ref2::rend::Module::close() */

undefined8 dice::ref2::rend::Module::close(void)

{
  ConsoleObjects::unregisterConsoleObjects((list *)&mainConsoleObjects);
  return 1;
}


