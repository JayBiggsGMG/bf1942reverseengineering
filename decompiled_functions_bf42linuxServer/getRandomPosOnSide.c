// Original: getRandomPosOnSide
// Cleaned: getRandomPosOnSide
// Address: 0x086421A0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::AILandingZone::getRandomPosOnSide(dice::bf::ai::LandingZoneDirection, int,
   dice::ref2::Pos2&, float) const */

void __thiscall
dice::bf::ai::AILandingZone::getRandomPosOnSide
          (AILandingZone *this,int param_2,undefined4 param_3,float *param_4,float param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  
  fVar8 = _DAT_08678f10;
  if (param_2 == 1) {
    fVar4 = *(float *)(this + 4) + param_5;
LAB_086423f4:
    fVar5 = *(float *)this;
    fVar6 = *(float *)(this + 8);
    fVar7 = fVar4;
  }
  else {
    fVar4 = _DAT_086b8a90;
    fVar5 = _DAT_086b8a90;
    fVar6 = _DAT_086b8a90;
    fVar7 = _DAT_086b8a90;
    if (param_2 < 2) {
      if (param_2 != 0) goto LAB_086421f6;
      fVar5 = *(float *)this + param_5;
    }
    else {
      if (param_2 != 2) {
        if (param_2 != 3) goto LAB_086421f6;
        fVar4 = *(float *)(this + 0xc) - param_5;
        goto LAB_086423f4;
      }
      fVar5 = *(float *)(this + 8) - param_5;
    }
    fVar4 = *(float *)(this + 0xc);
    fVar6 = fVar5;
    fVar7 = *(float *)(this + 4);
  }
LAB_086421f6:
  uVar9 = (ref2::Rand & 0xffff) * 0x5e30;
  uVar1 = ((int)uVar9 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
  uVar1 = ((int)uVar1 >> 0xf) + (uVar9 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
  uVar9 = uVar1 + 0x80000001;
  if ((int)uVar9 < 0) {
    uVar9 = uVar1;
  }
  uVar3 = (uVar9 & 0xffff) * 0x661f;
  uVar1 = ((int)uVar3 >> 0x10) + ((int)uVar9 >> 0x10) * 0x661f;
  uVar1 = ((int)uVar1 >> 0xf) + (uVar3 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
  ref2::Rand = uVar1 + 0x80000001;
  if ((int)ref2::Rand < 0) {
    ref2::Rand = uVar1;
  }
  *param_4 = fVar5 + (float)(int)(((int)ref2::Rand >> 7 | 1U) + 1) * _DAT_08678f10 * (fVar6 - fVar5)
  ;
  uVar9 = (ref2::Rand & 0xffff) * 0x5e30;
  uVar1 = ((int)uVar9 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
  uVar1 = ((int)uVar1 >> 0xf) + (uVar9 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
  uVar9 = uVar1 + 0x80000001;
  if ((int)uVar9 < 0) {
    uVar9 = uVar1;
  }
  uVar3 = (uVar9 & 0xffff) * 0x661f;
  uVar1 = ((int)uVar3 >> 0x10) + ((int)uVar9 >> 0x10) * 0x661f;
  iVar2 = ((int)uVar1 >> 0xf) + (uVar3 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
  ref2::Rand = iVar2 + -0x7fffffff;
  if ((int)ref2::Rand < 0) {
    ref2::Rand = iVar2;
  }
  param_4[1] = (fVar4 - fVar7) * (float)(int)(((int)ref2::Rand >> 7 | 1U) + 1) * fVar8 + fVar7;
  return;
}

