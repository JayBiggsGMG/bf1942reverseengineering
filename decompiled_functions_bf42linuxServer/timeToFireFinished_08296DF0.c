// Original: timeToFireFinished
// Cleaned: timeToFireFinished
// Address: 0x08296DF0


/* dice::ref2::world::FireArms::timeToFireFinished() const */

FireArms * __thiscall dice::ref2::world::FireArms::timeToFireFinished(FireArms *this)

{
  FireArms *pFVar1;
  
  if (*(FireArms **)(this + 0x2a0) == (FireArms *)0x0) {
    return this + 0x170;
  }
  pFVar1 = (FireArms *)timeToFireFinished(*(FireArms **)(this + 0x2a0));
  return pFVar1;
}

