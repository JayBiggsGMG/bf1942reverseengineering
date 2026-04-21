// Original: isAnimationReadyToUse
// Cleaned: isAnimationReadyToUse
// Address: 0x082967F0


/* dice::ref2::world::FireArms::isAnimationReadyToUse() */

undefined4 __thiscall dice::ref2::world::FireArms::isAnimationReadyToUse(FireArms *this)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  iVar3 = *(int *)(this + 0x4c);
  if (*(int *)(iVar3 + 0x2d4) != 8) {
    return 0;
  }
  if (this[0x1fc] != (FireArms)0x0) {
    return 0;
  }
  if (this[0x20c] != (FireArms)0x0) {
    return 0;
  }
  pfVar4 = (float *)timeToEjectClipFinished(this);
  if (*pfVar4 <= 0.0) {
    pfVar4 = (float *)timeToReloadFinished(this);
    if (0.0 < *pfVar4) {
      return 0;
    }
    pfVar4 = (float *)timeToOverHeatFinished(this);
    if (0.0 < *pfVar4) {
      return 0;
    }
    if (*(char *)(iVar3 + 0x260) != '\0') {
      if ((this[0x294] != (FireArms)0x0) && (*(float *)(this + 500) < *(float *)(iVar3 + 0x1dc))) {
        return 0;
      }
      pfVar4 = (float *)timeToFireFinished(this);
      fVar1 = *(float *)(this + 0x234);
      fVar2 = *pfVar4;
      if ((byte)(fVar2 < fVar1 | (byte)((ushort)((ushort)(NAN(fVar2) || NAN(fVar1)) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar2 == fVar1) << 0xe) >> 8)) == 0x40) {
        return 1;
      }
      pfVar4 = (float *)timeToFireFinished(this);
      if ((0.0 < *pfVar4) &&
         (pfVar4 = (float *)timeToFireFinished(this), *pfVar4 < *(float *)(this + 0x234))) {
        return 0;
      }
    }
    piVar5 = (int *)mags(this);
    if (piVar5[1] - *piVar5 >> 2 == 0) {
      return 1;
    }
    puVar6 = (undefined4 *)mags(this);
    if ((*(int *)*puVar6 < 1) && (puVar6 = (undefined4 *)mags(this), *(int *)*puVar6 != -1)) {
      return 0;
    }
    return 1;
  }
  return 0;
}

