/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AITemplateControlInfo::setLookVerticalControl
 * Entry: 008eb6d4
 * Naming: semantic
 */


/* dice::bf::ai::AITemplateControlInfo::setLookVerticalControl(dice::ref2::io::PlayerInputMap) */

undefined8 __thiscall
dice::bf::ai::AITemplateControlInfo::setLookVerticalControl
          (AITemplateControlInfo *this,undefined8 param_2)

{
  *(int *)(this + 0x60) = (int)param_2;
  return param_2;
}


