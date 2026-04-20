/*
 * Program: BF1942_r.exe
 * Function: FUN_004d5407
 * Entry: 004d5407
 * Naming: address-based
 */


uint FUN_004d5407(uint param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  
  iVar2 = param_1;
  uVar3 = FUN_00603842();
  uVar1 = *(uint *)(in_ECX + 0x58);
  *(undefined4 *)(in_ECX + 0x30) = uVar3;
  iVar5 = *(int *)(in_ECX + 0x28);
  iVar6 = 0;
  if (param_3 != 0) {
    param_1 = uVar1;
    if (0 < (int)uVar1) {
      do {
        if ((param_3 & 1 << ((byte)iVar6 & 0x1f)) != 0) {
          param_1 = param_1 + 0x14;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)uVar1);
    }
    uVar4 = FUN_00603850();
    if (uVar4 < param_1) goto LAB_004d54f1;
  }
  uVar4 = FUN_006035fe(&param_3,uVar1);
  param_1 = 0;
  if (0 < (int)uVar1) {
    do {
      uVar4 = 1 << ((byte)param_1 & 0x1f);
      if ((param_3 & uVar4) != 0) {
        iVar6 = (iVar5 * 0x20 + param_1) * 8;
        FUN_00603903(*(undefined4 *)(iVar6 + *(int *)(in_ECX + 0xc0)),4);
        FUN_00603ab1(*(undefined1 *)(iVar6 + 4 + *(int *)(in_ECX + 0xc0)));
        FUN_00603903(*(undefined1 *)(iVar6 + 5 + *(int *)(in_ECX + 0xc0)),8);
        uVar4 = FUN_00603903(*(undefined1 *)(iVar6 + 6 + *(int *)(in_ECX + 0xc0)),8);
      }
      param_1 = param_1 + 1;
    } while ((int)param_1 < (int)uVar1);
  }
  if (*(char *)(iVar2 + 0x20) == '\0') {
    iVar5 = FUN_00603842();
    iVar5 = iVar5 - *(int *)(in_ECX + 0x30);
    DAT_00c254f8 = DAT_00c254f8 + iVar5;
    return CONCAT31((int3)((uint)iVar5 >> 8),1);
  }
  *(undefined4 *)(iVar2 + 0x24) = 0;
  *(undefined1 *)(iVar2 + 0x20) = 0;
LAB_004d54f1:
  return uVar4 & 0xffffff00;
}


