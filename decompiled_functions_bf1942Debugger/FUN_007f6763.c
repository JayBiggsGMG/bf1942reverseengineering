/*
 * Program: BF1942_r.exe
 * Function: FUN_007f6763
 * Entry: 007f6763
 * Naming: address-based
 */


void FUN_007f6763(int param_1,float param_2)

{
  int *in_ECX;
  
  param_1 = param_1 * 0xc;
  *(undefined1 *)(param_1 + *in_ECX) = 1;
  *(float *)(*in_ECX + 4 + param_1) = 1.0 / param_2;
  *(undefined4 *)(*in_ECX + 8 + param_1) = 0x3f000000;
  return;
}


