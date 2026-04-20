/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00491486
 * Entry: 00409007
 * Naming: address-based
 */


void thunk_FUN_00491486(undefined4 *param_1)

{
  int in_ECX;
  
  *param_1 = *(undefined4 *)(in_ECX + 0x28);
  param_1[1] = *(undefined4 *)(in_ECX + 0x2c);
  param_1[2] = *(undefined4 *)(in_ECX + 0x30);
  return;
}


