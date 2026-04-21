// Function: FUN_0060b6b0
// Address: 0060b6b0


void __thiscall FUN_0060b6b0(int param_1,uint param_2)

{
  *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + 1;
  *(uint *)(param_1 + 0x9c) = param_2;
  if (*(uint *)(param_1 + 0xac) < param_2) {
    *(uint *)(param_1 + 0xac) = param_2;
    *(uint *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) + param_2;
    return;
  }
  if (param_2 < *(uint *)(param_1 + 0xa0)) {
    *(uint *)(param_1 + 0xa0) = param_2;
  }
  *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) + param_2;
  return;
}


