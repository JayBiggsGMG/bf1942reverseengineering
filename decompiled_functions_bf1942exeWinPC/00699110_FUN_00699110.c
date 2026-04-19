// Function: FUN_00699110
// Address: 00699110


void __thiscall FUN_00699110(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_1[3] != param_2) {
    param_1[3] = param_2;
    if (param_1[1] == 0) {
      *(int *)(*param_1 + 4) = param_1[2];
    }
    else {
      *(int *)(param_1[1] + 8) = param_1[2];
    }
    if (param_1[2] == 0) {
      *(int *)*param_1 = param_1[1];
    }
    else {
      *(int *)(param_1[2] + 4) = param_1[1];
    }
    iVar1 = ((undefined4 *)*param_1)[1];
    param_1[2] = iVar1;
    if (iVar1 != 0) {
      *(int **)(iVar1 + 4) = param_1;
      param_1[1] = 0;
      *(int **)(*param_1 + 4) = param_1;
      return;
    }
    *(undefined4 *)*param_1 = param_1;
    param_1[1] = 0;
    *(int **)(*param_1 + 4) = param_1;
  }
  return;
}


