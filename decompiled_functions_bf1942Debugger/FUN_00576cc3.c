/*
 * Program: BF1942_r.exe
 * Function: FUN_00576cc3
 * Entry: 00576cc3
 * Naming: address-based
 */


void FUN_00576cc3(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0057622b(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_00576255(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


