/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0049c697
 * Entry: 0040507e
 * Naming: address-based
 */


void thunk_FUN_0049c697(undefined4 *param_1)

{
  int in_ECX;
  
  *param_1 = *(undefined4 *)(in_ECX + 0x60);
  param_1[1] = *(undefined4 *)(in_ECX + 100);
  param_1[2] = *(undefined4 *)(in_ECX + 0x68);
  return;
}


