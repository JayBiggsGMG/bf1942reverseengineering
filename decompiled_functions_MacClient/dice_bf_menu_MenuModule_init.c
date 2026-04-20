/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::MenuModule::init
 * Entry: 004d4e40
 * Naming: semantic
 */


/* dice::bf::menu::MenuModule::init() */

undefined8 dice::bf::menu::MenuModule::init(void)

{
  ref2::ConsoleObjects::registerConsoleObjects
            ((ConsoleObjects *)&ref2::mainConsoleObjects,(list *)&DAT_00a75b90);
  return 1;
}


