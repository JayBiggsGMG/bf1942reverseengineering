/*
 * Program: BF1942_r.exe
 * Function: FUN_006024c8
 * Entry: 006024c8
 * Naming: address-based
 */


void FUN_006024c8(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0060243b(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_00602460(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


