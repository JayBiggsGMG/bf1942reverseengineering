/*
 * Program: BF1942_r.exe
 * Function: FUN_005f9134
 * Entry: 005f9134
 * Naming: address-based
 */


void FUN_005f9134(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x28) = *param_1;
  *(undefined4 *)(in_ECX + 0x2c) = param_1[1];
  *(undefined4 *)(in_ECX + 0x30) = param_1[2];
  return;
}


