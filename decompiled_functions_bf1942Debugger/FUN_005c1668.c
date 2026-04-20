/*
 * Program: BF1942_r.exe
 * Function: FUN_005c1668
 * Entry: 005c1668
 * Naming: address-based
 */


void FUN_005c1668(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_005c06b5(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_005c06da(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


