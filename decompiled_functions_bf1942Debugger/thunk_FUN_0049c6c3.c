/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0049c6c3
 * Entry: 00408021
 * Naming: address-based
 */


void thunk_FUN_0049c6c3(undefined4 *param_1)

{
  int in_ECX;
  
  *param_1 = *(undefined4 *)(in_ECX + 0x6c);
  param_1[1] = *(undefined4 *)(in_ECX + 0x70);
  param_1[2] = *(undefined4 *)(in_ECX + 0x74);
  return;
}


