/*
 * Program: BF1942_r.exe
 * Function: FUN_005b5fbb
 * Entry: 005b5fbb
 * Naming: address-based
 */


void FUN_005b5fbb(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x4c) = *param_1;
  *(undefined4 *)(in_ECX + 0x50) = param_1[1];
  *(undefined4 *)(in_ECX + 0x54) = param_1[2];
  return;
}


