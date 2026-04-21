/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Module::close
 * Entry: 001aac3c
 * Naming: semantic
 */


/* dice::ref2::world::Module::close() */

undefined8 dice::ref2::world::Module::close(void)

{
  ConsoleObjects::unregisterConsoleObjects((list *)&mainConsoleObjects);
  return 1;
}


