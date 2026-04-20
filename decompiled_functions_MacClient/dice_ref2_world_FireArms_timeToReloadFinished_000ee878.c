/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArms::timeToReloadFinished
 * Entry: 000ee878
 * Naming: semantic
 */


/* dice::ref2::world::FireArms::timeToReloadFinished() const */

longlong __thiscall dice::ref2::world::FireArms::timeToReloadFinished(FireArms *this)

{
  longlong lVar1;
  
  if (*(FireArms **)(this + 0x2a8) == (FireArms *)0x0) {
    lVar1 = (longlong)(int)this + 0x170;
  }
  else {
    lVar1 = timeToReloadFinished(*(FireArms **)(this + 0x2a8));
  }
  return lVar1;
}


