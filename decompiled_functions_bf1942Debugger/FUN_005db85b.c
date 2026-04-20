/*
 * Program: BF1942_r.exe
 * Function: FUN_005db85b
 * Entry: 005db85b
 * Naming: address-based
 */


void FUN_005db85b(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_2 != param_3; param_2 = (undefined4 *)*param_2) {
    FUN_005db521(param_1,param_2 + 2);
  }
  return;
}


