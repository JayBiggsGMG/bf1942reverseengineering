/*
 * Program: BF1942_r.exe
 * Function: FUN_005f59f8
 * Entry: 005f59f8
 * Naming: address-based
 */


void FUN_005f59f8(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x50) = *param_1;
  *(undefined4 *)(in_ECX + 0x54) = param_1[1];
  *(undefined4 *)(in_ECX + 0x58) = param_1[2];
  return;
}


