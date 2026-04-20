/*
 * Program: BF1942_r.exe
 * Function: FUN_005ae4c1
 * Entry: 005ae4c1
 * Naming: address-based
 */


void FUN_005ae4c1(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_005ae2fe(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_005ae323(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


