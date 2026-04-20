/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0049144e
 * Entry: 0040895e
 * Naming: address-based
 */


void thunk_FUN_0049144e(undefined4 *param_1)

{
  int in_ECX;
  
  *param_1 = *(undefined4 *)(in_ECX + 0x1c);
  param_1[1] = *(undefined4 *)(in_ECX + 0x20);
  param_1[2] = *(undefined4 *)(in_ECX + 0x24);
  return;
}


