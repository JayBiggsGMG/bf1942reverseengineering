/*
 * Program: BF1942_r.exe
 * Function: FUN_0085b203
 * Entry: 0085b203
 * Naming: address-based
 */


void FUN_0085b203(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_2 != param_3; param_2 = (undefined4 *)*param_2) {
    FUN_0083a999(param_1,param_2 + 2);
  }
  return;
}


