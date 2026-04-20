/*
 * Program: BF1942_r.exe
 * Function: FUN_0042bce7
 * Entry: 0042bce7
 * Naming: address-based
 */


void FUN_0042bce7(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = thunk_FUN_0042a507(param_1,*(undefined4 *)(param_1 + 4),param_2);
  thunk_FUN_0042a541(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


