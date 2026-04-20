/*
 * Program: BF1942_r.exe
 * Function: FUN_00916683
 * Entry: 00916683
 * Naming: address-based
 */


void FUN_00916683(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_009165f6(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_0091661b(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


