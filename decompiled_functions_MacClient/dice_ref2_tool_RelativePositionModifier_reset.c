/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::RelativePositionModifier::reset
 * Entry: 001e8bd0
 * Naming: semantic
 */


/* dice::ref2::tool::RelativePositionModifier::reset() */

void __thiscall dice::ref2::tool::RelativePositionModifier::reset(RelativePositionModifier *this)

{
  *(undefined4 *)(this + 0x48) = 0xffffffff;
  this[0x4c] = (RelativePositionModifier)0x0;
  this[0x4d] = (RelativePositionModifier)0x0;
  this[0x74] = (RelativePositionModifier)0x0;
  this[0x75] = (RelativePositionModifier)0x0;
  return;
}


