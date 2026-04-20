/*
 * Program: BF1942_r.exe
 * Function: FUN_004fa7c1
 * Entry: 004fa7c1
 * Naming: address-based
 */


void FUN_004fa7c1(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    for (iVar1 = 0x3c; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
  }
  return;
}


