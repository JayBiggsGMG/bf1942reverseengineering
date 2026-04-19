// Function: FUN_004b34e0
// Address: 004b34e0


undefined4 __thiscall FUN_004b34e0(int param_1,int param_2)

{
  if (param_2 == 0) {
    return 0;
  }
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0x7c);
  *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + 1;
  if (*(int *)(param_2 + 8) != 0) {
    *(undefined4 *)(param_2 + 8) = 0;
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    *(int *)(param_1 + 0x14) = param_2;
    *(int *)(param_1 + 0x18) = param_2;
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
    return 1;
  }
  *(int *)(*(int *)(param_1 + 0x18) + 8) = param_2;
  *(int *)(param_1 + 0x18) = param_2;
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  return 1;
}


