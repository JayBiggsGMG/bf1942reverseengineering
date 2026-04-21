// Original: isAltFireAnimationReadyToUse
// Cleaned: isAltFireAnimationReadyToUse
// Address: 0x08296960


/* dice::ref2::world::FireArms::isAltFireAnimationReadyToUse() */

undefined1 __thiscall dice::ref2::world::FireArms::isAltFireAnimationReadyToUse(FireArms *this)

{
  undefined1 uVar1;
  float *pfVar2;
  
  if (*(FireArms **)(this + 0x2a4) == (FireArms *)0x0) {
    if ((this[0x294] != (FireArms)0x0) ||
       ((pfVar2 = (float *)timeToFireFinished(this), 0.0 < *pfVar2 &&
        (pfVar2 = (float *)timeToFireFinished(this), *pfVar2 <= *(float *)(this + 0x234))))) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = isAltFireAnimationReadyToUse(*(FireArms **)(this + 0x2a4));
  }
  return uVar1;
}

