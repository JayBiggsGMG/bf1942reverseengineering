/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0047e50f
 * Entry: 00409791
 * Naming: address-based
 */


void thunk_FUN_0047e50f(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = thunk_FUN_0047b340(param_1,*(undefined4 *)(param_1 + 4),param_2);
  thunk_FUN_0047b372(1);
  *(int *)(param_1 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


