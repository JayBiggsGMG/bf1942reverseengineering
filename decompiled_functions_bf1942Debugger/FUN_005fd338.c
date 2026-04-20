/*
 * Program: BF1942_r.exe
 * Function: FUN_005fd338
 * Entry: 005fd338
 * Naming: address-based
 */


float10 FUN_005fd338(float param_1)

{
  int in_ECX;
  int local_8;
  
  local_8 = in_ECX;
  FUN_0057be0a(param_1,&local_8,&param_1);
  return (float10)param_1 * (float10)*(float *)(in_ECX + 8 + local_8 * 4) +
         ((float10)1 - (float10)param_1) * (float10)*(float *)(in_ECX + 4 + local_8 * 4);
}


