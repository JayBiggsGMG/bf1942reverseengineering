/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0041d502
 * Entry: 00408cb5
 * Naming: address-based
 */


void thunk_FUN_0041d502(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_2 != param_3; param_2 = (undefined4 *)*param_2) {
    thunk_FUN_0041d3af(param_1,param_2 + 2);
  }
  return;
}


