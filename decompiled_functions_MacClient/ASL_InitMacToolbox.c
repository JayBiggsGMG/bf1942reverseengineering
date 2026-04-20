/*
 * Program: Battlefield 1942
 * Function: ASL::InitMacToolbox
 * Entry: 00004be8
 * Naming: semantic
 */


/* ASL::InitMacToolbox(__bool8) */

void ASL::InitMacToolbox(char param_1)

{
  undefined4 local_20 [8];
  
  _InitCursor();
  _MoreMasterPointers(0x140);
  if (param_1 != '\0') {
    _FlushEvents(0xffff,0);
  }
  _GetDateTime(local_20);
  _SetQDGlobalsRandomSeed(local_20[0]);
  return;
}


