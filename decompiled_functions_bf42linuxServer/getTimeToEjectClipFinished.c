// Original: getTimeToEjectClipFinished
// Cleaned: getTimeToEjectClipFinished
// Address: 0x08296CF0


/* dice::ref2::world::FireArms::getTimeToEjectClipFinished() */

longdouble __thiscall dice::ref2::world::FireArms::getTimeToEjectClipFinished(FireArms *this)

{
  float fVar1;
  float *pfVar2;
  
  if (*(FireArms **)(this + 0x2a0) == (FireArms *)0x0) {
    fVar1 = *(float *)(this + 0x16c);
  }
  else {
    pfVar2 = (float *)timeToEjectClipFinished(*(FireArms **)(this + 0x2a0));
    fVar1 = *pfVar2;
  }
  return (longdouble)fVar1;
}

