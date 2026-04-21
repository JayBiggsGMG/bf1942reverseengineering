/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AITemplateControlInfo::setAimHorizontalControl
 * Entry: 008eb6c0
 * Naming: semantic
 */


/* dice::bf::ai::AITemplateControlInfo::setAimHorizontalControl(dice::ref2::io::PlayerInputMap) */

undefined8 __thiscall
dice::bf::ai::AITemplateControlInfo::setAimHorizontalControl
          (AITemplateControlInfo *this,undefined8 param_2)

{
  *(int *)(this + 0x5c) = (int)param_2;
  return param_2;
}


