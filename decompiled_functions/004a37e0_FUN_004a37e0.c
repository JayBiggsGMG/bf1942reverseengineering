// Function: FUN_004a37e0
// Address: 004a37e0


undefined4 __thiscall FUN_004a37e0(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  
  uVar2 = FUN_005829e0(0x10);
  *(undefined2 *)(param_1 + 0xc) = uVar2;
  uVar1 = FUN_00582af0();
  *(undefined1 *)(param_1 + 0xe) = uVar1;
  uVar1 = FUN_005829e0(8);
  *(undefined1 *)(param_1 + 0xf) = uVar1;
  if (*(char *)(param_2 + 0x20) != '\0') {
    *(undefined4 *)(param_2 + 0x24) = 0;
    *(undefined1 *)(param_2 + 0x20) = 0;
    return 0;
  }
  return 1;
}


