/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArms::getTimeToReloadFinished
 * Entry: 000ee8b0
 * Naming: semantic
 */


/* dice::ref2::world::FireArms::getTimeToReloadFinished() */

double __thiscall dice::ref2::world::FireArms::getTimeToReloadFinished(FireArms *this)

{
  float fVar1;
  float *pfVar2;
  
  if (*(FireArms **)(this + 0x2a8) == (FireArms *)0x0) {
    fVar1 = *(float *)(this + 0x170);
  }
  else {
    pfVar2 = (float *)timeToReloadFinished(*(FireArms **)(this + 0x2a8));
    fVar1 = *pfVar2;
  }
  return (double)fVar1;
}


