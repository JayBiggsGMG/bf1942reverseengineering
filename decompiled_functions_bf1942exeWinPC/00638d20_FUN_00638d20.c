// Function: FUN_00638d20
// Address: 00638d20


void __fastcall FUN_00638d20(int param_1)

{
  if (*(int *)(param_1 + 0x78) == 0) {
    if (*(int **)(param_1 + 0x10) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x10) + 4))();
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    *(undefined1 *)(param_1 + 0x7c) = 0;
    return;
  }
  *(undefined1 *)(param_1 + 0x7c) = 1;
  return;
}


