/*
 * Program: BF1942_r.exe
 * Function: FUN_006b5732
 * Entry: 006b5732
 * Naming: address-based
 */


void FUN_006b5732(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_006b4d86(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_006b4dab(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


