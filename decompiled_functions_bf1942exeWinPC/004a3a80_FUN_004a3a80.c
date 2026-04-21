// Function: FUN_004a3a80
// Address: 004a3a80


undefined4 __thiscall FUN_004a3a80(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  
  uVar1 = FUN_005829e0(3);
  *(undefined1 *)(param_1 + 0xc) = uVar1;
  uVar1 = FUN_005829e0(4);
  *(undefined1 *)(param_1 + 0xd) = uVar1;
  uVar1 = FUN_00582af0();
  *(undefined1 *)(param_1 + 0xe) = uVar1;
  uVar1 = FUN_005829e0(8);
  *(undefined1 *)(param_1 + 0x2f) = uVar1;
  uVar2 = FUN_005829e0(0x10);
  *(undefined2 *)(param_1 + 0x30) = uVar2;
  uVar2 = FUN_005829e0(0x10);
  *(undefined2 *)(param_1 + 0x32) = uVar2;
  uVar2 = FUN_005829e0(0x10);
  *(undefined2 *)(param_1 + 0x34) = uVar2;
  uVar2 = FUN_005829e0(0x10);
  *(undefined2 *)(param_1 + 0x36) = uVar2;
  uVar1 = FUN_00582af0();
  *(undefined1 *)(param_1 + 0x38) = uVar1;
  FUN_00582610(param_1 + 0xf,0x100);
  if (*(char *)(param_2 + 0x20) != '\0') {
    *(undefined4 *)(param_2 + 0x24) = 0;
    *(undefined1 *)(param_2 + 0x20) = 0;
    return 0;
  }
  return 1;
}


