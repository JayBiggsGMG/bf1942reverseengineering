/*
 * Program: Battlefield 1942
 * Function: FUN_007a452c
 * Entry: 007a452c
 * Naming: address-based
 */


longlong FUN_007a452c(uint param_1,uint param_2,ulonglong param_3,ulonglong param_4)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  uint uVar12;
  ulonglong uVar11;
  bool bVar13;
  bool bVar14;
  
  lVar2 = LZCOUNT(param_1);
  if (param_1 == 0) {
    lVar2 = LZCOUNT(param_2) + 0x20;
  }
  lVar10 = LZCOUNT((int)param_3);
  if ((int)param_3 == 0) {
    lVar10 = LZCOUNT((int)param_4) + 0x20;
  }
  if ((uint)lVar2 <= (uint)lVar10) {
    lVar10 = 0x40 - (lVar10 + 1);
    uVar3 = (uint)lVar2 + (int)lVar10;
    lVar10 = (0x40 - lVar2) - lVar10;
    uVar12 = (uint)lVar10;
    if ((int)uVar12 < 0x20) {
      uVar1 = param_2 >> (uVar12 & 0x3f) | param_1 << (0x20 - uVar12 & 0x3f);
      uVar6 = (ulonglong)(param_1 >> (uVar12 & 0x3f));
    }
    else {
      uVar1 = param_1 >> (uVar12 - 0x20 & 0x3f);
      uVar6 = 0;
    }
    uVar8 = (ulonglong)uVar1;
    if ((int)uVar3 < 0x20) {
      uVar12 = param_1 << (uVar3 & 0x3f) | param_2 >> (0x20 - uVar3 & 0x3f);
      uVar5 = (ulonglong)(param_2 << (uVar3 & 0x3f));
    }
    else {
      uVar12 = param_2 << (uVar3 - 0x20 & 0x3f);
      uVar5 = 0;
    }
    uVar4 = (ulonglong)uVar12;
    bVar13 = false;
    do {
      bVar14 = CARRY8(uVar5,(ulonglong)bVar13) || CARRY8(uVar5,uVar5 + bVar13);
      uVar5 = uVar5 * 2 + (ulonglong)bVar13;
      uVar7 = (ulonglong)bVar14;
      bVar13 = CARRY8(uVar4,uVar7) || CARRY8(uVar4,uVar4 + uVar7);
      uVar4 = uVar4 * 2 + (ulonglong)bVar14;
      uVar7 = (ulonglong)bVar13;
      uVar9 = uVar8 * 2 + (ulonglong)bVar13;
      uVar7 = uVar6 * 2 + (ulonglong)(CARRY8(uVar8,uVar7) || CARRY8(uVar8,uVar8 + uVar7));
      uVar11 = uVar7 - (param_3 + (uVar9 < param_4));
      uVar6 = uVar7;
      uVar8 = uVar9;
      if (-1 < (longlong)uVar11) {
        uVar6 = uVar11;
        uVar8 = uVar9 - param_4;
      }
      bVar13 = -1 < (longlong)uVar11 ||
               param_3 <= uVar7 && (ulonglong)(uVar9 < param_4) <= uVar7 - param_3;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
    return uVar4 * 2 + (ulonglong)(CARRY8(uVar5,(ulonglong)bVar13) || CARRY8(uVar5,uVar5 + bVar13));
  }
  return 0;
}


