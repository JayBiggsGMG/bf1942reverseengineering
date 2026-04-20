/*
 * Program: BF1942_r.exe
 * Function: FUN_0090f459
 * Entry: 0090f459
 * Naming: address-based
 */


void FUN_0090f459(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_2 != param_3; param_2 = (undefined4 *)*param_2) {
    FUN_0090f393(param_1,param_2 + 2);
  }
  return;
}


