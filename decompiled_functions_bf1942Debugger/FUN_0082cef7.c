/*
 * Program: BF1942_r.exe
 * Function: FUN_0082cef7
 * Entry: 0082cef7
 * Naming: address-based
 */


void FUN_0082cef7(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_2 != param_3; param_2 = (undefined4 *)*param_2) {
    FUN_0082cb30(param_1,param_2 + 2);
  }
  return;
}


