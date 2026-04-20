/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004acfea
 * Entry: 00403cb0
 * Naming: address-based
 */


void thunk_FUN_004acfea(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = param_1;
  uStack_8 = param_2;
  thunk_FUN_004ac10c(*(undefined4 *)(in_ECX + 0x134),&uStack_c);
  return;
}


