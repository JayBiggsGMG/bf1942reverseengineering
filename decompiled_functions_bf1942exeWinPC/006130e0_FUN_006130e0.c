// Function: FUN_006130e0
// Address: 006130e0


void __thiscall FUN_006130e0(int param_1,uint param_2,undefined4 param_3,undefined1 param_4)

{
  if (*(int *)(param_1 + 0x150) != 0) {
    if (param_2 < (uint)((*(int *)(param_1 + 0x154) - *(int *)(param_1 + 0x150)) / 0xc)) {
      *(undefined4 *)(*(int *)(param_1 + 0x150) + 4 + param_2 * 0xc) = param_3;
      *(undefined1 *)(*(int *)(param_1 + 0x150) + 8 + param_2 * 0xc) = param_4;
    }
  }
  return;
}


