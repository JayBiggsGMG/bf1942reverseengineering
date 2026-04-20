/*
 * Program: BF1942_r.exe
 * Function: FUN_008cd0d7
 * Entry: 008cd0d7
 * Naming: address-based
 */


void FUN_008cd0d7(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    for (iVar1 = 0xd; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
  }
  return;
}


