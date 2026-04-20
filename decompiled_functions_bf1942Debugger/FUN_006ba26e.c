/*
 * Program: BF1942_r.exe
 * Function: FUN_006ba26e
 * Entry: 006ba26e
 * Naming: address-based
 */


void FUN_006ba26e(float *param_1)

{
  float *in_ECX;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_18 = -param_1[1];
  local_8 = param_1[3];
  local_10 = -*param_1 * local_8;
  local_c = local_18 * local_8;
  local_8 = -param_1[2] * local_8;
  thunk_FUN_0046e40e(param_1,in_ECX);
  thunk_FUN_0046e39e(&local_10,&local_1c);
  in_ECX[3] = -(local_1c * *in_ECX + local_18 * in_ECX[1] + local_14 * in_ECX[2]);
  return;
}


