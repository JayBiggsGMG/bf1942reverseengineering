/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::Strategy::setNumberOfDefences
 * Entry: 00629b44
 * Naming: semantic
 */


/* dice::bf::ai::Strategy::setNumberOfDefences(unsigned int) */

uint __thiscall dice::bf::ai::Strategy::setNumberOfDefences(Strategy *this,uint param_1)

{
  *(uint *)(this + 0xc) = param_1;
  return param_1;
}


