/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AITemplateControlInfo::setDriveThrottleControl
 * Entry: 008eb684
 * Naming: semantic
 */


/* dice::bf::ai::AITemplateControlInfo::setDriveThrottleControl(dice::ref2::io::PlayerInputMap) */

undefined8 __thiscall
dice::bf::ai::AITemplateControlInfo::setDriveThrottleControl
          (AITemplateControlInfo *this,undefined8 param_2)

{
  *(int *)(this + 0x50) = (int)param_2;
  return param_2;
}


