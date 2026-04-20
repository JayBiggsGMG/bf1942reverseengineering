/*
 * Program: BF1942_r.exe
 * Function: FUN_0070bb62
 * Entry: 0070bb62
 * Naming: address-based
 */


void FUN_0070bb62(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x4c) = *param_1;
  *(undefined4 *)(in_ECX + 0x50) = param_1[1];
  *(undefined4 *)(in_ECX + 0x54) = param_1[2];
  return;
}


