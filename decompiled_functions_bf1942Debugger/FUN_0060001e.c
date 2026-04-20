/*
 * Program: BF1942_r.exe
 * Function: FUN_0060001e
 * Entry: 0060001e
 * Naming: address-based
 */


void FUN_0060001e(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xb8) = *param_1;
  *(undefined4 *)(in_ECX + 0xbc) = param_1[1];
  *(undefined4 *)(in_ECX + 0xc0) = param_1[2];
  return;
}


