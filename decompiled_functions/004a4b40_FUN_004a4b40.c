// Function: FUN_004a4b40
// Address: 004a4b40


undefined4 __thiscall FUN_004a4b40(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_005829e0(8);
  *(undefined1 *)(param_1 + 0xc) = uVar1;
  uVar1 = FUN_005829e0(8);
  *(undefined1 *)(param_1 + 0xd) = uVar1;
  uVar1 = FUN_005829e0(8);
  *(undefined1 *)(param_1 + 0xe) = uVar1;
  uVar1 = FUN_005829e0(8);
  *(undefined1 *)(param_1 + 0xf) = uVar1;
  uVar1 = FUN_005829e0(8);
  *(undefined1 *)(param_1 + 0x10) = uVar1;
  FUN_00582610(param_1 + 0x11,0x20);
  uVar2 = FUN_00582a00(0,4);
  *(undefined4 *)(param_1 + 0x15) = uVar2;
  uVar2 = FUN_00582a00(0,3);
  *(undefined4 *)(param_1 + 0x19) = uVar2;
  if (*(char *)(param_2 + 0x20) != '\0') {
    *(undefined4 *)(param_2 + 0x24) = 0;
    *(undefined1 *)(param_2 + 0x20) = 0;
    return 0;
  }
  return 1;
}


