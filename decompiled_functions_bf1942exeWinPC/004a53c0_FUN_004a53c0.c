// Function: FUN_004a53c0
// Address: 004a53c0


undefined4 __thiscall FUN_004a53c0(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = FUN_005829e0(8);
  *(int *)(param_1 + 0x2d) = iVar2;
  FUN_00582610(param_1 + 0xc,iVar2 << 3);
  uVar1 = FUN_005829e0(8);
  *(undefined1 *)(param_1 + 0x31) = uVar1;
  if (*(char *)(param_2 + 0x20) != '\0') {
    *(undefined4 *)(param_2 + 0x24) = 0;
    *(undefined1 *)(param_2 + 0x20) = 0;
    return 0;
  }
  return 1;
}


