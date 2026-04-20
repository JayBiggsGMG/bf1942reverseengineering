/*
 * Program: BF1942_r.exe
 * Function: FUN_006d85b6
 * Entry: 006d85b6
 * Naming: address-based
 */


void FUN_006d85b6(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xc) = *param_1;
  *(undefined4 *)(in_ECX + 0x10) = param_1[1];
  *(undefined4 *)(in_ECX + 0x14) = param_1[2];
  return;
}


