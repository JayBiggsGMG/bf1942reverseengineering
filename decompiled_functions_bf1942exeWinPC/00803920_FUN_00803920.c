// Function: FUN_00803920
// Address: 00803920


void __thiscall FUN_00803920(int param_1,uint param_2,undefined4 param_3)

{
  if ((*(int *)(param_1 + 0x1c) == 0) ||
     ((uint)(*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c) >> 2) <= param_2)) {
    FUN_004afba0(param_2 + 1,0);
  }
  *(undefined4 *)(*(int *)(param_1 + 0x1c) + param_2 * 4) = param_3;
  return;
}


