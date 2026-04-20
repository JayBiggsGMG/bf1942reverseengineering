/*
 * Program: BF1942_r.exe
 * Function: FUN_006a4075
 * Entry: 006a4075
 * Naming: address-based
 */


void FUN_006a4075(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_006a3d99(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_006a3dbe(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


