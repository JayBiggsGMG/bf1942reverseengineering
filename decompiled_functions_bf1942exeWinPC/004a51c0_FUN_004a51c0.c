// Function: FUN_004a51c0
// Address: 004a51c0


undefined4 __thiscall FUN_004a51c0(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  FUN_00582610(param_1 + 0xe,0x20);
  uVar1 = FUN_00582af0();
  *(undefined1 *)(param_1 + 0xc) = uVar1;
  uVar1 = FUN_00582af0();
  *(undefined1 *)(param_1 + 0xd) = uVar1;
  FUN_00582610(param_1 + 0x12,0x20);
  uVar2 = FUN_005829e0(0x20);
  *(undefined4 *)(param_1 + 0x16) = uVar2;
  uVar2 = FUN_005829e0(0x20);
  *(undefined4 *)(param_1 + 0x1a) = uVar2;
  uVar1 = FUN_00582af0();
  *(undefined1 *)(param_1 + 0x1e) = uVar1;
  if (*(char *)(param_2 + 0x20) != '\0') {
    *(undefined4 *)(param_2 + 0x24) = 0;
    *(undefined1 *)(param_2 + 0x20) = 0;
    return 0;
  }
  return 1;
}


