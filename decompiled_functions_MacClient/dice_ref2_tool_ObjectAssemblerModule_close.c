/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectAssemblerModule::close
 * Entry: 001e54ac
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectAssemblerModule::close() */

undefined8 dice::ref2::tool::ObjectAssemblerModule::close(void)

{
  ConsoleObjects::unregisterConsoleObjects((list *)&mainConsoleObjects);
  return 1;
}


