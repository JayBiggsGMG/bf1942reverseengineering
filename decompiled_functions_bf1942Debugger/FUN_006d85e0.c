/*
 * Program: BF1942_r.exe
 * Function: FUN_006d85e0
 * Entry: 006d85e0
 * Naming: address-based
 */


void FUN_006d85e0(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x24) = *param_1;
  *(undefined4 *)(in_ECX + 0x28) = param_1[1];
  *(undefined4 *)(in_ECX + 0x2c) = param_1[2];
  return;
}


