/*
 * Program: BF1942_r.exe
 * Function: FUN_005d44ad
 * Entry: 005d44ad
 * Naming: address-based
 */


void FUN_005d44ad(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_2 != param_3; param_2 = (undefined4 *)*param_2) {
    FUN_0056e127(param_1,param_2 + 2);
  }
  return;
}


