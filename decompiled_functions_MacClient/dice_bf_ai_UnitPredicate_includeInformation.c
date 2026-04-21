/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::UnitPredicate::includeInformation
 * Entry: 008d3fbc
 * Naming: semantic
 */


/* dice::bf::ai::UnitPredicate::includeInformation(dice::bf::ai::Information*) const */

uint __thiscall
dice::bf::ai::UnitPredicate::includeInformation(UnitPredicate *this,Information *param_1)

{
  return *(uint *)(param_1 + 0x10) >> 3 & 1;
}


