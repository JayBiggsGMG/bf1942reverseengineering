// Function: FUN_006d6de0
// Address: 006d6de0


void __fastcall FUN_006d6de0(int param_1)

{
  *(undefined1 *)(param_1 + 0x2c) = 0;
  *(undefined1 *)(param_1 + 0xad) = 0;
  FUN_006e9000();
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x30) = 0;
  (**(code **)(**(int **)(param_1 + 0x10) + 0x14))();
  (**(code **)(**(int **)(param_1 + 0x14) + 0x14))();
  (**(code **)(**(int **)(DAT_00a5f1a8 + 0x24) + 0x10))();
  *(undefined4 *)(DAT_00973ab8 + 0x650) = 0;
  *(undefined4 *)(DAT_00973ab8 + 0x678) = 0;
  (**(code **)(**(int **)(param_1 + 0x18) + 0x14))();
  *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x18) = 0x4479c000;
  *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x1c) = 0x4479c000;
  (**(code **)(**(int **)(param_1 + 0x1c) + 0x14))();
  *(undefined4 *)(*(int *)(DAT_00973ab8 + 0x6e4) + 0x118) = 0;
  return;
}


