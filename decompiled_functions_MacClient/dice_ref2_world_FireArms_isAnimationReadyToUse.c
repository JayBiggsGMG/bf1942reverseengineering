/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArms::isAnimationReadyToUse
 * Entry: 000ee298
 * Naming: semantic
 */


/* dice::ref2::world::FireArms::isAnimationReadyToUse() */

undefined8 __thiscall dice::ref2::world::FireArms::isAnimationReadyToUse(FireArms *this)

{
  undefined8 uVar1;
  float *pfVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = *(int *)(this + 0x4c);
  if (*(int *)(iVar3 + 0x37c) == 8) {
    if ((this[0x204] == (FireArms)0x0) && (this[0x214] == (FireArms)0x0)) {
      pfVar2 = (float *)timeToEjectClipFinished(this);
      if (((0.0 < *pfVar2) || (pfVar2 = (float *)timeToReloadFinished(this), 0.0 < *pfVar2)) ||
         (pfVar2 = (float *)timeToOverHeatFinished(this), 0.0 < *pfVar2)) {
        uVar1 = 0;
      }
      else {
        if (*(char *)(iVar3 + 0x2d8) != '\0') {
          if ((this[0x29c] != (FireArms)0x0) &&
             (*(float *)(this + 0x1fc) < *(float *)(iVar3 + 0x22c))) {
            return 0;
          }
          pfVar2 = (float *)timeToFireFinished(this);
          if (*(float *)(this + 0x23c) == *pfVar2) {
            return 1;
          }
          pfVar2 = (float *)timeToFireFinished(this);
          if ((0.0 < *pfVar2) &&
             (pfVar2 = (float *)timeToFireFinished(this), *pfVar2 < *(float *)(this + 0x23c))) {
            return 0;
          }
        }
        iVar3 = mags(this);
        if (*(int *)(iVar3 + 4) == 0) {
          uVar1 = 1;
        }
        else {
          puVar4 = (undefined4 *)mags(this);
          if ((*(int *)*puVar4 < 1) && (puVar4 = (undefined4 *)mags(this), *(int *)*puVar4 != -1)) {
            uVar1 = 0;
          }
          else {
            uVar1 = 1;
          }
        }
      }
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


