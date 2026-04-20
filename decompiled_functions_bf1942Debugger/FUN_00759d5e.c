/*
 * Program: BF1942_r.exe
 * Function: FUN_00759d5e
 * Entry: 00759d5e
 * Naming: address-based
 */


void FUN_00759d5e(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xec) = *param_1;
  *(undefined4 *)(in_ECX + 0xf0) = param_1[1];
  *(undefined4 *)(in_ECX + 0xf4) = param_1[2];
  return;
}


