// Original: getTimeToReloadFinished
// Cleaned: getTimeToReloadFinished
// Address: 0x08296D60


/* dice::ref2::world::FireArms::getTimeToReloadFinished() */

longdouble __thiscall dice::ref2::world::FireArms::getTimeToReloadFinished(FireArms *this)

{
  float fVar1;
  float *pfVar2;
  
  if (*(FireArms **)(this + 0x2a0) == (FireArms *)0x0) {
    fVar1 = *(float *)(this + 0x168);
  }
  else {
    pfVar2 = (float *)timeToReloadFinished(*(FireArms **)(this + 0x2a0));
    fVar1 = *pfVar2;
  }
  return (longdouble)fVar1;
}

