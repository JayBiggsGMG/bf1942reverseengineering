/*
 * Program: BF1942_r.exe
 * Function: FUN_0068c70e
 * Entry: 0068c70e
 * Naming: address-based
 */


void FUN_0068c70e(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    for (iVar1 = 0x32; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
  }
  return;
}


