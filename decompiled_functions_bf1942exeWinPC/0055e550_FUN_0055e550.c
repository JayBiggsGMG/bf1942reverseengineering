// Function: FUN_0055e550
// Address: 0055e550


undefined4 __thiscall FUN_0055e550(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_00582900();
  iVar2 = *(int *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  param_4 = param_4 & *(uint *)(param_1 + 0x50);
  FUN_00582700(&param_4,8);
  if ((param_4 & 2) != 0) {
    FUN_005837d0(*(int *)(param_1 + 0x4c) + 4 + iVar2 * 0x48,DAT_008fb2fc);
  }
  if ((param_4 & 1) != 0) {
    FUN_00582f30(*(int *)(param_1 + 0x4c) + 0x10 + iVar2 * 0x48,0xc);
  }
  if ((param_4 & 4) != 0) {
    FUN_00582ab0(*(undefined1 *)(*(int *)(param_1 + 0x4c) + 0x20 + iVar2 * 0x48));
  }
  if ((param_4 & 8) != 0) {
    FUN_00582ab0(*(undefined1 *)(*(int *)(param_1 + 0x4c) + 0x21 + iVar2 * 0x48));
  }
  if ((param_4 & 0x10) != 0) {
    FUN_005837d0(*(int *)(param_1 + 0x4c) + 0x24 + iVar2 * 0x48,DAT_008fb2fc);
  }
  if ((param_4 & 0x20) != 0) {
    FUN_005829c0(*(undefined1 *)(*(int *)(param_1 + 0x4c) + 0x3c + iVar2 * 0x48),4);
  }
  if ((param_4 & 0x40) != 0) {
    FUN_005829c0(*(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x40 + iVar2 * 0x48),8);
  }
  if ((char)param_4 < '\0') {
    FUN_005829c0(*(undefined1 *)(*(int *)(param_1 + 0x4c) + 0x44 + iVar2 * 0x48),2);
  }
  if (*(char *)(param_2 + 0x20) != '\0') {
    *(undefined4 *)(param_2 + 0x24) = 0;
    *(undefined1 *)(param_2 + 0x20) = 0;
    return 0;
  }
  iVar2 = FUN_00582900();
  iVar2 = iVar2 - *(int *)(param_1 + 0x30);
  DAT_009a1b80 = DAT_009a1b80 + iVar2;
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}


