/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::VisualModule::init
 * Entry: 003464cc
 * Naming: semantic
 */


/* dice::ref2::fx::VisualModule::init() */

undefined8 dice::ref2::fx::VisualModule::init(void)

{
  ConsoleObjects::registerConsoleObjects
            ((ConsoleObjects *)&mainConsoleObjects,(list *)&DAT_00a5aad8);
  return 1;
}


