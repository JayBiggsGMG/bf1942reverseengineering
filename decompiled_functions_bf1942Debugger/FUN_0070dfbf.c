/*
 * Program: BF1942_r.exe
 * Function: FUN_0070dfbf
 * Entry: 0070dfbf
 * Naming: address-based
 */


float10 FUN_0070dfbf(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float *in_ECX;
  float *in_EDX;
  float10 fVar3;
  double dVar4;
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
  
  local_30 = *in_EDX - *in_ECX;
  local_2c = in_EDX[1] - in_ECX[1];
  local_28 = in_EDX[2] - in_ECX[2];
  local_24 = 0.0;
  local_20 = 0.0;
  local_1c = 1.0;
  local_18 = local_30;
  local_14 = local_2c;
  local_10 = local_28;
  local_8 = in_EDX;
  fVar3 = (float10)thunk_FUN_004273cc(local_30);
  if ((fVar3 < (float10)0.1) &&
     (fVar3 = (float10)thunk_FUN_004273cc(local_2c), fVar3 < (float10)0.1)) {
    local_24 = 0.0;
    local_20 = 1.0;
    local_1c = 0.0;
  }
  local_30 = 0.0;
  local_2c = 0.0;
  local_28 = 0.0;
  thunk_FUN_0042bec5(&local_18,&local_24);
  thunk_FUN_0042aa27();
  thunk_FUN_0042aa42(&local_30,&local_24,&local_18);
  FUN_005b9588();
  local_30 = *param_1 - *in_ECX;
  local_2c = param_1[1] - in_ECX[1];
  local_28 = param_1[2] - in_ECX[2];
  local_24 = 0.0;
  local_20 = 0.0;
  local_1c = 0.0;
  local_18 = local_30;
  local_14 = local_2c;
  local_10 = local_28;
  thunk_FUN_0046e40e(&local_18,&local_24);
  local_18 = *param_2 - *in_ECX;
  local_14 = param_2[1] - in_ECX[1];
  local_10 = param_2[2] - in_ECX[2];
  local_30 = 0.0;
  local_2c = 0.0;
  local_28 = 0.0;
  thunk_FUN_0046e40e(&local_18,&local_30);
  if (local_1c <= local_28) {
    param_1 = (float *)local_1c;
    local_1c = local_28;
  }
  else {
    param_1 = (float *)local_28;
  }
  if (in_ECX[2] <= local_8[2]) {
    fVar2 = local_8[2];
    fVar1 = in_ECX[2];
  }
  else {
    fVar1 = local_8[2];
    fVar2 = in_ECX[2];
  }
  if ((fVar1 <= local_1c) && ((float)param_1 <= fVar2)) {
    local_8 = (float *)local_20;
    local_c = local_24;
    local_14 = local_30;
    local_1c = local_30 - local_24;
    local_10 = local_2c;
    local_20 = -(local_2c - local_20);
    FUN_0070d050();
    dVar4 = fabs((double)(local_20 * local_c + local_1c * (float)local_8));
    fVar3 = (float10)dVar4;
    if (fVar3 <= (float10)0.05) {
      if (local_14 * local_c < 0.0) {
        return fVar3;
      }
      if (local_10 * (float)local_8 < 0.0) {
        return fVar3;
      }
      if (local_c * local_c + (float)local_8 * (float)local_8 <= 0.0025000002) {
        return fVar3;
      }
      if (local_14 * local_14 + local_10 * local_10 <= 0.0025000002) {
        return fVar3;
      }
    }
  }
  return (float10)1000.0;
}


