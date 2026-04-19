// Function: FUN_0055d850
// Address: 0055d850


undefined4 __thiscall FUN_0055d850(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_00582900();
  iVar2 = *(int *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  FUN_005829c0(param_4,5);
  if ((param_4 & 1) != 0) {
    FUN_00582c90(iVar2 * 0x30 + 4 + *(int *)(param_1 + 0x4c));
  }
  if ((param_4 & 2) != 0) {
    FUN_00582700(iVar2 * 0x30 + 0x20 + *(int *)(param_1 + 0x4c),0x20);
  }
  if ((param_4 & 4) != 0) {
    FUN_00582700(iVar2 * 0x30 + 0x24 + *(int *)(param_1 + 0x4c),0x20);
  }
  if ((param_4 & 8) != 0) {
    FUN_00582ab0(*(undefined1 *)(iVar2 * 0x30 + 0x28 + *(int *)(param_1 + 0x4c)));
  }
  if ((param_4 & 0x10) != 0) {
    FUN_00582700(iVar2 * 0x30 + 0x2c + *(int *)(param_1 + 0x4c),0x20);
  }
  if (*(char *)(param_2 + 0x20) != '\0') {
    *(undefined4 *)(param_2 + 0x24) = 0;
    *(undefined1 *)(param_2 + 0x20) = 0;
    return 0;
  }
  iVar2 = FUN_00582900();
  iVar2 = iVar2 - *(int *)(param_1 + 0x30);
  DAT_009a1b5c = DAT_009a1b5c + iVar2;
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}


