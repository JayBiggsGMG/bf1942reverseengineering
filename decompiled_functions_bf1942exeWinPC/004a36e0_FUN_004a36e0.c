// Function: FUN_004a36e0
// Address: 004a36e0


undefined4 __thiscall FUN_004a36e0(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_005829e0(8);
  *(undefined1 *)(param_1 + 0x4c) = uVar1;
  FUN_00582610(param_1 + 0xc,uVar1);
  uVar1 = FUN_005829e0(8);
  *(undefined1 *)(param_1 + 0x6d) = uVar1;
  FUN_00582610(param_1 + 0x4d,uVar1);
  uVar2 = FUN_005829e0(0x20);
  *(undefined4 *)(param_1 + 0x6e) = uVar2;
  if (*(char *)(param_2 + 0x20) != '\0') {
    *(undefined4 *)(param_2 + 0x24) = 0;
    *(undefined1 *)(param_2 + 0x20) = 0;
    return 0;
  }
  return 1;
}


