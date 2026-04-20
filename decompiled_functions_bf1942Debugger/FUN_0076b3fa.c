/*
 * Program: BF1942_r.exe
 * Function: FUN_0076b3fa
 * Entry: 0076b3fa
 * Naming: address-based
 */


void FUN_0076b3fa(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_2 != param_3; param_2 = (undefined4 *)*param_2) {
    FUN_0076b308(param_1,param_2 + 2);
  }
  return;
}


