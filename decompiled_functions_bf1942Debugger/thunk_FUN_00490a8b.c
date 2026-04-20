/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00490a8b
 * Entry: 00409a39
 * Naming: address-based
 */


void thunk_FUN_00490a8b(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  thunk_FUN_0041a7e2(param_3);
  return;
}


