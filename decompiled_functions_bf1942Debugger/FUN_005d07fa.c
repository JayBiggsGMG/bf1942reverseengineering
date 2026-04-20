/*
 * Program: BF1942_r.exe
 * Function: FUN_005d07fa
 * Entry: 005d07fa
 * Naming: address-based
 */


uint FUN_005d07fa(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int in_ECX;
  
  uVar2 = FUN_00603842();
  iVar5 = *(int *)(in_ECX + 0x28);
  *(undefined4 *)(in_ECX + 0x30) = uVar2;
  FUN_00603842();
  FUN_006035fe(&param_3,0xb);
  cVar1 = (-((char)param_5 != '\0') & 0x10U) + 0x10;
  if (param_2 == 0) {
    if (((byte)param_3 & 2) != 0) {
      FUN_00604d29(iVar5 * 0x90 + 8 + *(int *)(in_ECX + 0x58),0x3a03126f);
    }
    if (((byte)param_3 & 1) != 0) {
      FUN_006043f6(iVar5 * 0x90 + 0x14 + *(int *)(in_ECX + 0x58),cVar1);
    }
    cVar1 = (**(code **)(**(int **)(*(int *)(in_ECX + 0x3c) + 0x60) + 0xe0))();
    if (cVar1 != '\0') {
      if (((byte)param_3 & 4) != 0) {
        FUN_00604ad3(iVar5 * 0x90 + 0x40 + *(int *)(in_ECX + 0x58),&DAT_00c4ca3c,0x3a83126f);
      }
      if (((byte)param_3 & 0x20) != 0) {
        FUN_00604ad3(iVar5 * 0x90 + 0x4c + *(int *)(in_ECX + 0x58),&DAT_00c4ca3c,0x38d1b717);
      }
      if (((byte)param_3 & 8) != 0) {
        FUN_00604ad3(iVar5 * 0x90 + 100 + *(int *)(in_ECX + 0x58),&DAT_00c4ca3c,0x3a83126f);
      }
      if (((byte)param_3 & 0x40) != 0) {
        FUN_00604ad3(iVar5 * 0x90 + 0x70 + *(int *)(in_ECX + 0x58),&DAT_00c4ca3c,0x38d1b717);
      }
      if ((param_3._1_1_ & 1) != 0) {
        FUN_00604ad3(iVar5 * 0x90 + 0x58 + *(int *)(in_ECX + 0x58),&DAT_00c4ca3c,0x38d1b717);
      }
      if ((param_3._1_1_ & 2) != 0) {
        FUN_00604ad3(iVar5 * 0x90 + 0x7c + *(int *)(in_ECX + 0x58),&DAT_00c4ca3c,0x38d1b717);
      }
      if (((byte)param_3 & 0x80) != 0) {
        FUN_00603ab1(*(undefined1 *)(iVar5 * 0x90 + 0x8c + *(int *)(in_ECX + 0x58)));
      }
    }
  }
  else {
    param_5 = param_2 + (uint)*(ushort *)(param_2 + 0x400) * 2;
    if (((byte)param_3 & 2) != 0) {
      FUN_00604ad3(iVar5 * 0x90 + 8 + *(int *)(in_ECX + 0x58),param_5,0x3a03126f);
    }
    if (((byte)param_3 & 1) != 0) {
      FUN_006043f6(iVar5 * 0x90 + 0x14 + *(int *)(in_ECX + 0x58),cVar1);
    }
    cVar1 = (**(code **)(**(int **)(*(int *)(in_ECX + 0x3c) + 0x60) + 0xe0))();
    if (cVar1 != '\0') {
      if (((byte)param_3 & 4) != 0) {
        FUN_00604ad3(iVar5 * 0x90 + 0x40 + *(int *)(in_ECX + 0x58),param_5 + 0xc,0x3a83126f);
      }
      if (((byte)param_3 & 0x20) != 0) {
        FUN_00604ad3(iVar5 * 0x90 + 0x4c + *(int *)(in_ECX + 0x58),&DAT_00c4ca3c,0x38d1b717);
      }
      if (((byte)param_3 & 8) != 0) {
        FUN_00604ad3(iVar5 * 0x90 + 100 + *(int *)(in_ECX + 0x58),param_5 + 0x24,0x3a83126f);
      }
      if (((byte)param_3 & 0x40) != 0) {
        FUN_00604ad3(iVar5 * 0x90 + 0x70 + *(int *)(in_ECX + 0x58),&DAT_00c4ca3c,0x38d1b717);
      }
      if ((param_3._1_1_ & 1) != 0) {
        FUN_00604ad3(iVar5 * 0x90 + 0x58 + *(int *)(in_ECX + 0x58),&DAT_00c4ca3c,0x38d1b717);
      }
      if ((param_3._1_1_ & 2) != 0) {
        FUN_00604ad3(iVar5 * 0x90 + 0x7c + *(int *)(in_ECX + 0x58),&DAT_00c4ca3c,0x38d1b717);
      }
      if (((byte)param_3 & 0x80) != 0) {
        FUN_00603ab1(*(undefined1 *)(iVar5 * 0x90 + 0x8c + *(int *)(in_ECX + 0x58)));
      }
    }
    *(short *)(param_2 + 0x400) = *(short *)(param_2 + 0x400) + 100;
  }
  piVar3 = (int *)(**(code **)(**(int **)(in_ECX + 0x3c) + 0x24))(0xc4a4,0xc4a4);
  if ((piVar3 != (int *)0x0) && (((byte)param_3 & 0x10) != 0)) {
    (**(code **)(*piVar3 + 0x14))();
    uVar2 = FUN_00921ea8();
    FUN_006039d4(*(undefined4 *)(iVar5 * 0x90 + 0x88 + *(int *)(in_ECX + 0x58)),0,uVar2);
  }
  if ((param_3._1_1_ & 4) != 0) {
    FUN_00603903(*(undefined1 *)(iVar5 * 0x90 + 0x8d + *(int *)(in_ECX + 0x58)),2);
  }
  uVar4 = FUN_00603842();
  if (*(char *)(param_1 + 0x20) == '\0') {
    iVar5 = FUN_00603842();
    iVar5 = iVar5 - *(int *)(in_ECX + 0x30);
    DAT_00c4ca34 = DAT_00c4ca34 + iVar5;
    uVar4 = CONCAT31((int3)((uint)iVar5 >> 8),1);
  }
  else {
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x20) = 0;
    uVar4 = uVar4 & 0xffffff00;
  }
  return uVar4;
}


