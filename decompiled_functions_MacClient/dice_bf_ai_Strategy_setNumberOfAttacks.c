/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::Strategy::setNumberOfAttacks
 * Entry: 00629b30
 * Naming: semantic
 */


/* dice::bf::ai::Strategy::setNumberOfAttacks(unsigned int) */

uint __thiscall dice::bf::ai::Strategy::setNumberOfAttacks(Strategy *this,uint param_1)

{
  *(uint *)(this + 8) = param_1;
  return param_1;
}


