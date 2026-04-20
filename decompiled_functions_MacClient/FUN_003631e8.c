/*
 * Program: Battlefield 1942
 * Function: FUN_003631e8
 * Entry: 003631e8
 * Naming: address-based
 */


uint FUN_003631e8(int *param_1,ulonglong param_2,uint param_3,int param_4,int param_5,int *param_6,
                 uint *param_7,int param_8)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  int *piVar12;
  uint uVar14;
  uint uVar15;
  ulonglong uVar13;
  ulonglong uVar16;
  int iVar17;
  uint uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  longlong lVar22;
  uint uVar23;
  uint uVar24;
  uint *puVar25;
  longlong lVar26;
  undefined8 *puVar27;
  longlong lVar28;
  ulonglong uVar29;
  ulonglong uVar30;
  longlong lVar31;
  uint *in_stack_00000038;
  uint *in_stack_0000003c;
  byte local_110;
  undefined2 uStack_10e;
  uint uStack_10c;
  uint local_108 [32];
  int local_88 [34];
  
  uVar7 = ZEXT48(&stack0x00000000);
  uVar19 = param_2;
  piVar12 = param_1;
  do {
    iVar17 = *piVar12;
    uVar19 = uVar19 - 1;
    piVar12 = piVar12 + 1;
    local_108[iVar17] = local_108[iVar17] + 1;
  } while (uVar19 != 0);
  if ((param_2 & 0xffffffff) == 0) {
    *param_6 = 0;
    uVar6 = 0;
    *param_7 = 0;
  }
  else {
    lVar31 = 3;
    lVar11 = uVar7 - 0x104;
    uVar19 = 1;
    do {
      piVar12 = (int *)lVar11;
      uVar8 = uVar19;
      if ((((*piVar12 != 0) || (uVar8 = uVar19 + 1, piVar12[1] != 0)) ||
          (uVar8 = uVar19 + 2, piVar12[2] != 0)) ||
         ((uVar8 = uVar19 + 3, piVar12[3] != 0 || (uVar8 = uVar19 + 4, piVar12[4] != 0)))) break;
      lVar11 = lVar11 + 0x14;
      uVar19 = uVar19 + 5;
      lVar31 = lVar31 + -1;
      uVar8 = uVar19;
    } while (lVar31 != 0);
    uVar19 = (ulonglong)*param_7;
    if ((ulonglong)*param_7 < (uVar8 & 0xffffffff)) {
      uVar19 = uVar8;
    }
    lVar31 = 3;
    lVar11 = uVar7 - 0xcc;
    uVar20 = 0xf;
    do {
      piVar12 = (int *)lVar11;
      uVar21 = uVar20;
      if (((*piVar12 != 0) || (uVar21 = uVar20 - 1, piVar12[-1] != 0)) ||
         ((uVar21 = uVar20 - 2, piVar12[-2] != 0 ||
          ((uVar21 = uVar20 - 3, piVar12[-3] != 0 || (uVar21 = uVar20 - 4, piVar12[-4] != 0))))))
      break;
      lVar11 = lVar11 + -0x14;
      uVar20 = uVar20 - 5;
      lVar31 = lVar31 + -1;
      uVar21 = uVar20;
    } while (lVar31 != 0);
    if ((uVar21 & 0xffffffff) < (uVar19 & 0xffffffff)) {
      uVar19 = uVar21;
    }
    lVar11 = uVar21 - uVar8;
    uVar6 = (uint)uVar19;
    *param_7 = uVar6;
    uVar20 = (ulonglong)(uint)(1 << ((uint)uVar8 & 0x3f));
    lVar31 = (uVar7 - 0x108) + (uVar8 & 0x3fffffff) * 4;
    if ((uVar8 & 0xffffffff) < (uVar21 & 0xffffffff)) {
      do {
        uVar20 = uVar20 - *(uint *)lVar31;
        if ((longlong)uVar20 < 0) {
          return 0xfffffffd;
        }
        uVar20 = (uVar20 & 0x7fffffff) << 1;
        lVar31 = lVar31 + 4;
        lVar11 = lVar11 + -1;
      } while (lVar11 != 0);
    }
    iVar17 = (int)((uVar21 & 0xffffffff) << 2);
    uVar23 = *(uint *)((int)local_108 + iVar17);
    lVar11 = uVar20 - uVar23;
    if (lVar11 < 0) {
      uVar6 = 0xfffffffd;
    }
    else {
      iVar3 = (int)lVar11;
      *(uint *)((int)local_108 + iVar17) = uVar23 + iVar3;
      iVar17 = 0;
      lVar11 = uVar7 - 0x104;
      lVar31 = uVar7 - 0x80;
      uVar20 = uVar21;
      while (uVar20 = uVar20 - 1, uVar20 != 0) {
        piVar12 = (int *)lVar11;
        lVar11 = lVar11 + 4;
        iVar17 = iVar17 + *piVar12;
        *(int *)lVar31 = iVar17;
        lVar31 = lVar31 + 4;
      }
      uVar23 = 0;
      do {
        iVar17 = *param_1;
        param_1 = param_1 + 1;
        if (iVar17 != 0) {
          iVar9 = local_88[iVar17];
          in_stack_0000003c[iVar9] = uVar23;
          local_88[iVar17] = iVar9 + 1;
        }
        uVar23 = uVar23 + 1;
      } while ((ulonglong)uVar23 < (param_2 & 0xffffffff));
      uVar20 = 0;
      puVar25 = in_stack_0000003c + *(int *)((int)local_88 + (int)((uVar21 & 0xffffffff) << 2));
      uVar23 = 0;
      lVar11 = -uVar19;
      lVar31 = (uVar7 - 0x108) + (uVar8 & 0x3fffffff) * 4;
      uVar18 = 0xffffffff;
      iVar17 = 0;
      while( true ) {
        iVar9 = (int)uVar8;
        if ((int)uVar21 < iVar9) break;
        uVar16 = (ulonglong)*(uint *)lVar31;
        uVar5 = uVar16;
        for (; uVar16 != 0; uVar16 = uVar16 - 1) {
          lVar10 = ((ulonglong)uVar18 & 0x3fffffff) * 4;
          lVar28 = (uVar7 - 0x88) + lVar10;
          lVar10 = (uVar7 - 200) + lVar10;
          while( true ) {
            uVar24 = (uint)lVar11;
            uVar15 = (uint)uVar20;
            if (iVar9 <= (int)(uVar24 + uVar6)) break;
            lVar11 = lVar11 + uVar19;
            lVar26 = lVar10 + 4;
            lVar28 = lVar28 + 4;
            uVar18 = uVar18 + 1;
            uVar13 = uVar21 - lVar11;
            if ((uVar19 & 0xffffffff) < (uVar21 - lVar11 & 0xffffffff)) {
              uVar13 = uVar19;
            }
            uVar30 = uVar8 - lVar11;
            uVar24 = (uint)uVar30;
            uVar29 = (ulonglong)(uint)(1 << (uVar24 & 0x3f));
            if (((uVar5 & 0xffffffff) < uVar29) &&
               (uVar29 = uVar29 - uVar5, lVar22 = lVar31,
               (uVar30 & 0xffffffff) < (uVar13 & 0xffffffff))) {
              while( true ) {
                uVar30 = uVar30 + 1;
                uVar24 = (uint)uVar30;
                if ((uVar13 & 0xffffffff) <= (uVar30 & 0xffffffff)) break;
                puVar4 = (uint *)(lVar22 + 4);
                uVar29 = (uVar29 & 0x7fffffff) * 2;
                if (uVar29 <= *puVar4) break;
                uVar29 = uVar29 - *puVar4;
                lVar22 = lVar22 + 4;
              }
            }
            uVar1 = *in_stack_00000038;
            uVar23 = 1 << (uVar24 & 0x3f);
            uVar14 = uVar1 + uVar23;
            if (0x5a0 < uVar14) {
              return 0xfffffffc;
            }
            *in_stack_00000038 = uVar14;
            iVar17 = param_8 + uVar1 * 8;
            *(int *)lVar26 = iVar17;
            if (uVar18 == 0) {
              *param_6 = iVar17;
              lVar10 = lVar26;
            }
            else {
              iVar2 = *(int *)lVar10;
              uVar1 = uVar15 >> ((int)lVar11 - uVar6 & 0x3f);
              uVar14 = iVar17 - iVar2;
              uStack_10c = (((int)uVar14 >> 3) + (uint)((int)uVar14 < 0 && (uVar14 & 7) != 0)) -
                           uVar1;
              *(uint *)lVar28 = uVar15;
              *(ulonglong *)(iVar2 + uVar1 * 8) =
                   CONCAT44(CONCAT22(CONCAT11((char)uVar24,(char)uVar19),uStack_10e),uStack_10c);
              lVar10 = lVar26;
            }
          }
          if (in_stack_0000003c < puVar25) {
            uStack_10c = *in_stack_0000003c;
            if (uStack_10c < param_3) {
              local_110 = ~-(uStack_10c < 0x100) & 0x60;
              in_stack_0000003c = in_stack_0000003c + 1;
            }
            else {
              iVar2 = (uStack_10c - param_3) * 4;
              in_stack_0000003c = in_stack_0000003c + 1;
              uStack_10c = *(uint *)(param_4 + iVar2);
              local_110 = (char)*(undefined4 *)(param_5 + iVar2) + 0x50;
            }
          }
          else {
            local_110 = 0xc0;
          }
          uVar15 = uVar15 >> (uVar24 & 0x3f);
          iVar2 = 1 << ((uint)(uVar8 - lVar11) & 0x3f);
          puVar27 = (undefined8 *)(iVar17 + uVar15 * 8);
          for (; uVar13 = (ulonglong)(uint)(1 << (iVar9 - 1U & 0x3f)), uVar15 < uVar23;
              uVar15 = uVar15 + iVar2) {
            *puVar27 = CONCAT44(CONCAT22(CONCAT11(local_110,(char)(uVar8 - lVar11)),uStack_10e),
                                uStack_10c);
            puVar27 = puVar27 + iVar2;
          }
          while ((uVar20 & uVar13) != 0) {
            uVar20 = uVar20 ^ uVar13;
            uVar13 = (uVar13 << 0x20) >> 0x21;
          }
          uVar20 = uVar20 ^ uVar13;
          for (lVar10 = (uVar7 - 0x88) + ((ulonglong)uVar18 & 0x3fffffff) * 4;
              (uVar20 & (ulonglong)(uint)(1 << (uVar24 & 0x3f)) - 1) != (ulonglong)*(uint *)lVar10;
              lVar10 = lVar10 + -4) {
            lVar11 = lVar11 - uVar19;
            uVar24 = (uint)lVar11;
            uVar18 = uVar18 - 1;
          }
          uVar5 = uVar5 - 1;
        }
        lVar31 = lVar31 + 4;
        uVar8 = uVar8 + 1;
      }
      uVar6 = 0;
      if ((iVar3 != 0) && ((int)uVar21 != 1)) {
        uVar6 = 1;
      }
      uVar6 = (int)(-uVar6 | uVar6) >> 0x1f & 0xfffffffb;
    }
  }
  return uVar6;
}


