/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AILandingZone::getRandomPosOnSide
 * Entry: 00619488
 * Naming: semantic
 */


/* dice::bf::ai::AILandingZone::getRandomPosOnSide(dice::bf::ai::LandingZoneDirection, int,
   dice::ref2::Pos2&, float) const */

void dice::bf::ai::AILandingZone::getRandomPosOnSide
               (double param_1,undefined8 param_2,undefined8 param_3,double param_4,double param_5,
               double param_6,float *param_7,int param_8,undefined8 param_9,float *param_10)

{
  uint uVar3;
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar4;
  ulonglong uVar5;
  double in_f0;
  
  if (param_8 == 2) {
    param_5 = (double)param_7[1];
    in_f0 = (double)(float)((double)param_7[2] - param_1);
    param_4 = (double)param_7[3];
    param_6 = in_f0;
  }
  else if (param_8 < 2) {
    if (param_8 == 0) {
      in_f0 = (double)(float)(param_1 + (double)*param_7);
      param_4 = (double)param_7[3];
      param_5 = (double)param_7[1];
      param_6 = in_f0;
    }
    else if (-1 < param_8) {
      param_4 = (double)(float)(param_1 + (double)param_7[1]);
      in_f0 = (double)param_7[2];
      param_5 = param_4;
      param_6 = (double)*param_7;
    }
  }
  else if (param_8 < 4) {
    param_4 = (double)(float)((double)param_7[3] - param_1);
    in_f0 = (double)param_7[2];
    param_5 = param_4;
    param_6 = (double)*param_7;
  }
  uVar4 = ((ulonglong)ref2::Rand & 0xffff) * 0x5e30;
  uVar3 = ((int)uVar4 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
  lVar1 = (uVar4 & 0xffff) + ((ulonglong)uVar3 & 0x7fff) * 0x10000 + (longlong)((int)uVar3 >> 0xf);
  uVar4 = lVar1 - 0x7fffffff;
  if ((longlong)uVar4 < 0) {
    uVar4 = lVar1 - 0x100000000;
  }
  uVar5 = (uVar4 & 0xffff) * 0x661f;
  uVar3 = ((int)uVar5 >> 0x10) + ((int)uVar4 >> 0x10) * 0x661f;
  lVar1 = (uVar5 & 0xffff) + ((ulonglong)uVar3 & 0x7fff) * 0x10000 + (longlong)((int)uVar3 >> 0xf);
  lVar2 = lVar1 + -0x7fffffff;
  if (lVar2 < 0) {
    lVar2 = lVar1 + -0x100000000;
  }
  ref2::Rand = (uint)lVar2;
  *param_10 = (float)((double)(float)(in_f0 - param_6) *
                      (double)((float)((double)CONCAT44(0x43300000,
                                                        ((int)ref2::Rand >> 7 | 1U) + 1 ^ 0x80000000
                                                       ) - 4503601774854144.0) / 16777216.0) +
                     param_6);
  uVar4 = ((ulonglong)ref2::Rand & 0xffff) * 0x5e30;
  uVar3 = ((int)uVar4 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
  lVar1 = (uVar4 & 0xffff) + ((ulonglong)uVar3 & 0x7fff) * 0x10000 + (longlong)((int)uVar3 >> 0xf);
  uVar4 = lVar1 - 0x7fffffff;
  if ((longlong)uVar4 < 0) {
    uVar4 = lVar1 - 0x100000000;
  }
  uVar5 = (uVar4 & 0xffff) * 0x661f;
  uVar3 = ((int)uVar5 >> 0x10) + ((int)uVar4 >> 0x10) * 0x661f;
  lVar1 = (uVar5 & 0xffff) + ((ulonglong)uVar3 & 0x7fff) * 0x10000 + (longlong)((int)uVar3 >> 0xf);
  lVar2 = lVar1 + -0x7fffffff;
  if (lVar2 < 0) {
    lVar2 = lVar1 + -0x100000000;
  }
  ref2::Rand = (uint)lVar2;
  param_10[1] = (float)((double)(float)(param_4 - param_5) *
                        (double)((float)((double)CONCAT44(0x43300000,
                                                          ((int)ref2::Rand >> 7 | 1U) + 1 ^
                                                          0x80000000) - 4503601774854144.0) /
                                16777216.0) + param_5);
  return;
}


