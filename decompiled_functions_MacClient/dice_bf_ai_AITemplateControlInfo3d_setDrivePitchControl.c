/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AITemplateControlInfo3d::setDrivePitchControl
 * Entry: 008eb730
 * Naming: semantic
 */


/* dice::bf::ai::AITemplateControlInfo3d::setDrivePitchControl(dice::ref2::io::PlayerInputMap) */

undefined8 __thiscall
dice::bf::ai::AITemplateControlInfo3d::setDrivePitchControl
          (AITemplateControlInfo3d *this,undefined8 param_2)

{
  *(int *)(this + 0x110) = (int)param_2;
  return param_2;
}


