/*
 * Program: BF1942_r.exe
 * Function: FUN_0082ced1
 * Entry: 0082ced1
 * Naming: address-based
 */


void FUN_0082ced1(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_2 != param_3; param_2 = (undefined4 *)*param_2) {
    FUN_0082cbc3(param_1,param_2 + 2);
  }
  return;
}


