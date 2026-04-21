/*
 * Program: Battlefield 1942
 * Function: FUN_007a4748
 * Entry: 007a4748
 * Naming: address-based
 */


ulonglong FUN_007a4748(ulonglong param_1,uint param_2,ulonglong param_3,ulonglong param_4)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar5;
  ulonglong uVar4;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  uint uVar13;
  ulonglong uVar12;
  bool bVar14;
  bool bVar15;
  
  uVar5 = (uint)param_1;
  lVar2 = LZCOUNT(uVar5);
  if (uVar5 == 0) {
    lVar2 = LZCOUNT(param_2) + 0x20;
  }
  lVar11 = LZCOUNT((int)param_3);
  if ((int)param_3 == 0) {
    lVar11 = LZCOUNT((int)param_4) + 0x20;
  }
  if ((uint)lVar11 < (uint)lVar2) {
    return param_1;
  }
  lVar11 = 0x40 - (lVar11 + 1);
  uVar3 = (uint)lVar2 + (int)lVar11;
  lVar11 = (0x40 - lVar2) - lVar11;
  uVar13 = (uint)lVar11;
  if ((int)uVar13 < 0x20) {
    uVar1 = param_2 >> (uVar13 & 0x3f) | uVar5 << (0x20 - uVar13 & 0x3f);
    uVar7 = (ulonglong)(uVar5 >> (uVar13 & 0x3f));
  }
  else {
    uVar1 = uVar5 >> (uVar13 - 0x20 & 0x3f);
    uVar7 = 0;
  }
  uVar9 = (ulonglong)uVar1;
  if ((int)uVar3 < 0x20) {
    uVar5 = uVar5 << (uVar3 & 0x3f) | param_2 >> (0x20 - uVar3 & 0x3f);
    uVar6 = (ulonglong)(param_2 << (uVar3 & 0x3f));
  }
  else {
    uVar5 = param_2 << (uVar3 - 0x20 & 0x3f);
    uVar6 = 0;
  }
  uVar4 = (ulonglong)uVar5;
  bVar14 = false;
  do {
    bVar15 = CARRY8(uVar6,(ulonglong)bVar14) || CARRY8(uVar6,uVar6 + bVar14);
    uVar6 = uVar6 * 2 + (ulonglong)bVar14;
    uVar8 = (ulonglong)bVar15;
    bVar14 = CARRY8(uVar4,uVar8) || CARRY8(uVar4,uVar4 + uVar8);
    uVar4 = uVar4 * 2 + (ulonglong)bVar15;
    uVar8 = (ulonglong)bVar14;
    uVar10 = uVar9 * 2 + (ulonglong)bVar14;
    uVar8 = uVar7 * 2 + (ulonglong)(CARRY8(uVar9,uVar8) || CARRY8(uVar9,uVar9 + uVar8));
    uVar12 = uVar8 - (param_3 + (uVar10 < param_4));
    uVar7 = uVar8;
    uVar9 = uVar10;
    if (-1 < (longlong)uVar12) {
      uVar7 = uVar12;
      uVar9 = uVar10 - param_4;
    }
    bVar14 = -1 < (longlong)uVar12 ||
             param_3 <= uVar8 && (ulonglong)(uVar10 < param_4) <= uVar8 - param_3;
    lVar11 = lVar11 + -1;
  } while (lVar11 != 0);
  return uVar7;
}


