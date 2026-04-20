/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004913f5
 * Entry: 00404ba6
 * Naming: address-based
 */


void thunk_FUN_004913f5(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x10) = param_1;
  *(undefined4 *)(in_ECX + 0x14) = param_2;
  *(undefined4 *)(in_ECX + 0x18) = param_3;
  FUN_009103d0();
  FUN_0090fbd9();
  return;
}


