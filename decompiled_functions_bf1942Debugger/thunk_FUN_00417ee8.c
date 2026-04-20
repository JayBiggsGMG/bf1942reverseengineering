/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00417ee8
 * Entry: 0040522c
 * Naming: address-based
 */


void thunk_FUN_00417ee8(undefined4 param_1,undefined4 param_2,int param_3,code *param_4)

{
  if (-1 < param_3 + -1) {
    do {
      (*param_4)();
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}


