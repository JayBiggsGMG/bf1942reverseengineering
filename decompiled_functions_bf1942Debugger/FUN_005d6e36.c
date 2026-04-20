/*
 * Program: BF1942_r.exe
 * Function: FUN_005d6e36
 * Entry: 005d6e36
 * Naming: address-based
 */


undefined4 FUN_005d6e36(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = FUN_00603842();
  iVar2 = *(int *)(in_ECX + 0x28);
  *(undefined4 *)(in_ECX + 0x30) = uVar1;
  param_3 = param_3 & *(uint *)(in_ECX + 0x50);
  FUN_006035fe(&param_3,8);
  if ((param_3 & 2) != 0) {
    FUN_00604d29(*(int *)(in_ECX + 0x4c) + 4 + iVar2 * 0x48,0x3c23d70a);
  }
  if ((param_3 & 1) != 0) {
    FUN_006043f6(*(int *)(in_ECX + 0x4c) + 0x10 + iVar2 * 0x48,0xc);
  }
  if ((param_3 & 4) != 0) {
    FUN_00603ab1(*(undefined1 *)(*(int *)(in_ECX + 0x4c) + 0x20 + iVar2 * 0x48));
  }
  if ((param_3 & 8) != 0) {
    FUN_00603ab1(*(undefined1 *)(*(int *)(in_ECX + 0x4c) + 0x21 + iVar2 * 0x48));
  }
  if ((param_3 & 0x10) != 0) {
    FUN_00604d29(*(int *)(in_ECX + 0x4c) + 0x24 + iVar2 * 0x48,0x3c23d70a);
  }
  if ((param_3 & 0x20) != 0) {
    FUN_00603903(*(undefined1 *)(*(int *)(in_ECX + 0x4c) + 0x3c + iVar2 * 0x48),4);
  }
  if ((param_3 & 0x40) != 0) {
    FUN_00603903(*(undefined4 *)(*(int *)(in_ECX + 0x4c) + 0x40 + iVar2 * 0x48),8);
  }
  if ((param_3 & 0x80) != 0) {
    FUN_00603903(*(undefined1 *)(*(int *)(in_ECX + 0x4c) + 0x44 + iVar2 * 0x48),2);
  }
  if (*(char *)(param_1 + 0x20) == '\0') {
    iVar2 = FUN_00603842();
    iVar2 = iVar2 - *(int *)(in_ECX + 0x30);
    DAT_00c4caa0 = DAT_00c4caa0 + iVar2;
    uVar1 = CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
  else {
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x20) = 0;
    uVar1 = 0;
  }
  return uVar1;
}


