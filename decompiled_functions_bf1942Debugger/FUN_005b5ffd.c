/*
 * Program: BF1942_r.exe
 * Function: FUN_005b5ffd
 * Entry: 005b5ffd
 * Naming: address-based
 */


void FUN_005b5ffd(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x7c) = *param_1;
  *(undefined4 *)(in_ECX + 0x80) = param_1[1];
  *(undefined4 *)(in_ECX + 0x84) = param_1[2];
  return;
}


