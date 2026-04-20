/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004ab358
 * Entry: 00406a46
 * Naming: address-based
 */


void thunk_FUN_004ab358(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
  }
  return;
}


