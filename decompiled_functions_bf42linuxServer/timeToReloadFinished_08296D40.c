// Original: timeToReloadFinished
// Cleaned: timeToReloadFinished
// Address: 0x08296D40


/* dice::ref2::world::FireArms::timeToReloadFinished() const */

FireArms * __thiscall dice::ref2::world::FireArms::timeToReloadFinished(FireArms *this)

{
  FireArms *pFVar1;
  
  if (*(FireArms **)(this + 0x2a0) == (FireArms *)0x0) {
    return this + 0x168;
  }
  pFVar1 = (FireArms *)timeToReloadFinished(*(FireArms **)(this + 0x2a0));
  return pFVar1;
}

