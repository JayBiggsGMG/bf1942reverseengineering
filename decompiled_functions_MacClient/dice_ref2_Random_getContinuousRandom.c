/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Random::getContinuousRandom
 * Entry: 008107fc
 * Naming: semantic
 */


/* dice::ref2::Random::getContinuousRandom(dice::ref2::ContRandDist, float, float) */

void __thiscall
dice::ref2::Random::getContinuousRandom
          (undefined8 param_1,double param_2,undefined8 param_3,int param_4)

{
  float fVar1;
  uint *puVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  double extraout_f1;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  
  puVar2 = (uint *)FUN_007a44c8();
  if (param_4 == 2) {
    uVar7 = ((ulonglong)*puVar2 & 0xffff) * 0x5e30;
    uVar5 = ((int)uVar7 >> 0x10) + ((int)*puVar2 >> 0x10) * 0x5e30;
    lVar3 = (uVar7 & 0xffff) + ((ulonglong)uVar5 & 0x7fff) * 0x10000 + (longlong)((int)uVar5 >> 0xf)
    ;
    uVar7 = lVar3 - 0x7fffffff;
    if ((longlong)uVar7 < 0) {
      uVar7 = lVar3 - 0x100000000;
    }
    uVar8 = (uVar7 & 0xffff) * 0x661f;
    uVar5 = ((int)uVar8 >> 0x10) + ((int)uVar7 >> 0x10) * 0x661f;
    lVar3 = (uVar8 & 0xffff) + ((ulonglong)uVar5 & 0x7fff) * 0x10000 + (longlong)((int)uVar5 >> 0xf)
    ;
    lVar4 = lVar3 + -0x7fffffff;
    if (lVar4 < 0) {
      lVar4 = lVar3 + -0x100000000;
    }
    *puVar2 = (uint)lVar4;
    dVar10 = extraout_f1;
    dVar11 = (double)_log((double)((float)((double)CONCAT44(0x43300000,
                                                            ((int)(uint)lVar4 >> 7 | 1U) + 1 ^
                                                            0x80000000) - 4503601774854144.0) /
                                  16777216.0));
    dVar10 = (double)(float)(-dVar10 * (double)(float)dVar11);
    goto LAB_00810be8;
  }
  if (param_4 < 2) {
    dVar10 = extraout_f1;
    if (param_4 == 0) goto LAB_00810be8;
    if (-1 < param_4) {
      uVar7 = ((ulonglong)*puVar2 & 0xffff) * 0x5e30;
      uVar5 = ((int)uVar7 >> 0x10) + ((int)*puVar2 >> 0x10) * 0x5e30;
      lVar3 = (uVar7 & 0xffff) + ((ulonglong)uVar5 & 0x7fff) * 0x10000 +
              (longlong)((int)uVar5 >> 0xf);
      uVar7 = lVar3 - 0x7fffffff;
      if ((longlong)uVar7 < 0) {
        uVar7 = lVar3 - 0x100000000;
      }
      uVar8 = (uVar7 & 0xffff) * 0x661f;
      uVar5 = ((int)uVar8 >> 0x10) + ((int)uVar7 >> 0x10) * 0x661f;
      lVar3 = (uVar8 & 0xffff) + ((ulonglong)uVar5 & 0x7fff) * 0x10000 +
              (longlong)((int)uVar5 >> 0xf);
      lVar4 = lVar3 + -0x7fffffff;
      if (lVar4 < 0) {
        lVar4 = lVar3 + -0x100000000;
      }
      *puVar2 = (uint)lVar4;
      dVar10 = (double)(float)((double)(float)(param_2 - extraout_f1) *
                               (double)((float)((double)CONCAT44(0x43300000,
                                                                 ((int)(uint)lVar4 >> 7 | 1U) + 1 ^
                                                                 0x80000000) - 4503601774854144.0) /
                                       16777216.0) + extraout_f1);
      goto LAB_00810be8;
    }
  }
  else if (param_4 < 4) {
    dVar10 = extraout_f1;
    if (getNormal()::x2IsValid == 0.0) {
      do {
        uVar7 = ((ulonglong)*puVar2 & 0xffff) * 0x5e30;
        uVar5 = ((int)uVar7 >> 0x10) + ((int)*puVar2 >> 0x10) * 0x5e30;
        lVar3 = (uVar7 & 0xffff) + ((ulonglong)uVar5 & 0x7fff) * 0x10000 +
                (longlong)((int)uVar5 >> 0xf);
        uVar7 = lVar3 - 0x7fffffff;
        if ((longlong)uVar7 < 0) {
          uVar7 = lVar3 - 0x100000000;
        }
        uVar8 = (uVar7 & 0xffff) * 0x661f;
        uVar5 = ((int)uVar8 >> 0x10) + ((int)uVar7 >> 0x10) * 0x661f;
        lVar3 = (uVar8 & 0xffff) + ((ulonglong)uVar5 & 0x7fff) * 0x10000 +
                (longlong)((int)uVar5 >> 0xf);
        uVar7 = lVar3 - 0x7fffffff;
        if ((longlong)uVar7 < 0) {
          uVar7 = lVar3 - 0x100000000;
        }
        uVar5 = (uint)uVar7;
        *puVar2 = uVar5;
        uVar7 = (uVar7 & 0xffff) * 0x5e30;
        uVar6 = ((int)uVar7 >> 0x10) + ((int)uVar5 >> 0x10) * 0x5e30;
        lVar3 = (uVar7 & 0xffff) + ((ulonglong)uVar6 & 0x7fff) * 0x10000 +
                (longlong)((int)uVar6 >> 0xf);
        uVar7 = lVar3 - 0x7fffffff;
        if ((longlong)uVar7 < 0) {
          uVar7 = lVar3 - 0x100000000;
        }
        uVar8 = (uVar7 & 0xffff) * 0x661f;
        uVar6 = ((int)uVar8 >> 0x10) + ((int)uVar7 >> 0x10) * 0x661f;
        lVar3 = (uVar8 & 0xffff) + ((ulonglong)uVar6 & 0x7fff) * 0x10000 +
                (longlong)((int)uVar6 >> 0xf);
        lVar4 = lVar3 + -0x7fffffff;
        if (lVar4 < 0) {
          lVar4 = lVar3 + -0x100000000;
        }
        dVar13 = (double)(((float)((double)CONCAT44(0x43300000,
                                                    ((int)uVar5 >> 7 | 1U) + 1 ^ 0x80000000) -
                                  4503601774854144.0) / 16777216.0) * 2.0 - 1.0);
        *puVar2 = (uint)lVar4;
        dVar11 = (double)(((float)((double)CONCAT44(0x43300000,
                                                    ((int)(uint)lVar4 >> 7 | 1U) + 1 ^ 0x80000000) -
                                  4503601774854144.0) / 16777216.0) * 2.0 - 1.0);
        dVar12 = (double)(float)(dVar13 * dVar13 + (double)(float)(dVar11 * dVar11));
      } while (1.0 < dVar12);
      dVar9 = (double)_log(dVar12);
      dVar12 = (double)_sqrt((double)(float)((double)((float)dVar9 * -2.0) / dVar12));
      getNormal()::x2 = (float)(dVar11 * (double)(float)dVar12);
      getNormal()::x2IsValid = 1.0;
      fVar1 = (float)(dVar13 * (double)(float)dVar12);
    }
    else {
      getNormal()::x2IsValid = 0.0;
      fVar1 = getNormal()::x2;
    }
    dVar10 = (double)(float)(param_2 * (double)fVar1 + dVar10);
    goto LAB_00810be8;
  }
  dVar10 = 0.0;
LAB_00810be8:
  FUN_007a4514(dVar10);
  return;
}


