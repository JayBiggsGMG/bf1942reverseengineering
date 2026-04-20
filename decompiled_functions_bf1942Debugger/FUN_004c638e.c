/*
 * Program: BF1942_r.exe
 * Function: FUN_004c638e
 * Entry: 004c638e
 * Naming: address-based
 */


void FUN_004c638e(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004c6303(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_004c632b(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


