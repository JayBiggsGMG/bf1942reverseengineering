/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AITemplateControlInfo3d::setAimRollControl
 * Entry: 008eb758
 * Naming: semantic
 */


/* dice::bf::ai::AITemplateControlInfo3d::setAimRollControl(dice::ref2::io::PlayerInputMap) */

undefined8 __thiscall
dice::bf::ai::AITemplateControlInfo3d::setAimRollControl
          (AITemplateControlInfo3d *this,undefined8 param_2)

{
  *(int *)(this + 0x118) = (int)param_2;
  return param_2;
}


