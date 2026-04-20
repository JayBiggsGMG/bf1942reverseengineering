/*
 * Program: BF1942_r.exe
 * Function: FUN_006d42b7
 * Entry: 006d42b7
 * Naming: address-based
 */


void FUN_006d42b7(undefined4 *param_1,undefined4 *param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
  }
  return;
}


