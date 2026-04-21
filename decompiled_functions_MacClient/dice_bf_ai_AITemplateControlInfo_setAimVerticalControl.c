/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AITemplateControlInfo::setAimVerticalControl
 * Entry: 008eb6ac
 * Naming: semantic
 */


/* dice::bf::ai::AITemplateControlInfo::setAimVerticalControl(dice::ref2::io::PlayerInputMap) */

undefined8 __thiscall
dice::bf::ai::AITemplateControlInfo::setAimVerticalControl
          (AITemplateControlInfo *this,undefined8 param_2)

{
  *(int *)(this + 0x58) = (int)param_2;
  return param_2;
}


