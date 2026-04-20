/*
 * Program: BF1942_r.exe
 * Function: FUN_00575c46
 * Entry: 00575c46
 * Naming: address-based
 */


void FUN_00575c46(undefined4 *param_1,undefined4 *param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *param_2;
    param_1[1] = param_2[1];
  }
  return;
}


