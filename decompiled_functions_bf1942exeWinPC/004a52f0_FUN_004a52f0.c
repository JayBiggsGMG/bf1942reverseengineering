// Function: FUN_004a52f0
// Address: 004a52f0


undefined4 __thiscall FUN_004a52f0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_005829e0(8);
  *(int *)(param_1 + 0x50) = iVar1;
  FUN_00582610(param_1 + 0x10,iVar1 << 3);
  uVar2 = FUN_00582b60(8);
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  if (*(char *)(param_2 + 0x20) != '\0') {
    *(undefined4 *)(param_2 + 0x24) = 0;
    *(undefined1 *)(param_2 + 0x20) = 0;
    return 0;
  }
  return 1;
}


