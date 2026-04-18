// Function: FUN_006df3b0
// Address: 006df3b0


void __thiscall FUN_006df3b0(int param_1,char param_2)

{
  if (*(char *)(param_1 + 0x3c) != param_2) {
    (**(code **)(**(int **)(param_1 + 100) + 0x7c))(0xffffffff);
    (**(code **)(**(int **)(param_1 + 0x68) + 0x7c))(0xffffffff);
    *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
  }
  *(char *)(param_1 + 0x3c) = param_2;
  return;
}


