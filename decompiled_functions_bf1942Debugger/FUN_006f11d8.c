/*
 * Program: BF1942_r.exe
 * Function: FUN_006f11d8
 * Entry: 006f11d8
 * Naming: address-based
 */


void FUN_006f11d8(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_2 != param_3; param_2 = (undefined4 *)*param_2) {
    FUN_006f0e0f(param_1,param_2 + 2);
  }
  return;
}


