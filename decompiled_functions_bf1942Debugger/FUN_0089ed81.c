/*
 * Program: BF1942_r.exe
 * Function: FUN_0089ed81
 * Entry: 0089ed81
 * Naming: address-based
 */


void FUN_0089ed81(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0089ed1b(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_0089e509(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


