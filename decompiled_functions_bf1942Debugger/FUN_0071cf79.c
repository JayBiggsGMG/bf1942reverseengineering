/*
 * Program: BF1942_r.exe
 * Function: FUN_0071cf79
 * Entry: 0071cf79
 * Naming: address-based
 */


void FUN_0071cf79(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *in_ECX;
  float *in_EDX;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float *local_8;
  
  local_14 = *param_1 - *in_EDX;
  local_10 = param_1[1] - in_EDX[1];
  local_c = param_1[2] - in_EDX[2];
  local_8 = in_EDX;
  thunk_FUN_0042be2c();
  pfVar4 = (float *)FUN_0071c423(&local_14);
  local_20 = *pfVar4;
  local_1c = pfVar4[1];
  local_18 = pfVar4[2];
  thunk_FUN_0042be2c();
  pfVar4 = (float *)FUN_0071c423(&local_20);
  fVar1 = *pfVar4;
  fVar2 = pfVar4[1];
  fVar3 = pfVar4[2];
  *in_ECX = local_20;
  in_ECX[4] = local_1c;
  in_ECX[8] = local_18;
  in_ECX[0xc] = -(local_1c * local_8[1] + local_18 * local_8[2] + local_20 * *local_8);
  in_ECX[1] = fVar1;
  in_ECX[5] = fVar2;
  in_ECX[9] = fVar3;
  in_ECX[0xd] = -(fVar2 * local_8[1] + fVar3 * local_8[2] + fVar1 * *local_8);
  in_ECX[2] = local_14;
  in_ECX[6] = local_10;
  in_ECX[10] = local_c;
  in_ECX[0xe] = -(local_10 * local_8[1] + local_c * local_8[2] + local_14 * *local_8);
  in_ECX[3] = 0.0;
  in_ECX[7] = 0.0;
  in_ECX[0xb] = 0.0;
  in_ECX[0xf] = 1.0;
  return;
}


