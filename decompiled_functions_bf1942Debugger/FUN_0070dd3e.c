/*
 * Program: BF1942_r.exe
 * Function: FUN_0070dd3e
 * Entry: 0070dd3e
 * Naming: address-based
 */


float10 FUN_0070dd3e(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *in_ECX;
  float *in_EDX;
  float10 fVar4;
  float10 fVar5;
  float local_44;
  float fStack_40;
  float fStack_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float *local_8;
  
  local_38 = *in_EDX - *in_ECX;
  local_34 = in_EDX[1] - in_ECX[1];
  local_30 = in_EDX[2] - in_ECX[2];
  local_20 = 0.0;
  local_1c = 0.0;
  local_18 = 1.0;
  local_2c = local_38;
  local_28 = local_34;
  local_24 = local_30;
  local_8 = in_EDX;
  fVar4 = (float10)thunk_FUN_004273cc(local_38);
  if ((fVar4 < (float10)0.1) &&
     (fVar4 = (float10)thunk_FUN_004273cc(local_34), fVar4 < (float10)0.1)) {
    local_20 = 0.0;
    local_1c = 1.0;
    local_18 = 0.0;
  }
  local_38 = 0.0;
  local_34 = 0.0;
  local_30 = 0.0;
  thunk_FUN_0042bec5(&local_2c,&local_20);
  thunk_FUN_0042aa27();
  thunk_FUN_0042aa42(&local_38,&local_20,&local_2c);
  FUN_005b9588();
  local_38 = 0.01;
  local_34 = 0.01;
  local_30 = 0.01;
  FUN_00632eee(&local_38);
  local_20 = *param_2 - *param_1;
  local_1c = param_2[1] - param_1[1];
  local_18 = param_2[2] - param_1[2];
  local_44 = *param_1 - ((*local_8 - *in_ECX) * 0.5 + *in_ECX);
  fStack_40 = param_1[1] - ((local_8[1] - in_ECX[1]) * 0.5 + in_ECX[1]);
  fStack_3c = param_1[2] - ((local_8[2] - in_ECX[2]) * 0.5 + in_ECX[2]);
  local_2c = 0.0;
  local_28 = 0.0;
  local_24 = 0.0;
  local_38 = local_44;
  local_34 = fStack_40;
  local_30 = fStack_3c;
  local_14 = local_20;
  local_10 = local_1c;
  local_c = local_18;
  thunk_FUN_0046e40e(&local_20,&local_2c);
  local_20 = 0.0;
  local_1c = 0.0;
  local_18 = 0.0;
  thunk_FUN_0046e40e(&local_44,&local_20);
  fVar1 = local_2c * local_14 + local_28 * local_10 + local_24 * local_c;
  fVar2 = local_20 * local_14 + local_1c * local_10 + local_18 * local_c;
  fVar3 = (local_38 * local_20 + local_1c * local_34 + local_18 * local_30) - 1.0;
  fVar4 = (float10)0.0;
  if (fVar4 <= (float10)fVar2 * (float10)fVar2 - (float10)fVar3 * (float10)fVar1) {
    if ((float10)fVar3 < fVar4 != ((float10)fVar3 == fVar4)) {
      return fVar4;
    }
    if ((float10)fVar2 < fVar4) {
      fVar5 = (float10)fVar2 + (float10)fVar1;
      if (fVar4 <= fVar5) {
        return fVar4;
      }
      fVar5 = (float10)fVar3 + fVar5 + (float10)fVar2;
      if (fVar5 < fVar4 != (fVar5 == fVar4)) {
        return (float10)0;
      }
      return (float10)1000.0;
    }
  }
  return (float10)1000.0;
}


