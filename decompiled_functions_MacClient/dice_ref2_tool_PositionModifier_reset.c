/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::PositionModifier::reset
 * Entry: 001ddc34
 * Naming: semantic
 */


/* dice::ref2::tool::PositionModifier::reset() */

void __thiscall dice::ref2::tool::PositionModifier::reset(PositionModifier *this)

{
  *(undefined4 *)(this + 0x48) = 0xffffffff;
  this[0x4c] = (PositionModifier)0x0;
  this[0x4d] = (PositionModifier)0x0;
  this[0x70] = (PositionModifier)0x0;
  this[0x71] = (PositionModifier)0x0;
  return;
}


