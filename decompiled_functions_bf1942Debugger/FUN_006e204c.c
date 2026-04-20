/*
 * Program: BF1942_r.exe
 * Function: FUN_006e204c
 * Entry: 006e204c
 * Naming: address-based
 */


void FUN_006e204c(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_006e1d22(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_006e1d47(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


