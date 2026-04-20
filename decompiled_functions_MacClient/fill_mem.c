/*
 * Program: Battlefield 1942
 * Function: ___fill_mem
 * Entry: 00795ba8
 * Naming: semantic
 */


void ___fill_mem(longlong param_1,ulonglong param_2,ulonglong param_3)

{
  int iVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined4 uVar6;
  
  uVar5 = param_2 & 0xff;
  uVar4 = param_1 - 1;
  if (0x1f < (param_3 & 0xffffffff)) {
    uVar2 = ~uVar4 & 3;
    if (uVar2 != 0) {
      param_3 = param_3 - uVar2;
      do {
        uVar2 = uVar2 - 1;
        uVar4 = uVar4 + 1;
        *(undefined1 *)uVar4 = (char)param_2;
      } while (uVar2 != 0);
    }
    if (uVar5 != 0) {
      uVar5 = uVar5 | (param_2 & 0xff) << 8 | (param_2 & 0xff) << 0x18 | (param_2 & 0xff) << 0x10;
    }
    lVar3 = uVar4 - 3;
    uVar6 = (undefined4)uVar5;
    for (uVar4 = (param_3 << 0x20) >> 0x25; uVar4 != 0; uVar4 = uVar4 - 1) {
      iVar1 = (int)lVar3;
      *(undefined4 *)(iVar1 + 4) = uVar6;
      *(undefined4 *)(iVar1 + 8) = uVar6;
      *(undefined4 *)(iVar1 + 0xc) = uVar6;
      *(undefined4 *)(iVar1 + 0x10) = uVar6;
      *(undefined4 *)(iVar1 + 0x14) = uVar6;
      *(undefined4 *)(iVar1 + 0x18) = uVar6;
      *(undefined4 *)(iVar1 + 0x1c) = uVar6;
      lVar3 = lVar3 + 0x20;
      *(undefined4 *)lVar3 = uVar6;
    }
    for (uVar4 = (param_3 << 0x20) >> 0x22 & 7; uVar4 != 0; uVar4 = uVar4 - 1) {
      lVar3 = lVar3 + 4;
      *(undefined4 *)lVar3 = uVar6;
    }
    uVar4 = lVar3 + 3;
    param_3 = param_3 & 3;
  }
  if ((param_3 & 0xffffffff) != 0) {
    do {
      param_3 = param_3 - 1;
      uVar4 = uVar4 + 1;
      *(undefined1 *)uVar4 = (char)uVar5;
    } while (param_3 != 0);
    return;
  }
  return;
}


