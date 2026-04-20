/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArms::timeToEjectClipFinished
 * Entry: 000ee7cc
 * Naming: semantic
 */


/* dice::ref2::world::FireArms::timeToEjectClipFinished() const */

longlong __thiscall dice::ref2::world::FireArms::timeToEjectClipFinished(FireArms *this)

{
  longlong lVar1;
  
  if (*(FireArms **)(this + 0x2a8) == (FireArms *)0x0) {
    lVar1 = (longlong)(int)this + 0x174;
  }
  else {
    lVar1 = timeToEjectClipFinished(*(FireArms **)(this + 0x2a8));
  }
  return lVar1;
}


