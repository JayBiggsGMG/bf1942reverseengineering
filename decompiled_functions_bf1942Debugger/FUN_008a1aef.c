/*
 * Program: BF1942_r.exe
 * Function: FUN_008a1aef
 * Entry: 008a1aef
 * Naming: address-based
 */


void FUN_008a1aef(undefined4 *param_1,undefined4 *param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *param_2;
    param_1[1] = param_2[1];
  }
  return;
}


