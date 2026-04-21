/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::OrientationModifier::reset
 * Entry: 001dc2e0
 * Naming: semantic
 */


/* dice::ref2::tool::OrientationModifier::reset() */

void __thiscall dice::ref2::tool::OrientationModifier::reset(OrientationModifier *this)

{
  *(undefined4 *)(this + 0x24) = 0xffffffff;
  this[0x28] = (OrientationModifier)0x0;
  this[0x54] = (OrientationModifier)0x0;
  this[0x55] = (OrientationModifier)0x0;
  return;
}


