// Function: FUN_004030c0
// Address: 004030c0


void __thiscall FUN_004030c0(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = *param_3;
  if (param_3 != *(int **)(param_1 + 4)) {
    *(int *)param_3[1] = *param_3;
    *(int *)(*param_3 + 4) = param_3[1];
    FUN_0045bb60(param_3);
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
  }
  *param_2 = iVar1;
  return;
}


