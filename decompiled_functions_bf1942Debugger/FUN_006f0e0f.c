/*
 * Program: BF1942_r.exe
 * Function: FUN_006f0e0f
 * Entry: 006f0e0f
 * Naming: address-based
 */


void FUN_006f0e0f(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_006f0ae8(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_006f0b10(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


