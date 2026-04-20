/*
 * Program: BF1942_r.exe
 * Function: FUN_008aa88a
 * Entry: 008aa88a
 * Naming: address-based
 */


void FUN_008aa88a(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_2 != param_3; param_2 = (undefined4 *)*param_2) {
    thunk_FUN_0042fe2d(param_1,param_2 + 2);
  }
  return;
}


