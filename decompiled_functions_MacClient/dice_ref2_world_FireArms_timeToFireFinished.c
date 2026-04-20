/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArms::timeToFireFinished
 * Entry: 000ee924
 * Naming: semantic
 */


/* dice::ref2::world::FireArms::timeToFireFinished() */

longlong __thiscall dice::ref2::world::FireArms::timeToFireFinished(FireArms *this)

{
  longlong lVar1;
  
  if (*(FireArms **)(this + 0x2a8) == (FireArms *)0x0) {
    lVar1 = (longlong)(int)this + 0x178;
  }
  else {
    lVar1 = timeToFireFinished(*(FireArms **)(this + 0x2a8));
  }
  return lVar1;
}


