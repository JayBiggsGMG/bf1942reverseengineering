/*
 * Program: BF1942_r.exe
 * Function: FUN_0071b7d5
 * Entry: 0071b7d5
 * Naming: address-based
 */


void FUN_0071b7d5(undefined4 *param_1,undefined4 *param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *param_2;
    param_1[1] = param_2[1];
  }
  return;
}


