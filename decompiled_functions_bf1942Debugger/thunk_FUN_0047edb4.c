/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0047edb4
 * Entry: 00407cca
 * Naming: address-based
 */


void thunk_FUN_0047edb4(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_2 != param_3; param_2 = (undefined4 *)*param_2) {
    thunk_FUN_0047e54e(param_1,param_2 + 2);
  }
  return;
}


