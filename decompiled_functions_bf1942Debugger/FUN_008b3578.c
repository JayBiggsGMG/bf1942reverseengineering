/*
 * Program: BF1942_r.exe
 * Function: FUN_008b3578
 * Entry: 008b3578
 * Naming: address-based
 */


void FUN_008b3578(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_2 != param_3; param_2 = (undefined4 *)*param_2) {
    FUN_0084bdc3(param_1,param_2 + 2);
  }
  return;
}


