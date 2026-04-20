/*
 * Program: BF1942_r.exe
 * Function: FUN_0083ac8f
 * Entry: 0083ac8f
 * Naming: address-based
 */


void FUN_0083ac8f(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00839400(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_00839425(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


