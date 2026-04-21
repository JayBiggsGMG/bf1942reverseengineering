// Function: FUN_004b7120
// Address: 004b7120


undefined4 __thiscall FUN_004b7120(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    uVar1 = FUN_005829e0(0xc);
    *(undefined2 *)(param_1 + iVar3 * 2) = uVar1;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 6);
  uVar2 = FUN_005829e0(0x20);
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  if (*(char *)(param_2 + 0x20) != '\0') {
    *(undefined4 *)(param_2 + 0x24) = 0;
    *(undefined1 *)(param_2 + 0x20) = 0;
    return 0;
  }
  return 1;
}


