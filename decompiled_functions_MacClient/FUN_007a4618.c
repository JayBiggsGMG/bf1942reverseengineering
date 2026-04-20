/*
 * Program: Battlefield 1942
 * Function: FUN_007a4618
 * Entry: 007a4618
 * Naming: address-based
 */


longlong FUN_007a4618(uint param_1,longlong param_2,ulonglong param_3,ulonglong param_4)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong lVar4;
  uint uVar5;
  ulonglong uVar6;
  uint uVar8;
  ulonglong uVar7;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong lVar13;
  uint uVar15;
  ulonglong uVar14;
  bool bVar16;
  bool bVar17;
  
  uVar2 = param_1 & 0x80000000;
  if (uVar2 != 0) {
    bVar16 = param_2 != 0;
    param_2 = -param_2;
    param_1 = -(bVar16 + param_1);
  }
  uVar3 = param_3 & 0x80000000;
  if (uVar3 != 0) {
    bVar16 = param_4 != 0;
    param_4 = -param_4;
    param_3 = -(bVar16 + param_3);
  }
  lVar4 = LZCOUNT(param_1);
  uVar8 = (uint)param_2;
  if (param_1 == 0) {
    lVar4 = LZCOUNT(uVar8) + 0x20;
  }
  lVar13 = LZCOUNT((int)param_3);
  if ((int)param_3 == 0) {
    lVar13 = LZCOUNT((int)param_4) + 0x20;
  }
  if ((uint)lVar4 <= (uint)lVar13) {
    lVar13 = 0x40 - (lVar13 + 1);
    uVar5 = (uint)lVar4 + (int)lVar13;
    lVar13 = (0x40 - lVar4) - lVar13;
    uVar15 = (uint)lVar13;
    if ((int)uVar15 < 0x20) {
      uVar1 = uVar8 >> (uVar15 & 0x3f) | param_1 << (0x20 - uVar15 & 0x3f);
      uVar9 = (ulonglong)(param_1 >> (uVar15 & 0x3f));
    }
    else {
      uVar1 = param_1 >> (uVar15 - 0x20 & 0x3f);
      uVar9 = 0;
    }
    uVar11 = (ulonglong)uVar1;
    if ((int)uVar5 < 0x20) {
      uVar15 = param_1 << (uVar5 & 0x3f) | uVar8 >> (0x20 - uVar5 & 0x3f);
      uVar7 = (ulonglong)(uVar8 << (uVar5 & 0x3f));
    }
    else {
      uVar15 = uVar8 << (uVar5 - 0x20 & 0x3f);
      uVar7 = 0;
    }
    uVar6 = (ulonglong)uVar15;
    bVar16 = false;
    do {
      bVar17 = CARRY8(uVar7,(ulonglong)bVar16) || CARRY8(uVar7,uVar7 + bVar16);
      uVar7 = uVar7 * 2 + (ulonglong)bVar16;
      uVar10 = (ulonglong)bVar17;
      bVar16 = CARRY8(uVar6,uVar10) || CARRY8(uVar6,uVar6 + uVar10);
      uVar6 = uVar6 * 2 + (ulonglong)bVar17;
      uVar10 = (ulonglong)bVar16;
      uVar12 = uVar11 * 2 + (ulonglong)bVar16;
      uVar10 = uVar9 * 2 + (ulonglong)(CARRY8(uVar11,uVar10) || CARRY8(uVar11,uVar11 + uVar10));
      uVar14 = uVar10 - (param_3 + (uVar12 < param_4));
      uVar9 = uVar10;
      uVar11 = uVar12;
      if (-1 < (longlong)uVar14) {
        uVar9 = uVar14;
        uVar11 = uVar12 - param_4;
      }
      bVar16 = -1 < (longlong)uVar14 ||
               param_3 <= uVar10 && (ulonglong)(uVar12 < param_4) <= uVar10 - param_3;
      lVar13 = lVar13 + -1;
    } while (lVar13 != 0);
    lVar4 = uVar6 * 2 + (ulonglong)(CARRY8(uVar7,(ulonglong)bVar16) || CARRY8(uVar7,uVar7 + bVar16))
    ;
    if (uVar2 == (uint)uVar3) {
      return lVar4;
    }
    return -((ulonglong)(uVar7 * 2 + (ulonglong)bVar16 != 0) + lVar4);
  }
  return 0;
}


