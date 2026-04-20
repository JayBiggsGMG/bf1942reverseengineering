/*
 * Program: BF1942_r.exe
 * Function: FUN_005e644a
 * Entry: 005e644a
 * Naming: address-based
 */


void FUN_005e644a(undefined4 *param_1,undefined4 *param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *param_2;
    param_1[1] = param_2[1];
  }
  return;
}


