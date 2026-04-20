// Original: timeToEjectClipFinished
// Cleaned: timeToEjectClipFinished
// Address: 0x08296CD0


/* dice::ref2::world::FireArms::timeToEjectClipFinished() const */

FireArms * __thiscall dice::ref2::world::FireArms::timeToEjectClipFinished(FireArms *this)

{
  FireArms *pFVar1;
  
  if (*(FireArms **)(this + 0x2a0) == (FireArms *)0x0) {
    return this + 0x16c;
  }
  pFVar1 = (FireArms *)timeToEjectClipFinished(*(FireArms **)(this + 0x2a0));
  return pFVar1;
}

