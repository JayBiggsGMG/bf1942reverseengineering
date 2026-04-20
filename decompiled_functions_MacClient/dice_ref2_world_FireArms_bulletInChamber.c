/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArms::bulletInChamber
 * Entry: 000ee75c
 * Naming: semantic
 */


/* dice::ref2::world::FireArms::bulletInChamber() */

longlong __thiscall dice::ref2::world::FireArms::bulletInChamber(FireArms *this)

{
  longlong lVar1;
  
  if (*(FireArms **)(this + 0x2a8) == (FireArms *)0x0) {
    lVar1 = (longlong)(int)this + 0x29f;
  }
  else {
    lVar1 = bulletInChamber(*(FireArms **)(this + 0x2a8));
  }
  return lVar1;
}


