// Function: FUN_007cfe80
// Address: 007cfe80


void __thiscall FUN_007cfe80(int param_1,uint param_2)

{
  if ((*(int *)(param_1 + 0x54) != 0) &&
     (param_2 < (uint)(*(int *)(param_1 + 0x58) - *(int *)(param_1 + 0x54) >> 2))) {
    *(undefined4 *)(param_1 + 100) = *(undefined4 *)(*(int *)(param_1 + 0x54) + param_2 * 4);
    return;
  }
  *(undefined4 *)(param_1 + 100) = 0;
  return;
}


