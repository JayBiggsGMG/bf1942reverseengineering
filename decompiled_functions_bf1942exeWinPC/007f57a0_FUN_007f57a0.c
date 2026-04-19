// Function: FUN_007f57a0
// Address: 007f57a0


void __thiscall FUN_007f57a0(int param_1,undefined4 param_2,int *param_3)

{
  if (param_3 != (int *)0x0) {
    if (param_3 == *(int **)(param_1 + 4)) {
      *(int *)(param_1 + 4) = *param_3;
    }
    if (param_3 == *(int **)(param_1 + 8)) {
      *(int *)(param_1 + 8) = param_3[1];
    }
    if (param_3 == *(int **)(param_1 + 0xc)) {
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 4);
    }
    if ((int *)param_3[1] != (int *)0x0) {
      *(int *)param_3[1] = *param_3;
    }
    if (*param_3 != 0) {
      *(int *)(*param_3 + 4) = param_3[1];
    }
    *param_3 = 0;
    if (*param_3 != 0) {
      FUN_007f54c0(1);
    }
    FUN_0045bb60(param_3);
  }
  return;
}


