/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00483a5b
 * Entry: 0040151e
 * Naming: address-based
 */


void thunk_FUN_00483a5b(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  thunk_FUN_0048277b(param_3);
  return;
}


