/*
 * Program: BF1942_r.exe
 * Function: FUN_0051d050
 * Entry: 0051d050
 * Naming: address-based
 */


void FUN_0051d050(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0051cfa5(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_0051cfd1(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


