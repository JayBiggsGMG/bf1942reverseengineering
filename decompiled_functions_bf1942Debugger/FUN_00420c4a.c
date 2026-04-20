/*
 * Program: BF1942_r.exe
 * Function: FUN_00420c4a
 * Entry: 00420c4a
 * Naming: address-based
 */


uint FUN_00420c4a(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  
  uVar1 = FUN_00603842();
  iVar3 = *(int *)(in_ECX + 0x28);
  *(undefined4 *)(in_ECX + 0x30) = uVar1;
  FUN_006035fe(&param_3,0x18);
  if (((byte)param_3 & 2) != 0) {
    FUN_006039d4(*(undefined4 *)(*(int *)(in_ECX + 0x1b0) + 0x40 + iVar3 * 0x58),0,0x7f);
  }
  if (((byte)param_3 & 4) != 0) {
    FUN_00603ab1(*(undefined1 *)(*(int *)(in_ECX + 0x1b0) + 0x44 + iVar3 * 0x58));
  }
  if (((byte)param_3 & 8) != 0) {
    FUN_006039d4(*(undefined4 *)(*(int *)(in_ECX + 0x1b0) + 8 + iVar3 * 0x58),0,0xff);
  }
  if (((byte)param_3 & 0x10) != 0) {
    FUN_006039d4(*(undefined4 *)(*(int *)(in_ECX + 0x1b0) + 0xc + iVar3 * 0x58),0,0xff);
  }
  if (((byte)param_3 & 0x20) != 0) {
    FUN_006039d4(*(undefined4 *)(*(int *)(in_ECX + 0x1b0) + 0x10 + iVar3 * 0x58),0,0xff);
  }
  if (((byte)param_3 & 0x40) != 0) {
    FUN_006039d4(*(undefined4 *)(*(int *)(in_ECX + 0x1b0) + 0x14 + iVar3 * 0x58),0,0xff);
  }
  if (((byte)param_3 & 0x80) != 0) {
    FUN_006039d4(*(undefined4 *)(*(int *)(in_ECX + 0x1b0) + 0x18 + iVar3 * 0x58),0,0xff);
  }
  if ((param_3._1_1_ & 1) != 0) {
    FUN_006039d4(*(undefined4 *)(*(int *)(in_ECX + 0x1b0) + 0x1c + iVar3 * 0x58),0,0xff);
  }
  if ((param_3._1_1_ & 2) != 0) {
    FUN_006039d4(*(undefined4 *)(*(int *)(in_ECX + 0x1b0) + 0x20 + iVar3 * 0x58),0,0xff);
  }
  if ((param_3._1_1_ & 4) != 0) {
    FUN_006039d4(*(undefined4 *)(*(int *)(in_ECX + 0x1b0) + 0x24 + iVar3 * 0x58),0,0xff);
  }
  if ((param_3._1_1_ & 8) != 0) {
    FUN_00603ae9(*(undefined4 *)(*(int *)(in_ECX + 0x1b0) + 0x28 + iVar3 * 0x58),0x10);
  }
  if ((param_3._1_1_ & 0x10) != 0) {
    FUN_00603ab1(*(undefined1 *)(*(int *)(in_ECX + 0x1b0) + 0x45 + iVar3 * 0x58));
  }
  if ((param_3._1_1_ & 0x40) != 0) {
    FUN_00603ab1(*(undefined1 *)(*(int *)(in_ECX + 0x1b0) + 0x46 + iVar3 * 0x58));
  }
  if ((param_3._1_1_ & 0x80) != 0) {
    FUN_00603ab1(*(undefined1 *)(*(int *)(in_ECX + 0x1b0) + 0x47 + iVar3 * 0x58));
  }
  if ((param_3._2_1_ & 1) != 0) {
    FUN_006039d4(*(undefined2 *)(*(int *)(in_ECX + 0x1b0) + 0x50 + iVar3 * 0x58),0,0x3ff);
  }
  if ((param_3._1_1_ & 0x20) != 0) {
    FUN_006039d4(*(undefined4 *)(*(int *)(in_ECX + 0x1b0) + 0x4c + iVar3 * 0x58),0,0x7f);
  }
  if (((param_3._2_1_ & 4) != 0) &&
     (FUN_006039d4(*(undefined4 *)(*(int *)(in_ECX + 0x1b0) + 0x3c + iVar3 * 0x58),0,0x12),
     (param_3._2_1_ & 4) != 0)) {
    FUN_00603ab1(*(undefined1 *)(*(int *)(in_ECX + 0x1b0) + 0x54 + iVar3 * 0x58));
  }
  if ((param_3._2_1_ & 8) != 0) {
    FUN_006039d4(*(undefined1 *)(*(int *)(in_ECX + 0x1b0) + 0x52 + iVar3 * 0x58),0,0xff);
  }
  if ((param_3._2_1_ & 0x10) != 0) {
    FUN_006039d4(*(undefined4 *)(*(int *)(in_ECX + 0x1b0) + 0x30 + iVar3 * 0x58),0,0xff);
  }
  if ((param_3._2_1_ & 0x20) != 0) {
    FUN_006039d4(*(undefined4 *)(*(int *)(in_ECX + 0x1b0) + 0x34 + iVar3 * 0x58),0,0xff);
  }
  if ((param_3._2_1_ & 0x40) != 0) {
    FUN_006039d4(*(undefined4 *)(*(int *)(in_ECX + 0x1b0) + 0x38 + iVar3 * 0x58),0,0xff);
  }
  if ((param_3._2_1_ & 0x80) != 0) {
    FUN_006039d4(*(undefined1 *)(*(int *)(in_ECX + 0x1b0) + 0x53 + iVar3 * 0x58),0,0xff);
  }
  uVar2 = FUN_00603ab1(*(undefined1 *)(in_ECX + 0x1a0));
  if (*(char *)(param_1 + 0x20) == '\0') {
    iVar3 = FUN_00603842();
    iVar3 = iVar3 - *(int *)(in_ECX + 0x30);
    DAT_00c05c38 = DAT_00c05c38 + iVar3;
    uVar2 = CONCAT31((int3)((uint)iVar3 >> 8),1);
  }
  else {
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x20) = 0;
    uVar2 = uVar2 & 0xffffff00;
  }
  return uVar2;
}


