// Function: FUN_007421d0
// Address: 007421d0


undefined2 __thiscall FUN_007421d0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piStack_4;
  
  iVar1 = *param_1;
  piStack_4 = param_1;
  iVar2 = (**(code **)(*param_2 + 0x10))();
  param_2 = (int *)(**(code **)(**(int **)(iVar2 + 0x4c) + 0x1c))();
  FUN_007444a0(&piStack_4,&param_2);
  if (piStack_4 != *(int **)(iVar1 + 0x108)) {
    return (short)piStack_4[4];
  }
  return 0;
}


