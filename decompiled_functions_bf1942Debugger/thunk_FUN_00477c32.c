/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00477c32
 * Entry: 004066cc
 * Naming: address-based
 */


void thunk_FUN_00477c32(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined4 *in_ECX;
  
  while (param_1 != param_2) {
    param_2 = param_2 + -1;
    param_3 = param_3 + -1;
    *param_3 = *param_2;
  }
  *in_ECX = param_3;
  return;
}


