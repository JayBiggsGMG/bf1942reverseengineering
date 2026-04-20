/*
 * Program: BF1942_r.exe
 * Function: FUN_008aa7ce
 * Entry: 008aa7ce
 * Naming: address-based
 */


void FUN_008aa7ce(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_2 != param_3; param_2 = (undefined4 *)*param_2) {
    FUN_008aa74d(param_1,param_2 + 2);
  }
  return;
}


