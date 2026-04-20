/*
 * Program: BF1942_r.exe
 * Function: FUN_00606c1d
 * Entry: 00606c1d
 * Naming: address-based
 */


void FUN_00606c1d(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_2 != param_3; param_2 = (undefined4 *)*param_2) {
    thunk_FUN_00431d9c(param_1,param_2 + 2);
  }
  return;
}


