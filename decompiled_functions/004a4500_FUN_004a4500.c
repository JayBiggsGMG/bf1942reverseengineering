// Function: FUN_004a4500
// Address: 004a4500


undefined4 __thiscall FUN_004a4500(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined2 *puVar6;
  
  uVar1 = FUN_005829e0(8);
  *(undefined1 *)(param_1 + 0xc) = uVar1;
  uVar1 = FUN_005829e0(8);
  *(undefined1 *)(param_1 + 0xd) = uVar1;
  puVar6 = (undefined2 *)(param_1 + 0x36);
  puVar4 = (undefined4 *)(param_1 + 0xe);
  iVar5 = 10;
  do {
    uVar3 = FUN_005829e0(0x20);
    *puVar4 = uVar3;
    uVar2 = FUN_005829e0(0x10);
    *puVar6 = uVar2;
    puVar6 = puVar6 + 1;
    puVar4 = puVar4 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  if (*(char *)(param_2 + 0x20) != '\0') {
    *(undefined4 *)(param_2 + 0x24) = 0;
    *(undefined1 *)(param_2 + 0x20) = 0;
    return 0;
  }
  return 1;
}


