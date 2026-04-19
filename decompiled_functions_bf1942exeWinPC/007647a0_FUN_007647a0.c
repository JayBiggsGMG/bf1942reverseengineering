// Function: FUN_007647a0
// Address: 007647a0


undefined4 __fastcall FUN_007647a0(int param_1)

{
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 8) + 4))();
  }
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 4))();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x14) >> 8),
                  *(int *)(*(int *)(param_1 + 0xc) + 8) < *(int *)(*(int *)(param_1 + 0x14) + 8));
}


