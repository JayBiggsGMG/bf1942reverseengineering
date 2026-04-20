/*
 * Program: BF1942_r.exe
 * Function: FUN_007f6738
 * Entry: 007f6738
 * Naming: address-based
 */


void FUN_007f6738(int param_1)

{
  int *in_ECX;
  
  param_1 = param_1 * 0xc;
  *(undefined1 *)(param_1 + *in_ECX) = 1;
  *(undefined4 *)(*in_ECX + 4 + param_1) = 0x3dcccccd;
  *(undefined4 *)(*in_ECX + 8 + param_1) = 0x3f000000;
  return;
}


