// Function: FUN_004a4e70
// Address: 004a4e70


undefined4 __thiscall FUN_004a4e70(int param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  
  FUN_00582610(param_1 + 0xc,0x50);
  uVar2 = FUN_00582b60(0x20);
  *(undefined4 *)(param_1 + 0x27) = uVar2;
  bVar1 = FUN_005829e0(8);
  *(byte *)(param_1 + 0x26) = bVar1;
  FUN_00582610(param_1 + 0x16,(uint)bVar1 << 3);
  *(undefined1 *)(*(byte *)(param_1 + 0x26) + 0x16 + param_1) = 0;
  FUN_00582610(param_1 + 0x2b,0x40);
  *(undefined1 *)(param_1 + 0x33) = 0;
  if (*(char *)(param_2 + 0x20) != '\0') {
    *(undefined4 *)(param_2 + 0x24) = 0;
    *(undefined1 *)(param_2 + 0x20) = 0;
    return 0;
  }
  return 1;
}


