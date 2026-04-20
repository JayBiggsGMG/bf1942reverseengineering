/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a0c73
 * Entry: 00401fbe
 * Naming: address-based
 */


void thunk_FUN_004a0c73(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  thunk_FUN_0049cfd4(param_3);
  return;
}


