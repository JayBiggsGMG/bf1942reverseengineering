/*
 * Program: BF1942_r.exe
 * Function: FUN_0073333d
 * Entry: 0073333d
 * Naming: address-based
 */


void FUN_0073333d(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00733218(param_1,*(undefined4 *)(param_1 + 4),param_2);
  FUN_00733244(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


