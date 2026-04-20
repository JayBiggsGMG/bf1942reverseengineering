/*
 * Program: BF1942_r.exe
 * Function: FUN_008b271b
 * Entry: 008b271b
 * Naming: address-based
 */


void FUN_008b271b(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_2 != param_3; param_2 = (undefined4 *)*param_2) {
    FUN_007f00ca(param_1,param_2 + 2);
  }
  return;
}


