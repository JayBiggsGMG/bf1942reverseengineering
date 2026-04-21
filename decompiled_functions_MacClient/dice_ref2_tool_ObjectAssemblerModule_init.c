/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectAssemblerModule::init
 * Entry: 001e5470
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectAssemblerModule::init() */

undefined8 dice::ref2::tool::ObjectAssemblerModule::init(void)

{
  ConsoleObjects::registerConsoleObjects
            ((ConsoleObjects *)&mainConsoleObjects,(list *)&DAT_009a87e0);
  return 1;
}


