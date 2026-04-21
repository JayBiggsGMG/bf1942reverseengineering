/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AITemplateControlInfo::setLookHorizontalControl
 * Entry: 008eb6e8
 * Naming: semantic
 */


/* dice::bf::ai::AITemplateControlInfo::setLookHorizontalControl(dice::ref2::io::PlayerInputMap) */

undefined8 __thiscall
dice::bf::ai::AITemplateControlInfo::setLookHorizontalControl
          (AITemplateControlInfo *this,undefined8 param_2)

{
  *(int *)(this + 100) = (int)param_2;
  return param_2;
}


