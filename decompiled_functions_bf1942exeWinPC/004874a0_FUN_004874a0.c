// Function: FUN_004874a0
// Address: 004874a0


void __fastcall FUN_004874a0(int param_1)

{
  if (*(int *)(param_1 + 0x9c) != 0) {
    FUN_0045bb60(*(int *)(param_1 + 0x9c));
    *(undefined4 *)(param_1 + 0x9c) = 0;
  }
  if (*(int **)(param_1 + 0x94) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x94) + 0x10))();
    if (*(int **)(param_1 + 0x94) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x94) + 0x9c))(1);
    }
    *(undefined4 *)(param_1 + 0x94) = 0;
  }
  FUN_006bf4f0();
  return;
}


