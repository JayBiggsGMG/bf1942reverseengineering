/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::Module::close
 * Entry: 003389e8
 * Naming: semantic
 */


/* dice::ref2::geom::Module::close() */

undefined8 dice::ref2::geom::Module::close(void)

{
  ConsoleObjects::unregisterConsoleObjects((list *)&mainConsoleObjects);
  return 1;
}


