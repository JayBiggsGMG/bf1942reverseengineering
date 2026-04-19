// Function: FUN_00582df0
// Address: 00582df0


void __fastcall FUN_00582df0(int param_1)

{
  *(undefined1 *)(param_1 + 0x3c) = 1;
  if (*(int *)(param_1 + 0x38) == 1) {
    *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x1c);
    return;
  }
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x1c);
  return;
}


