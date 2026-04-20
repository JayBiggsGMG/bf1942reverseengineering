/*
 * Program: BF1942_r.exe
 * Function: FUN_0085982a
 * Entry: 0085982a
 * Naming: address-based
 */


void FUN_0085982a(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_008597a2(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_008597c7(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


