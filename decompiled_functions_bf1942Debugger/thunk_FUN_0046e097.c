/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0046e097
 * Entry: 00409ed0
 * Naming: address-based
 */


void thunk_FUN_0046e097(float param_1,float param_2)

{
  undefined1 *in_ECX;
  
  *in_ECX = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0xffffffff;
  in_ECX[0x18] = 1;
  *(float *)(in_ECX + 4) = 1.0 / param_1;
  *(float *)(in_ECX + 8) = param_1;
  *(float *)(in_ECX + 0xc) = 1.0 / param_2;
  *(float *)(in_ECX + 0x10) = param_2;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  return;
}


