// Original: timeToOverHeatFinished
// Cleaned: timeToOverHeatFinished
// Address: 0x08296DB0


/* dice::ref2::world::FireArms::timeToOverHeatFinished() const */

FireArms * __thiscall dice::ref2::world::FireArms::timeToOverHeatFinished(FireArms *this)

{
  FireArms *pFVar1;
  
  if (*(FireArms **)(this + 0x2a0) == (FireArms *)0x0) {
    return this + 0x174;
  }
  pFVar1 = (FireArms *)timeToOverHeatFinished(*(FireArms **)(this + 0x2a0));
  return pFVar1;
}

