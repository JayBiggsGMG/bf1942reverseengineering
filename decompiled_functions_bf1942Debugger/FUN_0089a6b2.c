/*
 * Program: BF1942_r.exe
 * Function: FUN_0089a6b2
 * Entry: 0089a6b2
 * Naming: address-based
 */


void FUN_0089a6b2(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00899f1c(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_0089916d(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


