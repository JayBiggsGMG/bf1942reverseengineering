// Function: FUN_00574490
// Address: 00574490


void __fastcall FUN_00574490(int param_1)

{
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x18) + 4))();
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  FUN_00535820(*(undefined4 *)(*(int *)(param_1 + 0x10) + 4));
  *(int *)(*(int *)(param_1 + 0x10) + 4) = *(int *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(int *)(*(int *)(param_1 + 0x10) + 8) = *(int *)(param_1 + 0x10);
  return;
}


