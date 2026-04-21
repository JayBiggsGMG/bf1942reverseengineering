/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::Module::init
 * Entry: 003459fc
 * Naming: semantic
 */


/* dice::ref2::menu::Module::init() */

undefined8 dice::ref2::menu::Module::init(void)

{
  ConsoleObjects::registerConsoleObjects
            ((ConsoleObjects *)&mainConsoleObjects,(list *)&DAT_00a584a0);
  return 1;
}


