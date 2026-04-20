/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AITemplate::addType
 * Entry: 008eb3cc
 * Naming: semantic
 */


/* dice::bf::ai::AITemplate::addType(dice::bf::ai::InformationType) */

void __thiscall dice::bf::ai::AITemplate::addType(AITemplate *this,uint param_2)

{
  if ((int)param_2 < 0) {
    return;
  }
  *(uint *)(this + 8) = *(uint *)(this + 8) | 1 << (param_2 & 0x3f);
  return;
}


