/*
 * Program: BF1942_r.exe
 * Function: FUN_00643b0b
 * Entry: 00643b0b
 * Naming: address-based
 */


void FUN_00643b0b(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00643947(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_0064396c(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


