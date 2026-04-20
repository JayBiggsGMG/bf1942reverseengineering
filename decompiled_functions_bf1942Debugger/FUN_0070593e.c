/*
 * Program: BF1942_r.exe
 * Function: FUN_0070593e
 * Entry: 0070593e
 * Naming: address-based
 */


void FUN_0070593e(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
  }
  return;
}


