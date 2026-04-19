// Function: FUN_004a4340
// Address: 004a4340


undefined4 __thiscall FUN_004a4340(int param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  
  cVar1 = FUN_005829e0(8);
  *(char *)(param_1 + 0xc) = cVar1;
  if (cVar1 == '\x05') {
    FUN_00582610(param_1 + 0xd,0x28);
    *(undefined1 *)(param_1 + 0x11) = 0;
    bVar2 = FUN_005829e0(8);
    *(byte *)(param_1 + 0x12) = bVar2;
    FUN_00582610(param_1 + 0x13,(uint)bVar2 << 3);
    *(undefined1 *)(*(byte *)(param_1 + 0x12) + 0x13 + param_1) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x12) = 0;
    *(undefined1 *)(param_1 + 0x13) = 0;
  }
  if (*(char *)(param_2 + 0x20) != '\0') {
    *(undefined4 *)(param_2 + 0x24) = 0;
    *(undefined1 *)(param_2 + 0x20) = 0;
    return 0;
  }
  return 1;
}


