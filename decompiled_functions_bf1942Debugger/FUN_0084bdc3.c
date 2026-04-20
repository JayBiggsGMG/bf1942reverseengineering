/*
 * Program: BF1942_r.exe
 * Function: FUN_0084bdc3
 * Entry: 0084bdc3
 * Naming: address-based
 */


void FUN_0084bdc3(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0084bc17(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_0084bc3c(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


