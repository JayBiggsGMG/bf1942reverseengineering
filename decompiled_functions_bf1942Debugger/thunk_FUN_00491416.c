/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00491416
 * Entry: 004059c0
 * Naming: address-based
 */


void thunk_FUN_00491416(undefined4 *param_1)

{
  int in_ECX;
  
  *param_1 = *(undefined4 *)(in_ECX + 0x10);
  param_1[1] = *(undefined4 *)(in_ECX + 0x14);
  param_1[2] = *(undefined4 *)(in_ECX + 0x18);
  return;
}


