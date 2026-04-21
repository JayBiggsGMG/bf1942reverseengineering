/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIToolsModule::init
 * Entry: 00610d84
 * Naming: semantic
 */


/* dice::bf::ai::AIToolsModule::init() */

undefined8 dice::bf::ai::AIToolsModule::init(void)

{
  ToolDebugPathfinding *this;
  ToolDebugSensing *this_00;
  
  ref2::ConsoleObjects::registerConsoleObjects
            ((ConsoleObjects *)&ref2::mainConsoleObjects,(list *)&DAT_00a93578);
  this = operator_new(0x8c);
  if (this != (ToolDebugPathfinding *)0x0) {
    ToolDebugPathfinding::ToolDebugPathfinding(this);
  }
  toolDebugPathfinding = this;
  this_00 = operator_new(0x88);
  if (this_00 != (ToolDebugSensing *)0x0) {
    ToolDebugSensing::ToolDebugSensing(this_00);
  }
  toolDebugSensing = this_00;
  return 1;
}


