/*
 * Program: BF1942_r.exe
 * Function: FUN_006d85cb
 * Entry: 006d85cb
 * Naming: address-based
 */


void FUN_006d85cb(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x18) = *param_1;
  *(undefined4 *)(in_ECX + 0x1c) = param_1[1];
  *(undefined4 *)(in_ECX + 0x20) = param_1[2];
  return;
}


