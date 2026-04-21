/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectEditorModule::init
 * Entry: 001d3604
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectEditorModule::init() */

undefined8 dice::ref2::tool::ObjectEditorModule::init(void)

{
  ConsoleObjects::registerConsoleObjects
            ((ConsoleObjects *)&mainConsoleObjects,(list *)&DAT_009a8544);
  return 1;
}


