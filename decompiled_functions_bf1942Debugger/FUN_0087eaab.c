/*
 * Program: BF1942_r.exe
 * Function: FUN_0087eaab
 * Entry: 0087eaab
 * Naming: address-based
 */


void FUN_0087eaab(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_2 != param_3; param_2 = (undefined4 *)*param_2) {
    FUN_0050f691(param_1,param_2 + 2);
  }
  return;
}


