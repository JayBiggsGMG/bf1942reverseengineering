/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0041a7c1
 * Entry: 00409dd1
 * Naming: address-based
 */


void thunk_FUN_0041a7c1(int param_1)

{
  int in_ECX;
  
  thunk_FUN_0041a578(param_1);
  *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(param_1 + 0x20);
  return;
}


