/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AITemplateControlInfo3d::setAimThrottleControl
 * Entry: 008eb744
 * Naming: semantic
 */


/* dice::bf::ai::AITemplateControlInfo3d::setAimThrottleControl(dice::ref2::io::PlayerInputMap) */

undefined8 __thiscall
dice::bf::ai::AITemplateControlInfo3d::setAimThrottleControl
          (AITemplateControlInfo3d *this,undefined8 param_2)

{
  *(int *)(this + 0x114) = (int)param_2;
  return param_2;
}


