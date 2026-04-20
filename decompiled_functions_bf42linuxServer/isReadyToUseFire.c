// Original: isReadyToUseFire
// Cleaned: isReadyToUseFire
// Address: 0x082966D0


/* dice::ref2::world::FireArms::isReadyToUseFire() */

undefined4 __thiscall dice::ref2::world::FireArms::isReadyToUseFire(FireArms *this)

{
  float *pfVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  if ((((((this[0x1fc] == (FireArms)0x0) && (this[0x20c] == (FireArms)0x0)) &&
        (pfVar1 = (float *)timeToEjectClipFinished(this), *pfVar1 <= 0.0)) &&
       ((pfVar1 = (float *)timeToReloadFinished(this), *pfVar1 <= 0.0 &&
        (pfVar1 = (float *)timeToOverHeatFinished(this), *pfVar1 <= 0.0)))) &&
      ((pfVar1 = (float *)timeToFireFinished(this), *pfVar1 <= 0.0 ||
       (pfVar1 = (float *)timeToFireFinished(this), *(float *)(this + 0x234) <= *pfVar1)))) &&
     (this[0x294] == (FireArms)0x0)) {
    piVar2 = (int *)mags(this);
    if (piVar2[1] - *piVar2 >> 2 == 0) {
      return 1;
    }
    puVar3 = (undefined4 *)mags(this);
    if ((0 < *(int *)*puVar3) || (puVar3 = (undefined4 *)mags(this), *(int *)*puVar3 == -1)) {
      return 1;
    }
  }
  return 0;
}

