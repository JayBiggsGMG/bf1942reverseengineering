/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AITemplateControlInfo3d::setDriveRollControl
 * Entry: 008eb71c
 * Naming: semantic
 */


/* dice::bf::ai::AITemplateControlInfo3d::setDriveRollControl(dice::ref2::io::PlayerInputMap) */

undefined8 __thiscall
dice::bf::ai::AITemplateControlInfo3d::setDriveRollControl
          (AITemplateControlInfo3d *this,undefined8 param_2)

{
  *(int *)(this + 0x10c) = (int)param_2;
  return param_2;
}


