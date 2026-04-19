// Function: FUN_004a38b0
// Address: 004a38b0


undefined4 __thiscall FUN_004a38b0(int param_1,int param_2)

{
  undefined2 uVar1;
  
  uVar1 = FUN_005829e0(0x10);
  *(undefined2 *)(param_1 + 0xc) = uVar1;
  uVar1 = FUN_005829e0(0x10);
  *(undefined2 *)(param_1 + 0xe) = uVar1;
  if (*(char *)(param_2 + 0x20) != '\0') {
    *(undefined4 *)(param_2 + 0x24) = 0;
    *(undefined1 *)(param_2 + 0x20) = 0;
    return 0;
  }
  return 1;
}


