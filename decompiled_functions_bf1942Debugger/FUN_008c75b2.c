/*
 * Program: BF1942_r.exe
 * Function: FUN_008c75b2
 * Entry: 008c75b2
 * Naming: address-based
 */


void FUN_008c75b2(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float *param_6,float *param_7)

{
  float fVar1;
  bool bVar2;
  ushort uVar3;
  float fVar4;
  float fVar5;
  float *in_ECX;
  float10 fVar6;
  float local_8;
  
  local_8 = param_2;
  fVar6 = (float10)FUN_00568715(param_1);
  fVar1 = (float)(fVar6 * (float10)in_ECX[3]);
  fVar6 = (float10)thunk_FUN_0049a05d(param_1);
  param_1 = (float)(fVar6 * (float10)in_ECX[3]);
  if (in_ECX[2] == 0.0) {
    if (*in_ECX == 0.0) {
      fVar1 = (param_4 - param_2) / fVar1;
      *param_6 = fVar1;
      param_3 = fVar1 * param_1 + *param_7;
      goto LAB_008c7725;
    }
    for (fVar4 = 0.0; (param_2 < param_4 && (fVar4 < 5.0)); fVar4 = fVar4 + param_5) {
      fVar1 = fVar1 * *in_ECX * -1.0 * param_5 + fVar1;
      param_1 = param_1 * *in_ECX * -1.0 * param_5 + param_1;
      param_2 = fVar1 * param_5 + param_2;
      param_3 = param_5 * param_1 + param_3;
    }
  }
  else {
    fVar4 = 0.0;
    bVar2 = param_2 < param_4;
    uVar3 = (ushort)bVar2 << 8 | (ushort)(NAN(param_2) || NAN(param_4)) << 10;
    fVar5 = 0.0;
    if (*in_ECX == 0.0) {
      for (; ((POPCOUNT((char)(uVar3 >> 8)) & 1U) != 0 && (fVar4 < 5.0)); fVar4 = fVar4 + param_5) {
        param_1 = param_5 * in_ECX[2] + param_1;
        local_8 = fVar1 * param_5 + local_8;
        param_3 = param_1 * param_5 + param_3;
        uVar3 = (ushort)(local_8 < param_4) << 8 | (ushort)(NAN(local_8) || NAN(param_4)) << 10;
      }
    }
    else {
      while ((fVar4 = fVar5, bVar2 && (fVar4 < 5.0))) {
        fVar1 = fVar1 * *in_ECX * -1.0 * param_5 + fVar1;
        param_1 = (in_ECX[2] - param_1 * *in_ECX) * param_5 + param_1;
        param_2 = fVar1 * param_5 + param_2;
        param_3 = param_5 * param_1 + param_3;
        bVar2 = param_2 < param_4;
        fVar5 = fVar4 + param_5;
      }
    }
  }
  *param_6 = fVar4;
LAB_008c7725:
  *param_7 = param_3;
  return;
}


