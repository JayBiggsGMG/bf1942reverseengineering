// Function: FUN_004a5b60
// Address: 004a5b60


undefined4 __thiscall FUN_004a5b60(int param_1,int param_2)

{
  char cVar1;
  undefined2 uVar2;
  ushort uVar3;
  undefined4 uVar4;
  
  cVar1 = FUN_00582af0();
  *(char *)(param_1 + 0xc) = cVar1;
  if (cVar1 == '\0') {
    *(undefined2 *)(param_1 + 0x11) = 0;
  }
  else {
    uVar4 = FUN_005829e0(0x20);
    *(undefined4 *)(param_1 + 0xd) = uVar4;
    uVar2 = FUN_005829e0(0x10);
    *(undefined2 *)(param_1 + 0x11) = uVar2;
  }
  uVar3 = FUN_005829e0(0x10);
  *(ushort *)(param_1 + 0x13) = uVar3;
  FUN_00582610(param_1 + 0x15,(uint)uVar3 << 3);
  if (*(char *)(param_2 + 0x20) != '\0') {
    *(undefined4 *)(param_2 + 0x24) = 0;
    *(undefined1 *)(param_2 + 0x20) = 0;
    return 0;
  }
  return 1;
}


