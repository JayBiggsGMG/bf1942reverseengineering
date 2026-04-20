/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004914ff
 * Entry: 0040ba00
 * Naming: address-based
 */


void thunk_FUN_004914ff(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 8) = param_1;
  thunk_FUN_004914b2();
  return;
}


