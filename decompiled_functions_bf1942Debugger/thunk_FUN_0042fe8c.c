/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042fe8c
 * Entry: 00407e5f
 * Naming: address-based
 */


void thunk_FUN_0042fe8c(int *param_1,int *param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *param_2;
  if (param_2 != *(int **)(in_ECX + 4)) {
    *(int *)param_2[1] = *param_2;
    *(int *)(*param_2 + 4) = param_2[1];
    thunk_FUN_0042fd20(0);
    thunk_FUN_00494f3a(param_2);
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -1;
  }
  *param_1 = iVar1;
  return;
}


