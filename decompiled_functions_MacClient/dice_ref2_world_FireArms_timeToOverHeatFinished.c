/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArms::timeToOverHeatFinished
 * Entry: 000ee8ec
 * Naming: semantic
 */


/* dice::ref2::world::FireArms::timeToOverHeatFinished() */

longlong __thiscall dice::ref2::world::FireArms::timeToOverHeatFinished(FireArms *this)

{
  longlong lVar1;
  
  if (*(FireArms **)(this + 0x2a8) == (FireArms *)0x0) {
    lVar1 = (longlong)(int)this + 0x17c;
  }
  else {
    lVar1 = timeToOverHeatFinished(*(FireArms **)(this + 0x2a8));
  }
  return lVar1;
}


