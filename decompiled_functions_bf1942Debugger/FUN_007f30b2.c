/*
 * Program: BF1942_r.exe
 * Function: FUN_007f30b2
 * Entry: 007f30b2
 * Naming: address-based
 */


void FUN_007f30b2(undefined4 *param_1,undefined4 *param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
  }
  return;
}


