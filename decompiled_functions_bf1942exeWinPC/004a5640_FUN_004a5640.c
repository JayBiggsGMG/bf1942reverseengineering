// Function: FUN_004a5640
// Address: 004a5640


undefined4 __thiscall FUN_004a5640(int param_1,int param_2)

{
  byte bVar1;
  
  bVar1 = FUN_005829e0(8);
  *(byte *)(param_1 + 0x1c) = bVar1;
  FUN_00582610(param_1 + 0xc,(uint)bVar1 << 3);
  *(undefined1 *)(*(byte *)(param_1 + 0x1c) + 0xc + param_1) = 0;
  bVar1 = FUN_005829e0(8);
  *(byte *)(param_1 + 0x2d) = bVar1;
  FUN_00582610(param_1 + 0x1d,(uint)bVar1 << 3);
  *(undefined1 *)(*(byte *)(param_1 + 0x2d) + 0x1d + param_1) = 0;
  bVar1 = FUN_005829e0(8);
  *(byte *)(param_1 + 0x3e) = bVar1;
  FUN_00582610(param_1 + 0x2e,(uint)bVar1 << 3);
  *(undefined1 *)(*(byte *)(param_1 + 0x3e) + 0x2e + param_1) = 0;
  if (*(char *)(param_2 + 0x20) != '\0') {
    *(undefined4 *)(param_2 + 0x24) = 0;
    *(undefined1 *)(param_2 + 0x20) = 0;
    return 0;
  }
  return 1;
}


