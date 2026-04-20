/*
 * Program: BF1942_r.exe
 * Function: FUN_005f910c
 * Entry: 005f910c
 * Naming: address-based
 */


void FUN_005f910c(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x10) = *param_1;
  *(undefined4 *)(in_ECX + 0x14) = param_1[1];
  *(undefined4 *)(in_ECX + 0x18) = param_1[2];
  return;
}


