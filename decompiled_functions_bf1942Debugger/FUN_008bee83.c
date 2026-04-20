/*
 * Program: BF1942_r.exe
 * Function: FUN_008bee83
 * Entry: 008bee83
 * Naming: address-based
 */


void FUN_008bee83(undefined4 *param_1,undefined4 param_2,float param_3,float param_4,
                 undefined4 param_5)

{
  float *in_ECX;
  float *in_EDX;
  double dVar1;
  float local_14;
  float local_10;
  undefined4 local_c;
  float local_8;
  
  dVar1 = sin((double)param_3);
  local_8 = (float)dVar1;
  dVar1 = cos((double)param_3);
  local_14 = ((float)dVar1 * *in_ECX - local_8 * in_ECX[1]) * param_4 + *in_EDX;
  local_10 = ((float)dVar1 * in_ECX[1] + local_8 * *in_ECX) * param_4 + in_EDX[1];
  local_c = *param_1;
  local_8 = (float)param_1[1];
  (**(code **)(*DAT_00d34f40 + 0x4c))(param_2,&local_c,&local_14,param_5);
  return;
}


