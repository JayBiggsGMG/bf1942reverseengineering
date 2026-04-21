/*
 * Program: Battlefield 1942
 * Function: FUN_0038f8b0
 * Entry: 0038f8b0
 * Naming: address-based
 */


ulonglong FUN_0038f8b0(void)

{
  int iVar1;
  uint *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  int iVar6;
  longlong lVar7;
  ulonglong uVar8;
  int *piVar9;
  longlong lVar10;
  uint local_60 [2];
  undefined1 local_58;
  undefined1 local_57;
  undefined1 local_56;
  undefined1 local_55;
  undefined1 local_54;
  undefined1 local_53;
  undefined1 local_52;
  undefined1 local_51;
  undefined1 local_50;
  undefined1 local_4f;
  undefined1 local_4e;
  undefined1 local_4d;
  undefined1 local_4c;
  undefined1 local_4b;
  undefined1 local_4a;
  undefined1 local_49;
  
  uVar4 = ZEXT48(&stack0x00000000);
  local_58 = 0;
  local_57 = 1;
  local_56 = 2;
  local_55 = 3;
  local_54 = 4;
  local_53 = 5;
  local_52 = 6;
  local_51 = 7;
  local_50 = 8;
  local_4f = 9;
  local_4e = 10;
  local_4d = 0xb;
  local_4c = 0xc;
  local_4b = 0xd;
  local_4a = 0xe;
  local_49 = 0xf;
  lVar7 = ___lzo_align_gap(uVar4 - 0x48,4);
  lVar7 = (uVar4 - 0x48) + lVar7;
  uVar5 = lVar7 - (uVar4 - 0x48);
  uVar3 = uVar5 ^ 4;
  _memset(local_60,0xff,4);
  uVar8 = (ulonglong)(LZCOUNT(-1 - local_60[0]) << 0x20) >> 0x25;
  uVar8 = ((uVar5 << 0x20) >> 0x3f ^ 1) &
          ((longlong)((int)uVar3 >> 1) - (uVar3 & 4) << 0x20) >> 0x3f &
          (ulonglong)(LZCOUNT(local_60[0] >> 0x10 ^ 0xffff) << 0x20) >> 0x25 & uVar8 & uVar8 & uVar8
  ;
  piVar9 = (int *)lVar7;
  if ((int)uVar8 == 1) {
    lVar10 = 2;
    iVar6 = 0;
    do {
      iVar1 = (int)lVar7;
      uVar8 = uVar8 & (ulonglong)(LZCOUNT((int)piVar9 + (iVar6 - iVar1)) << 0x20) >> 0x25 &
              (ulonglong)(LZCOUNT((int)piVar9 + ((iVar6 + 4) - (iVar1 + 4))) << 0x20) >> 0x25 &
              (ulonglong)(LZCOUNT((int)piVar9 + ((iVar6 + 8) - (iVar1 + 8))) << 0x20) >> 0x25 &
              (ulonglong)(LZCOUNT((int)piVar9 + ((iVar6 + 0xc) - (iVar1 + 0xc))) << 0x20) >> 0x25;
      lVar7 = lVar7 + 0x10;
      iVar6 = iVar6 + 0x10;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
  }
  _memset(local_60,0,4);
  uVar3 = (ulonglong)(LZCOUNT(local_60[0]) << 0x20) >> 0x25;
  uVar3 = uVar8 & uVar3 & uVar3;
  if ((int)uVar3 == 1) {
    *piVar9 = (int)piVar9;
    piVar9[1] = (int)piVar9;
    piVar9[2] = (int)piVar9;
    piVar9[3] = (int)piVar9;
    piVar9[4] = (int)piVar9;
    piVar9[5] = (int)piVar9;
    piVar9[6] = (int)piVar9;
    piVar9[7] = (int)piVar9;
    piVar9[8] = (int)piVar9;
    piVar9[9] = (int)piVar9;
    _memset(piVar9 + 1,0,0x20);
    uVar3 = uVar3 & (ulonglong)(LZCOUNT((int)piVar9 - *piVar9) << 0x20) >> 0x25 &
            (ulonglong)(LZCOUNT(piVar9[1]) << 0x20) >> 0x25 &
            (ulonglong)(LZCOUNT(piVar9[2]) << 0x20) >> 0x25 &
            (ulonglong)(LZCOUNT(piVar9[3]) << 0x20) >> 0x25 &
            (ulonglong)(LZCOUNT(piVar9[4]) << 0x20) >> 0x25 &
            (ulonglong)(LZCOUNT(piVar9[5]) << 0x20) >> 0x25 &
            (ulonglong)(LZCOUNT(piVar9[6]) << 0x20) >> 0x25 &
            (ulonglong)(LZCOUNT(piVar9[7]) << 0x20) >> 0x25 &
            (ulonglong)(LZCOUNT(piVar9[8]) << 0x20) >> 0x25 &
            (ulonglong)(LZCOUNT((int)piVar9 - piVar9[9]) << 0x20) >> 0x25;
  }
  if ((int)uVar3 == 1) {
    lVar7 = ___lzo_align_gap(uVar4 - 0x57,4);
    uVar8 = lVar7 + 1;
    uVar5 = (uVar4 - 0x58) + uVar8;
    puVar2 = (uint *)uVar5;
    uVar3 = uVar3 & (ulonglong)(LZCOUNT((uint)puVar2 & 3) << 0x20) >> 0x25 &
            ((uVar8 | 0xfffffffffffffffe) - ((ulonglong)(lVar7 << 0x20) >> 0x21) << 0x20) >> 0x3f &
            ((uVar5 | ~(uVar4 - 0x57)) - ((uVar5 - (uVar4 - 0x57) << 0x20) >> 0x21) << 0x20) >> 0x3f
            & (ulonglong)((uint)(5 << (int)LZCOUNT((uint)uVar8 ^ 5)) >> 0x1f) &
            (ulonglong)
            ((uint)((int)&local_53 << (int)LZCOUNT((uint)&local_53 ^ (uint)puVar2)) >> 0x1f);
    if ((int)uVar3 == 1) {
      uVar3 = uVar3 & ((-(ulonglong)*puVar2 | (ulonglong)*puVar2) << 0x20) >> 0x3f &
              ((-(ulonglong)*(uint *)(&local_54 + (uint)uVar8) |
               (ulonglong)*(uint *)(&local_54 + (uint)uVar8)) << 0x20) >> 0x3f;
    }
  }
  return uVar3;
}


