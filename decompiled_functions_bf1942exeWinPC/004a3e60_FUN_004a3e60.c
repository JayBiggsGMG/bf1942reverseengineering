// Function: FUN_004a3e60
// Address: 004a3e60


undefined4 __thiscall FUN_004a3e60(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_005829e0(0x20);
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  uVar1 = FUN_005829e0(0x10);
  *(undefined2 *)(param_1 + 0x10) = uVar1;
  uVar2 = FUN_005829e0(4);
  *(undefined4 *)(param_1 + 0x12) = uVar2;
  if (*(char *)(param_2 + 0x20) != '\0') {
    *(undefined4 *)(param_2 + 0x24) = 0;
    *(undefined1 *)(param_2 + 0x20) = 0;
    return 0;
  }
  return 1;
}


