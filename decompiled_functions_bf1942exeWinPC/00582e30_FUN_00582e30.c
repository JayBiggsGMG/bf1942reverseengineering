// Function: FUN_00582e30
// Address: 00582e30


undefined4 __fastcall FUN_00582e30(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x44);
  if (*(int *)(param_1 + 0x38) == 1) {
    if (uVar1 <= *(uint *)(param_1 + 0x1c)) {
      *(uint *)(param_1 + 0x14) = uVar1;
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x4c);
      *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x50);
      *(undefined1 *)(param_1 + 0x3c) = 0;
      *(undefined4 *)(param_1 + 0x24) = 0;
      *(undefined1 *)(param_1 + 0x20) = 0;
      return 1;
    }
  }
  else if (uVar1 <= *(uint *)(param_1 + 0x1c)) {
    *(uint *)(param_1 + 0x18) = uVar1;
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x4c);
  }
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x50);
  *(undefined1 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  return 1;
}


