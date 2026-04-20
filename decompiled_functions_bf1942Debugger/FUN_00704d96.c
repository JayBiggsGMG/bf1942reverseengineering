/*
 * Program: BF1942_r.exe
 * Function: FUN_00704d96
 * Entry: 00704d96
 * Naming: address-based
 */


void FUN_00704d96(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x14c) = *param_1;
  *(undefined4 *)(in_ECX + 0x150) = param_1[1];
  *(undefined4 *)(in_ECX + 0x154) = param_1[2];
  return;
}


