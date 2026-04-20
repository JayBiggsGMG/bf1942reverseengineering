/*
 * Program: BF1942_r.exe
 * Function: FUN_008dec3f
 * Entry: 008dec3f
 * Naming: address-based
 */


void FUN_008dec3f(int *param_1)

{
  int in_ECX;
  
  abs((param_1[2] * 0x1f + *param_1 * 0x11) % *(int *)(in_ECX + 0x58));
  return;
}


