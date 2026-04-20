/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectModule::close
 * Entry: 001f24dc
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectModule::close() */

undefined8 dice::ref2::tool::ObjectModule::close(void)

{
  ConsoleObjects::unregisterConsoleObjects((list *)&mainConsoleObjects);
  return 1;
}


