// Original: getTimeToFireFinished
// Cleaned: getTimeToFireFinished
// Address: 0x08296E10


/* dice::ref2::world::FireArms::getTimeToFireFinished() */

longdouble __thiscall dice::ref2::world::FireArms::getTimeToFireFinished(FireArms *this)

{
  float fVar1;
  float *pfVar2;
  
  if (*(FireArms **)(this + 0x2a0) == (FireArms *)0x0) {
    fVar1 = *(float *)(this + 0x170);
  }
  else {
    pfVar2 = (float *)timeToFireFinished(*(FireArms **)(this + 0x2a0));
    fVar1 = *pfVar2;
  }
  return (longdouble)fVar1;
}

