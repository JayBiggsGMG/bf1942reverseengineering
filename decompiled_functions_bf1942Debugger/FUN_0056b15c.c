/*
 * Program: BF1942_r.exe
 * Function: FUN_0056b15c
 * Entry: 0056b15c
 * Naming: address-based
 */


void FUN_0056b15c(undefined4 *param_1,undefined4 *param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *param_2;
    param_1[1] = param_2[1];
  }
  return;
}


