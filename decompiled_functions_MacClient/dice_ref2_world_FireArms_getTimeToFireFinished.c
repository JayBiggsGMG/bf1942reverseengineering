/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArms::getTimeToFireFinished
 * Entry: 000ee95c
 * Naming: semantic
 */


/* dice::ref2::world::FireArms::getTimeToFireFinished() */

double __thiscall dice::ref2::world::FireArms::getTimeToFireFinished(FireArms *this)

{
  float fVar1;
  float *pfVar2;
  
  if (*(FireArms **)(this + 0x2a8) == (FireArms *)0x0) {
    fVar1 = *(float *)(this + 0x178);
  }
  else {
    pfVar2 = (float *)timeToFireFinished(*(FireArms **)(this + 0x2a8));
    fVar1 = *pfVar2;
  }
  return (double)fVar1;
}


