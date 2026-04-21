// Function: FUN_00613480
// Address: 00613480


uint __thiscall FUN_00613480(int param_1,uint param_2)

{
  *(undefined4 *)(param_1 + 0xc) = 0xc1a00000;
  if (*(uint *)(param_1 + 0x20) != param_2) {
    *(uint *)(param_1 + 0x20) = param_2;
    *(undefined4 *)(param_1 + 0x28) = 0x447a0000;
    if (*(int *)(param_1 + 0x38) == 0) {
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x2c);
      *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x30);
    }
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 0x15) = 0;
    *(undefined1 *)(param_1 + 0x14) = 1;
    return 1;
  }
  return param_2 & 0xffffff00;
}


