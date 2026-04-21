// Function: FUN_004a5990
// Address: 004a5990


undefined4 __thiscall FUN_004a5990(int param_1,int param_2)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined4 uVar4;
  
  cVar1 = FUN_00582af0();
  *(char *)(param_1 + 0xc) = cVar1;
  if (cVar1 == '\0') {
    *(undefined1 *)(param_1 + 0x14) = 0;
    *(undefined1 *)(param_1 + 0xe) = 0;
    *(undefined1 *)(param_1 + 0xf) = 0;
    *(undefined1 *)(param_1 + 0xd) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  }
  else {
    uVar2 = FUN_00582af0();
    *(undefined1 *)(param_1 + 0xe) = uVar2;
    uVar2 = FUN_00582af0();
    *(undefined1 *)(param_1 + 0xd) = uVar2;
    uVar2 = FUN_00582af0();
    *(undefined1 *)(param_1 + 0xf) = uVar2;
    if (*(char *)(param_1 + 0xd) == '\0') {
      uVar4 = FUN_005829e0(8);
      *(undefined4 *)(param_1 + 0x10) = uVar4;
      uVar2 = FUN_005829e0(8);
      *(undefined1 *)(param_1 + 0x14) = uVar2;
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
      uVar2 = FUN_005829e0(8);
      *(undefined1 *)(param_1 + 0x14) = uVar2;
    }
  }
  bVar3 = FUN_005829e0(4);
  *(byte *)(param_1 + 0x15) = bVar3;
  FUN_00582610(param_1 + 0x16,(uint)bVar3 << 3);
  if (*(char *)(param_2 + 0x20) != '\0') {
    *(undefined4 *)(param_2 + 0x24) = 0;
    *(undefined1 *)(param_2 + 0x20) = 0;
    return 0;
  }
  return 1;
}


