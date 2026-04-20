/*
 * Program: BF1942_r.exe
 * Function: FUN_0083b2b9
 * Entry: 0083b2b9
 * Naming: address-based
 */


void FUN_0083b2b9(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_2 != param_3; param_2 = (undefined4 *)*param_2) {
    thunk_FUN_0047e54e(param_1,param_2 + 2);
  }
  return;
}


