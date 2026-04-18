// Function: FUN_00699180
// Address: 00699180


void __thiscall
FUN_00699180(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  if (*(int *)(param_1 + 0x10) != param_2) {
    if (*(int *)(param_2 + 0x3c + param_5 * 4) != 0) {
      *(undefined4 *)(param_2 + 0x3c + param_5 * 4) = 0;
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x3c + param_5 * 4) = 0;
    }
    *(int *)(param_2 + 0x3c + param_5 * 4) = param_1;
    *(int *)(param_1 + 0x10) = param_2;
  }
  *(undefined4 *)(param_1 + 0x28) = param_3;
  *(undefined4 *)(param_1 + 0x2c) = param_4;
  *(int *)(param_1 + 0x34) = param_5;
  *(undefined4 *)(param_1 + 0x24) = 0;
  return;
}


