/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::MenuModule::close
 * Entry: 004d4e84
 * Naming: semantic
 */


/* dice::bf::menu::MenuModule::close() */

undefined8 dice::bf::menu::MenuModule::close(void)

{
  ref2::ConsoleObjects::unregisterConsoleObjects((list *)&ref2::mainConsoleObjects);
  return 1;
}


