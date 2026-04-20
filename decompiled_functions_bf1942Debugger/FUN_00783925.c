/*
 * Program: BF1942_r.exe
 * Function: FUN_00783925
 * Entry: 00783925
 * Naming: address-based
 */


void FUN_00783925(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00783836(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_0078385b(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


