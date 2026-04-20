/*
 * Program: BF1942_r.exe
 * Function: FUN_0090f393
 * Entry: 0090f393
 * Naming: address-based
 */


void FUN_0090f393(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0090f210(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_0090f235(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


