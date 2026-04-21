// Original: bulletInChamber
// Cleaned: bulletInChamber
// Address: 0x08296C90


/* dice::ref2::world::FireArms::bulletInChamber() */

FireArms * __thiscall dice::ref2::world::FireArms::bulletInChamber(FireArms *this)

{
  FireArms *pFVar1;
  
  do {
    pFVar1 = this;
    this = *(FireArms **)(pFVar1 + 0x2a0);
  } while (this != (FireArms *)0x0);
  return pFVar1 + 0x297;
}

