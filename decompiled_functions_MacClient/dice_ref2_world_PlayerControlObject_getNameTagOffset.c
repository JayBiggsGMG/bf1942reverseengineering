/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObject::getNameTagOffset
 * Entry: 0015a2c8
 * Naming: semantic
 */


/* dice::ref2::world::PlayerControlObject::getNameTagOffset() */

longlong __thiscall
dice::ref2::world::PlayerControlObject::getNameTagOffset(PlayerControlObject *this)

{
  return (ulonglong)*(uint *)(this + 0x114) + 0x1b0;
}


