// Original: isReadyToUse
// Cleaned: isReadyToUse
// Address: 0x08296580


/* dice::ref2::world::FireArms::isReadyToUse() */

undefined4 __thiscall dice::ref2::world::FireArms::isReadyToUse(FireArms *this)

{
  char cVar1;
  float *pfVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  piVar3 = *(int **)(this + 0x2a4);
  if ((piVar3 != (int *)0x0) && (cVar1 = (**(code **)(*piVar3 + 0x120))(piVar3), cVar1 == '\0')) {
    return 0;
  }
  if ((((((this[0x1fc] == (FireArms)0x0) && (this[0x20d] == (FireArms)0x0)) &&
        (this[0x20c] == (FireArms)0x0)) &&
       ((pfVar2 = (float *)timeToEjectClipFinished(this), *pfVar2 <= 0.0 &&
        (pfVar2 = (float *)timeToReloadFinished(this), *pfVar2 <= 0.0)))) &&
      ((pfVar2 = (float *)timeToOverHeatFinished(this), *pfVar2 <= 0.0 &&
       ((pfVar2 = (float *)timeToFireFinished(this), *pfVar2 <= 0.0 ||
        (pfVar2 = (float *)timeToFireFinished(this), *(float *)(this + 0x234) <= *pfVar2)))))) &&
     (this[0x294] == (FireArms)0x0)) {
    piVar3 = (int *)mags(this);
    if (piVar3[1] - *piVar3 >> 2 == 0) {
      return 1;
    }
    puVar4 = (undefined4 *)mags(this);
    if ((0 < *(int *)*puVar4) || (puVar4 = (undefined4 *)mags(this), *(int *)*puVar4 == -1)) {
      return 1;
    }
  }
  return 0;
}

