/*
 * Program: BF1942_r.exe
 * Function: FUN_008aa7a8
 * Entry: 008aa7a8
 * Naming: address-based
 */


void FUN_008aa7a8(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_2 != param_3; param_2 = (undefined4 *)*param_2) {
    thunk_FUN_004ac054(param_1,param_2 + 2);
  }
  return;
}


