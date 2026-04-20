/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::VisualModule::close
 * Entry: 00346508
 * Naming: semantic
 */


/* dice::ref2::fx::VisualModule::close() */

undefined8 dice::ref2::fx::VisualModule::close(void)

{
  ConsoleObjects::unregisterConsoleObjects((list *)&mainConsoleObjects);
  return 1;
}


