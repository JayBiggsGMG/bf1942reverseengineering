/*
 * Program: BF1942_r.exe
 * Function: FUN_004f615c
 * Entry: 004f615c
 * Naming: address-based
 */


void FUN_004f615c(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    *(undefined1 *)param_1 = *(undefined1 *)param_2;
  }
  return;
}


