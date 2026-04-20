/*
 * Program: BF1942_r.exe
 * Function: FUN_006eead0
 * Entry: 006eead0
 * Naming: address-based
 */


void FUN_006eead0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_006ee76c(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_006ee791(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


