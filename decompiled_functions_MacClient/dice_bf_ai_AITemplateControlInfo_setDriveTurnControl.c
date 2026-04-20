/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AITemplateControlInfo::setDriveTurnControl
 * Entry: 008eb698
 * Naming: semantic
 */


/* dice::bf::ai::AITemplateControlInfo::setDriveTurnControl(dice::ref2::io::PlayerInputMap) */

undefined8 __thiscall
dice::bf::ai::AITemplateControlInfo::setDriveTurnControl
          (AITemplateControlInfo *this,undefined8 param_2)

{
  *(int *)(this + 0x54) = (int)param_2;
  return param_2;
}


