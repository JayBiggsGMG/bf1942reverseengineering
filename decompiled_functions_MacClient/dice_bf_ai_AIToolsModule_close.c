/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIToolsModule::close
 * Entry: 00610e10
 * Naming: semantic
 */


/* dice::bf::ai::AIToolsModule::close() */

undefined8 dice::bf::ai::AIToolsModule::close(void)

{
  ref2::ConsoleObjects::unregisterConsoleObjects((list *)&ref2::mainConsoleObjects);
  if (toolDebugPathfinding != (int *)0x0) {
    (**(code **)(*toolDebugPathfinding + 0x28))();
  }
  if (toolDebugSensing != (int *)0x0) {
    (**(code **)(*toolDebugSensing + 0x28))();
  }
  return 1;
}


