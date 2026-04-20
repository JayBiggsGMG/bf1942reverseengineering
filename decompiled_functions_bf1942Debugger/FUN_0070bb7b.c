/*
 * Program: BF1942_r.exe
 * Function: FUN_0070bb7b
 * Entry: 0070bb7b
 * Naming: address-based
 */


void FUN_0070bb7b(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x38) = *param_1;
  *(undefined4 *)(in_ECX + 0x3c) = param_1[1];
  *(undefined4 *)(in_ECX + 0x40) = param_1[2];
  return;
}


