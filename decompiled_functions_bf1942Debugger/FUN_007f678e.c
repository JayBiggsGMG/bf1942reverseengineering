/*
 * Program: BF1942_r.exe
 * Function: FUN_007f678e
 * Entry: 007f678e
 * Naming: address-based
 */


void FUN_007f678e(int param_1,float param_2,undefined4 param_3)

{
  int *in_ECX;
  
  param_1 = param_1 * 0xc;
  *(undefined1 *)(param_1 + *in_ECX) = 1;
  *(float *)(*in_ECX + 4 + param_1) = 1.0 / param_2;
  *(undefined4 *)(*in_ECX + 8 + param_1) = param_3;
  return;
}


