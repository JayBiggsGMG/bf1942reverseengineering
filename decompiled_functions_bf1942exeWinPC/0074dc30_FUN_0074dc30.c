// Function: FUN_0074dc30
// Address: 0074dc30


undefined4 __thiscall FUN_0074dc30(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x24))();
  if (param_2 == iVar1) {
    iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x10))();
    if (*(int **)(iVar1 + 0x60) != (int *)0x0) {
      (**(code **)(**(int **)(iVar1 + 0x60) + 0xd8))(0xffffffff);
      return 1;
    }
  }
  return 0;
}


