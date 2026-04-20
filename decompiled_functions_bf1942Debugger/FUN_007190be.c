/*
 * Program: BF1942_r.exe
 * Function: FUN_007190be
 * Entry: 007190be
 * Naming: address-based
 */


undefined2 FUN_007190be(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  float *in_ECX;
  float *in_EDX;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float local_34;
  float fStack_30;
  float fStack_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_40 = *in_EDX - *in_ECX;
  fStack_3c = in_EDX[1] - in_ECX[1];
  fStack_38 = in_EDX[2] - in_ECX[2];
  local_34 = *param_1 - *in_ECX;
  fStack_30 = param_1[1] - in_ECX[1];
  fStack_2c = param_1[2] - in_ECX[2];
  local_10 = 0.0;
  local_c = 0.0;
  local_8 = 0.0;
  local_28 = local_34;
  local_24 = fStack_30;
  local_20 = fStack_2c;
  local_1c = local_40;
  local_18 = fStack_3c;
  local_14 = fStack_38;
  thunk_FUN_0042ae15(param_2 + 3,&local_34);
  fVar4 = local_10 * local_1c + local_c * local_18 + local_8 * local_14;
  if ((fVar4 <= -1e-05) || (1e-05 <= fVar4)) {
    fVar4 = 1.0 / fVar4;
    local_34 = *param_2 - *in_ECX;
    fStack_30 = param_2[1] - in_ECX[1];
    fStack_2c = param_2[2] - in_ECX[2];
    fVar1 = (local_34 * local_10 + fStack_30 * local_c + fStack_2c * local_8) * fVar4;
    *param_4 = fVar1;
    if ((0.0 <= fVar1) && (fVar1 <= 1.0)) {
      local_1c = local_34;
      local_18 = fStack_30;
      local_14 = fStack_2c;
      pfVar6 = (float *)FUN_005db077(&local_40);
      fVar1 = *pfVar6;
      fVar2 = pfVar6[1];
      fVar3 = pfVar6[2];
      fVar5 = (fVar1 * param_2[3] + fVar2 * param_2[4] + fVar3 * param_2[5]) * fVar4;
      *param_5 = fVar5;
      if ((0.0 <= fVar5) && (fVar5 + *param_4 <= 1.0)) {
        *param_3 = (fVar1 * local_28 + fVar2 * local_24 + fVar3 * local_20) * fVar4;
        return 1;
      }
    }
  }
  return 0;
}


