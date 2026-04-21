/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArms::getTimeToEjectClipFinished
 * Entry: 000ee804
 * Naming: semantic
 */


/* dice::ref2::world::FireArms::getTimeToEjectClipFinished() */

double __thiscall dice::ref2::world::FireArms::getTimeToEjectClipFinished(FireArms *this)

{
  float fVar1;
  float *pfVar2;
  
  if (*(FireArms **)(this + 0x2a8) == (FireArms *)0x0) {
    fVar1 = *(float *)(this + 0x174);
  }
  else {
    pfVar2 = (float *)timeToEjectClipFinished(*(FireArms **)(this + 0x2a8));
    fVar1 = *pfVar2;
  }
  return (double)fVar1;
}


