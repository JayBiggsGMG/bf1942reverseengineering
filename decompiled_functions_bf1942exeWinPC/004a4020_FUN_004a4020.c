// Function: FUN_004a4020
// Address: 004a4020


undefined4 __thiscall FUN_004a4020(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  FUN_00582610(param_1 + 0xc,0x200);
  FUN_00582610(param_1 + 0x4c,0x200);
  uVar1 = FUN_005829e0(8);
  *(undefined1 *)(param_1 + 0x90) = uVar1;
  uVar1 = FUN_005829e0(8);
  *(undefined1 *)(param_1 + 0x91) = uVar1;
  uVar2 = FUN_005829e0(0x10);
  *(undefined2 *)(param_1 + 0x92) = uVar2;
  uVar1 = FUN_005829e0(8);
  *(undefined1 *)(param_1 + 0x94) = uVar1;
  uVar2 = FUN_005829e0(0x10);
  *(undefined2 *)(param_1 + 0x95) = uVar2;
  uVar2 = FUN_005829e0(0x10);
  *(undefined2 *)(param_1 + 0x97) = uVar2;
  uVar1 = FUN_005829e0(8);
  *(undefined1 *)(param_1 + 0x99) = uVar1;
  uVar3 = FUN_005829e0(0x20);
  *(undefined4 *)(param_1 + 0x9a) = uVar3;
  uVar3 = FUN_005829e0(0x20);
  *(undefined4 *)(param_1 + 0x8c) = uVar3;
  if (*(char *)(param_2 + 0x20) != '\0') {
    *(undefined4 *)(param_2 + 0x24) = 0;
    *(undefined1 *)(param_2 + 0x20) = 0;
    return 0;
  }
  return 1;
}


