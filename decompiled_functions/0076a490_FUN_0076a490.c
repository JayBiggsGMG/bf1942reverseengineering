// Function: FUN_0076a490
// Address: 0076a490


undefined4 __fastcall FUN_0076a490(int param_1)

{
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 8) + 4))();
  }
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 4))();
  }
  if (*(float *)(*(int *)(param_1 + 0xc) + 8) < *(float *)(*(int *)(param_1 + 0x14) + 8)) {
    return 1;
  }
  return 0;
}


