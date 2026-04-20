/*
 * Program: BF1942_r.exe
 * Function: FUN_006d0f2b
 * Entry: 006d0f2b
 * Naming: address-based
 */


void FUN_006d0f2b(int *param_1,int *param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *param_2;
  if (param_2 != *(int **)(in_ECX + 4)) {
    *(int *)param_2[1] = *param_2;
    *(int *)(*param_2 + 4) = param_2[1];
    FUN_006d0805(0);
    thunk_FUN_00494f3a(param_2);
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -1;
  }
  *param_1 = iVar1;
  return;
}


