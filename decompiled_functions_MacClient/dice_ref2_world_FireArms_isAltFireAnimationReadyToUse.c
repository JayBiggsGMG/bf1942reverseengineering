/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArms::isAltFireAnimationReadyToUse
 * Entry: 000ee44c
 * Naming: semantic
 */


/* dice::ref2::world::FireArms::isAltFireAnimationReadyToUse() */

undefined8 __thiscall dice::ref2::world::FireArms::isAltFireAnimationReadyToUse(FireArms *this)

{
  undefined8 uVar1;
  float *pfVar2;
  
  if (*(FireArms **)(this + 0x2ac) == (FireArms *)0x0) {
    if ((this[0x29c] != (FireArms)0x0) ||
       ((pfVar2 = (float *)timeToFireFinished(this), 0.0 < *pfVar2 &&
        (pfVar2 = (float *)timeToFireFinished(this), *pfVar2 <= *(float *)(this + 0x23c))))) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
    return uVar1;
  }
  uVar1 = isAltFireAnimationReadyToUse(*(FireArms **)(this + 0x2ac));
  return uVar1;
}


