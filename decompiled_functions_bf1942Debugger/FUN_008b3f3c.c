/*
 * Program: BF1942_r.exe
 * Function: FUN_008b3f3c
 * Entry: 008b3f3c
 * Naming: address-based
 */


void FUN_008b3f3c(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_2 != param_3; param_2 = (undefined4 *)*param_2) {
    FUN_0084bdf7(param_1,param_2 + 2);
  }
  return;
}


