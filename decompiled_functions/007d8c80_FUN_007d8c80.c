// Function: FUN_007d8c80
// Address: 007d8c80


void __thiscall FUN_007d8c80(int param_1,undefined4 param_2)

{
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 8) + 0x4c))(param_2,0);
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  return;
}


