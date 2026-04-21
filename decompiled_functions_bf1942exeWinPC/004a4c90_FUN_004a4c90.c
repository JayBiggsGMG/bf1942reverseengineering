// Function: FUN_004a4c90
// Address: 004a4c90


undefined4 __thiscall FUN_004a4c90(int param_1,int param_2)

{
  undefined1 uVar1;
  
  uVar1 = FUN_00582af0();
  *(undefined1 *)(param_1 + 0xc) = uVar1;
  uVar1 = FUN_005829e0(8);
  *(undefined1 *)(param_1 + 0xd) = uVar1;
  uVar1 = FUN_005829e0(8);
  *(undefined1 *)(param_1 + 0xe) = uVar1;
  uVar1 = FUN_005829e0(8);
  *(undefined1 *)(param_1 + 0xf) = uVar1;
  FUN_00582610(param_1 + 0x10,(uint)*(byte *)(param_1 + 0xd) << 3);
  *(undefined1 *)(*(byte *)(param_1 + 0xd) + 0x10 + param_1) = 0;
  FUN_00582610(param_1 + 0x50,(uint)*(byte *)(param_1 + 0xe) << 3);
  *(undefined1 *)(*(byte *)(param_1 + 0xe) + 0x50 + param_1) = 0;
  if (*(char *)(param_2 + 0x20) != '\0') {
    *(undefined4 *)(param_2 + 0x24) = 0;
    *(undefined1 *)(param_2 + 0x20) = 0;
    return 0;
  }
  return 1;
}


