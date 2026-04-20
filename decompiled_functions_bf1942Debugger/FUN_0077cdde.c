/*
 * Program: BF1942_r.exe
 * Function: FUN_0077cdde
 * Entry: 0077cdde
 * Naming: address-based
 */


void FUN_0077cdde(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_2 != param_3; param_2 = (undefined4 *)*param_2) {
    thunk_FUN_0042baab(param_1,param_2 + 2);
  }
  return;
}


