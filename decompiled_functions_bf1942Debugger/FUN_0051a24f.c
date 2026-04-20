/*
 * Program: BF1942_r.exe
 * Function: FUN_0051a24f
 * Entry: 0051a24f
 * Naming: address-based
 */


void FUN_0051a24f(undefined4 *param_1,undefined4 *param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *param_2;
    param_1[1] = param_2[1];
  }
  return;
}


