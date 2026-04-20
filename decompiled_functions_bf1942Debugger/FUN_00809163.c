/*
 * Program: BF1942_r.exe
 * Function: FUN_00809163
 * Entry: 00809163
 * Naming: address-based
 */


void FUN_00809163(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00808e7f(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_00808ea4(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


