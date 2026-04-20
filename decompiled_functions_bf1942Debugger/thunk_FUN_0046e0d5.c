/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0046e0d5
 * Entry: 004011d6
 * Naming: address-based
 */


void thunk_FUN_0046e0d5(float param_1,float param_2)

{
  int in_ECX;
  
  *(float *)(in_ECX + 4) = 1.0 / param_1;
  *(float *)(in_ECX + 8) = param_1;
  *(float *)(in_ECX + 0xc) = 1.0 / param_2;
  *(float *)(in_ECX + 0x10) = param_2;
  return;
}


