/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042ff45
 * Entry: 004036a2
 * Naming: address-based
 */


void thunk_FUN_0042ff45(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  for (; param_1 != param_2; param_1 = (undefined4 *)*param_1) {
    thunk_FUN_0042fed9(param_1 + 2);
  }
  *in_ECX = param_3;
  return;
}


