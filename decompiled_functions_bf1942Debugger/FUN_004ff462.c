/*
 * Program: BF1942_r.exe
 * Function: FUN_004ff462
 * Entry: 004ff462
 * Naming: address-based
 */


uint FUN_004ff462(uint param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  
  iVar1 = param_1;
  uVar2 = FUN_00603842();
  iVar4 = *(int *)(in_ECX + 0x28);
  iVar5 = 0;
  *(undefined4 *)(in_ECX + 0x30) = uVar2;
  if (param_3 != 0) {
    param_1 = 0x18;
    do {
      if ((param_3 & 1 << ((byte)iVar5 & 0x1f)) != 0) {
        param_1 = param_1 + 0x10;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 0x18);
    uVar3 = FUN_00603850();
    if (uVar3 < param_1) goto LAB_004ff79a;
  }
  uVar3 = FUN_006035fe(&param_3,0x18);
  if ((param_3 & 1) != 0) {
    uVar3 = FUN_00603ae9(*(undefined4 *)(*(int *)(in_ECX + 0xfc) + 4 + iVar4 * 0x5c),0x12);
  }
  if ((param_3 & 2) != 0) {
    uVar3 = FUN_00603ae9(*(undefined4 *)(*(int *)(in_ECX + 0xfc) + 8 + iVar4 * 0x5c),0x12);
  }
  if ((param_3 & 4) != 0) {
    uVar3 = FUN_00603ae9(*(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0xc + iVar4 * 0x5c),0x12);
  }
  if ((param_3 & 8) != 0) {
    uVar3 = FUN_00603ae9(*(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0x10 + iVar4 * 0x5c),0x12);
  }
  if ((param_3 & 0x10) != 0) {
    uVar3 = FUN_00603ae9(*(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0x14 + iVar4 * 0x5c),0x12);
  }
  if ((param_3 & 0x20) != 0) {
    uVar3 = FUN_00603ae9(*(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0x18 + iVar4 * 0x5c),0x12);
  }
  if ((param_3 & 0x40) != 0) {
    uVar3 = FUN_00603ae9(*(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0x1c + iVar4 * 0x5c),0x12);
  }
  if ((param_3 & 0x80) != 0) {
    uVar3 = FUN_00603ae9(*(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0x20 + iVar4 * 0x5c),0x12);
  }
  if ((param_3 & 0x100) != 0) {
    uVar3 = FUN_00603ae9(*(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0x24 + iVar4 * 0x5c),0x12);
  }
  if ((param_3 & 0x200) != 0) {
    uVar3 = FUN_00603ae9(*(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0x28 + iVar4 * 0x5c),0x12);
  }
  if ((param_3 & 0x400) != 0) {
    uVar3 = FUN_00603ae9(*(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0x2c + iVar4 * 0x5c),0x12);
  }
  if ((param_3 & 0x800) != 0) {
    uVar3 = FUN_00603ae9(*(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0x30 + iVar4 * 0x5c),0x12);
  }
  if ((param_3 & 0x1000) != 0) {
    uVar3 = FUN_00603ae9(*(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0x34 + iVar4 * 0x5c),0x12);
  }
  if ((param_3 & 0x2000) != 0) {
    uVar3 = FUN_00603ae9(*(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0x38 + iVar4 * 0x5c),0x12);
  }
  if ((param_3 & 0x4000) != 0) {
    uVar3 = FUN_00603ae9(*(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0x3c + iVar4 * 0x5c),0x12);
  }
  if ((param_3 & 0x8000) != 0) {
    uVar3 = FUN_00603ae9(*(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0x40 + iVar4 * 0x5c),0x12);
  }
  if ((param_3 & 0x10000) != 0) {
    uVar3 = FUN_00603ae9(*(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0x44 + iVar4 * 0x5c),0x12);
  }
  if ((param_3 & 0x20000) != 0) {
    uVar3 = FUN_00603ae9(*(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0x48 + iVar4 * 0x5c),0x12);
  }
  if ((param_3 & 0x40000) != 0) {
    uVar3 = FUN_00603ae9(*(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0x4c + iVar4 * 0x5c),0x12);
  }
  if ((param_3 & 0x80000) != 0) {
    uVar3 = FUN_00603ae9(*(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0x50 + iVar4 * 0x5c),0x12);
  }
  if ((param_3 & 0x100000) != 0) {
    uVar3 = FUN_00603ae9(*(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0x54 + iVar4 * 0x5c),0x12);
  }
  if ((param_3 & 0x200000) != 0) {
    uVar3 = FUN_00603ae9(*(undefined4 *)(*(int *)(in_ECX + 0xfc) + 0x58 + iVar4 * 0x5c),0x12);
  }
  if ((param_3 & 0x400000) != 0) {
    uVar3 = FUN_00603ae9(*(undefined1 *)(*(int *)(in_ECX + 0xfc) + iVar4 * 0x5c),3);
  }
  if ((param_3 & 0x800000) != 0) {
    uVar3 = FUN_00603ae9(*(undefined1 *)(*(int *)(in_ECX + 0xfc) + 1 + iVar4 * 0x5c),3);
  }
  if (*(char *)(iVar1 + 0x20) == '\0') {
    iVar4 = FUN_00603842();
    iVar4 = iVar4 - *(int *)(in_ECX + 0x30);
    DAT_00c27790 = DAT_00c27790 + iVar4;
    return CONCAT31((int3)((uint)iVar4 >> 8),1);
  }
  *(undefined4 *)(iVar1 + 0x24) = 0;
  *(undefined1 *)(iVar1 + 0x20) = 0;
LAB_004ff79a:
  return uVar3 & 0xffffff00;
}


