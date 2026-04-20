/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00487668
 * Entry: 00402130
 * Naming: address-based
 */


void thunk_FUN_00487668(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = thunk_FUN_00484ab1(param_1,*(undefined4 *)(param_1 + 4),param_2);
  thunk_FUN_0047b434(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


