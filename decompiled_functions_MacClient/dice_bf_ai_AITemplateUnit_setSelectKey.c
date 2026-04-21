/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AITemplateUnit::setSelectKey
 * Entry: 008eb528
 * Naming: semantic
 */


/* dice::bf::ai::AITemplateUnit::setSelectKey(dice::ref2::io::PlayerInputMap) */

undefined8 __thiscall
dice::bf::ai::AITemplateUnit::setSelectKey(AITemplateUnit *this,undefined8 param_2)

{
  *(int *)(this + 0x18) = (int)param_2;
  return param_2;
}


