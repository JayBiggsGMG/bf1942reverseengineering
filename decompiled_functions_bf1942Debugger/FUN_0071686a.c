/*
 * Program: BF1942_r.exe
 * Function: FUN_0071686a
 * Entry: 0071686a
 * Naming: address-based
 */


void FUN_0071686a(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00715d2a(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_00715d4f(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


