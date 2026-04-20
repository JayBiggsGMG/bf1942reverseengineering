/*
 * Program: BF1942_r.exe
 * Function: FUN_00493551
 * Entry: 00493551
 * Naming: address-based
 */


void FUN_00493551(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = thunk_FUN_0049347e(param_1,*(undefined4 *)(param_1 + 4),param_2);
  thunk_FUN_004934b0(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


