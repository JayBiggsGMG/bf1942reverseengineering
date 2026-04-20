/*
 * Program: BF1942_r.exe
 * Function: FUN_004d702e
 * Entry: 004d702e
 * Naming: address-based
 */


void FUN_004d702e(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_2 != param_3; param_2 = (undefined4 *)*param_2) {
    FUN_004d6d26(param_1,param_2 + 2);
  }
  return;
}


