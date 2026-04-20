/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00477cbc
 * Entry: 0040273e
 * Naming: address-based
 */


void thunk_FUN_00477cbc(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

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


