/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectEditorModule::close
 * Entry: 001d3640
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectEditorModule::close() */

undefined8 dice::ref2::tool::ObjectEditorModule::close(void)

{
  ConsoleObjects::unregisterConsoleObjects((list *)&mainConsoleObjects);
  return 1;
}


