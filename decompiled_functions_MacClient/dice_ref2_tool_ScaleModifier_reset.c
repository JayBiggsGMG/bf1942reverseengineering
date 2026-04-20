/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ScaleModifier::reset
 * Entry: 001e04a4
 * Naming: semantic
 */


/* dice::ref2::tool::ScaleModifier::reset() */

void __thiscall dice::ref2::tool::ScaleModifier::reset(ScaleModifier *this)

{
  *(undefined4 *)(this + 0x3c) = 0xffffffff;
  this[0x40] = (ScaleModifier)0x0;
  this[0x6c] = (ScaleModifier)0x0;
  this[0x6d] = (ScaleModifier)0x0;
  return;
}


