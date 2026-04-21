// Original: getContinuousRandom
// Cleaned: getContinuousRandom
// Address: 0x081E9920


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::Random::getContinuousRandom(dice::ref2::ContRandDist, float, float) */

longdouble __thiscall
dice::ref2::Random::getContinuousRandom(Random *this,int param_2,float param_3,float param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  longdouble lVar6;
  longdouble lVar7;
  float fVar8;
  
  if (param_2 == 1) {
    uVar4 = (*(uint *)this & 0xffff) * 0x5e30;
    uVar1 = ((int)uVar4 >> 0x10) + ((int)*(uint *)this >> 0x10) * 0x5e30;
    uVar1 = ((int)uVar1 >> 0xf) + (uVar4 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
    uVar4 = uVar1 + 0x80000001;
    if ((int)uVar4 < 0) {
      uVar4 = uVar1;
    }
    uVar3 = (uVar4 & 0xffff) * 0x661f;
    uVar1 = ((int)uVar3 >> 0x10) + ((int)uVar4 >> 0x10) * 0x661f;
    iVar2 = ((int)uVar1 >> 0xf) + (uVar3 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
    iVar5 = iVar2 + -0x7fffffff;
    if (iVar5 < 0) {
      iVar5 = iVar2;
    }
    *(int *)this = iVar5;
    lVar7 = (longdouble)param_4 - (longdouble)param_3;
    lVar6 = (longdouble)(int)((iVar5 >> 7 | 1U) + 1) * (longdouble)_DAT_08678f10;
LAB_081e996e:
    lVar7 = lVar6 * lVar7 + (longdouble)param_3;
  }
  else {
    if (param_2 < 2) {
      if (param_2 == 0) {
        return (longdouble)param_3;
      }
    }
    else {
      if (param_2 == 2) {
        uVar4 = (*(uint *)this & 0xffff) * 0x5e30;
        uVar1 = ((int)uVar4 >> 0x10) + ((int)*(uint *)this >> 0x10) * 0x5e30;
        uVar1 = ((int)uVar1 >> 0xf) + (uVar4 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
        uVar4 = uVar1 + 0x80000001;
        if ((int)uVar4 < 0) {
          uVar4 = uVar1;
        }
        uVar3 = (uVar4 & 0xffff) * 0x661f;
        uVar1 = ((int)uVar3 >> 0x10) + ((int)uVar4 >> 0x10) * 0x661f;
        iVar2 = ((int)uVar1 >> 0xf) + (uVar3 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
        iVar5 = iVar2 + -0x7fffffff;
        if (iVar5 < 0) {
          iVar5 = iVar2;
        }
        *(int *)this = iVar5;
        fVar8 = logf((float)(int)((iVar5 >> 7 | 1U) + 1) * _DAT_08678f10);
        return (longdouble)fVar8 * (longdouble)-param_3;
      }
      if (param_2 == 3) {
        lVar6 = (longdouble)getNormal(this);
        lVar7 = (longdouble)param_4;
        goto LAB_081e996e;
      }
    }
    lVar7 = (longdouble)0;
  }
  return lVar7;
}

