/*
 * Program: BF1942_r.exe
 * Function: FUN_0047e54e
 * Entry: 0047e54e
 * Naming: address-based
 */


void FUN_0047e54e(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = thunk_FUN_0047b3f2(param_1,*(undefined4 *)(param_1 + 4),param_2);
  thunk_FUN_00477107(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


