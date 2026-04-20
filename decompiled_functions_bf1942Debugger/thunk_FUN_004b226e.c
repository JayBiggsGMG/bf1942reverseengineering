/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004b226e
 * Entry: 004063e8
 * Naming: address-based
 */


undefined1 * thunk_FUN_004b226e(undefined1 *param_1,int param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  int iVar2;
  
  puVar1 = param_1;
  for (iVar2 = param_2; iVar2 != 0; iVar2 = iVar2 + -1) {
    if (puVar1 != (undefined1 *)0x0) {
      *puVar1 = *param_3;
    }
    puVar1 = puVar1 + 1;
  }
  return param_1 + param_2;
}


