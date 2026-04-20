/*
 * Program: BF1942_r.exe
 * Function: FUN_0056b142
 * Entry: 0056b142
 * Naming: address-based
 */


void FUN_0056b142(undefined4 *param_1,undefined4 *param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
  }
  return;
}


