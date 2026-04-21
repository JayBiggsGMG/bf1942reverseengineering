/*
 * Program: Battlefield 1942
 * Function: FUN_007a2c18
 * Entry: 007a2c18
 * Naming: address-based
 */


undefined4 FUN_007a2c18(longlong param_1,int *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar9;
  int iVar10;
  longlong lVar11;
  int iVar13;
  longlong lVar12;
  longlong lVar14;
  undefined8 *puVar15;
  undefined4 *puVar16;
  ulonglong uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  undefined4 *puVar23;
  longlong lVar24;
  undefined4 *puVar25;
  int iVar26;
  ulonglong uVar27;
  
  uVar8 = 0;
  iVar10 = 0;
  iVar3 = (int)param_1;
  uVar2 = **(uint **)(iVar3 + 0x39c);
  uVar9 = ((ulonglong)*(ushort *)*param_2 << 0x20) >> 0x26;
  uVar7 = uVar9 & 0x1f;
  uVar17 = 0x20 - uVar7;
  iVar18 = (int)uVar17;
  lVar11 = (ulonglong)uVar2 - (((ulonglong)*(ushort *)*param_2 << 0x20) >> 0x23 & 0xf8);
  if (iVar18 < 0x20) {
    if (8 < (uint)uVar7) {
      bVar5 = false;
      if ((iVar18 < 0x21) && (iVar18 < 0x7fffffff)) {
        bVar5 = true;
      }
      if (bVar5) {
        uVar7 = (0x1f - uVar17 << 0x20) >> 0x23;
        lVar24 = param_1 + (uVar17 & 0x1fffffff) * 8;
        if (iVar18 < 0x18) {
          do {
            iVar18 = (int)lVar11;
            iVar26 = uVar8 + 2;
            iVar22 = uVar8 + 3;
            iVar4 = (int)lVar24;
            *(undefined8 *)(iVar4 + 0x218) = *(undefined8 *)(iVar18 + iVar10);
            iVar21 = uVar8 + 4;
            iVar20 = uVar8 + 5;
            iVar19 = uVar8 + 6;
            iVar13 = uVar8 + 7;
            *(undefined8 *)(iVar4 + 0x220) = *(undefined8 *)(iVar18 + (uVar8 + 1) * 8);
            uVar8 = uVar8 + 8;
            *(undefined8 *)(iVar4 + 0x228) = *(undefined8 *)(iVar18 + iVar26 * 8);
            iVar10 = iVar10 + 0x40;
            uVar17 = uVar17 + 8;
            *(undefined8 *)(iVar4 + 0x230) = *(undefined8 *)(iVar18 + iVar22 * 8);
            *(undefined8 *)(iVar4 + 0x238) = *(undefined8 *)(iVar18 + iVar21 * 8);
            *(undefined8 *)(iVar4 + 0x240) = *(undefined8 *)(iVar18 + iVar20 * 8);
            *(undefined8 *)(iVar4 + 0x248) = *(undefined8 *)(iVar18 + iVar19 * 8);
            *(undefined8 *)(iVar4 + 0x250) = *(undefined8 *)(iVar18 + iVar13 * 8);
            lVar24 = lVar24 + 0x40;
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
        }
      }
    }
    lVar24 = 0x20 - uVar17;
    lVar14 = lVar11 + ((ulonglong)uVar8 & 0x1fffffff) * 8;
    lVar12 = param_1 + (uVar17 & 0x1fffffff) * 8;
    if ((int)uVar17 < 0x20) {
      do {
        puVar15 = (undefined8 *)lVar14;
        lVar14 = lVar14 + 8;
        *(undefined8 *)((int)lVar12 + 0x218) = *puVar15;
        lVar12 = lVar12 + 8;
        lVar24 = lVar24 + -1;
      } while (lVar24 != 0);
    }
  }
  uVar7 = ((ulonglong)*(byte *)*param_2 << 0x20) >> 0x23;
  if ((uVar9 & 1) != 0) {
    lVar11 = lVar11 + -8;
  }
  uVar9 = 0x20 - uVar7;
  iVar10 = (int)uVar9;
  uVar8 = 0;
  lVar11 = lVar11 + uVar7 * -4;
  iVar18 = 0;
  if (iVar10 < 0x20) {
    if (8 < *(byte *)*param_2 >> 3) {
      bVar5 = false;
      if ((iVar10 < 0x21) && (iVar10 < 0x7fffffff)) {
        bVar5 = true;
      }
      if (bVar5) {
        uVar7 = (0x1f - uVar9 << 0x20) >> 0x23;
        lVar24 = param_1 + (uVar9 & 0x3fffffff) * 4;
        if (iVar10 < 0x18) {
          do {
            iVar10 = (int)lVar11;
            iVar26 = uVar8 + 2;
            iVar22 = uVar8 + 3;
            iVar4 = (int)lVar24;
            *(undefined4 *)(iVar4 + 0x318) = *(undefined4 *)(iVar10 + iVar18);
            iVar21 = uVar8 + 4;
            iVar20 = uVar8 + 5;
            iVar19 = uVar8 + 6;
            iVar13 = uVar8 + 7;
            *(undefined4 *)(iVar4 + 0x31c) = *(undefined4 *)(iVar10 + (uVar8 + 1) * 4);
            uVar8 = uVar8 + 8;
            *(undefined4 *)(iVar4 + 800) = *(undefined4 *)(iVar10 + iVar26 * 4);
            iVar18 = iVar18 + 0x20;
            uVar9 = uVar9 + 8;
            *(undefined4 *)(iVar4 + 0x324) = *(undefined4 *)(iVar10 + iVar22 * 4);
            *(undefined4 *)(iVar4 + 0x328) = *(undefined4 *)(iVar10 + iVar21 * 4);
            *(undefined4 *)(iVar4 + 0x32c) = *(undefined4 *)(iVar10 + iVar20 * 4);
            *(undefined4 *)(iVar4 + 0x330) = *(undefined4 *)(iVar10 + iVar19 * 4);
            *(undefined4 *)(iVar4 + 0x334) = *(undefined4 *)(iVar10 + iVar13 * 4);
            lVar24 = lVar24 + 0x20;
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
        }
      }
    }
    lVar24 = 0x20 - uVar9;
    lVar14 = lVar11 + ((ulonglong)uVar8 & 0x3fffffff) * 4;
    lVar12 = param_1 + (uVar9 & 0x3fffffff) * 4;
    if ((int)uVar9 < 0x20) {
      do {
        puVar25 = (undefined4 *)lVar14;
        lVar14 = lVar14 + 4;
        *(undefined4 *)((int)lVar12 + 0x318) = *puVar25;
        lVar12 = lVar12 + 4;
        lVar24 = lVar24 + -1;
      } while (lVar24 != 0);
    }
  }
  if ((((ulonglong)*(byte *)(*param_2 + 1) << 0x20) >> 0x22 & 1) != 0) {
    bVar1 = *(byte *)(*param_2 + 2);
    uVar7 = 0;
    iVar18 = 0;
    uVar8 = bVar1 >> 2 & 1;
    uVar17 = 0x20 - (((ulonglong)bVar1 << 0x20) >> 0x23);
    iVar10 = (int)uVar17;
    uVar9 = lVar11 + ((ulonglong)(uint)((int)(-uVar8 | uVar8) >> 0x1f) & 4) * -0x10 +
            ((ulonglong)bVar1 & 0xf8) * -2 & 0xfffffff0;
    if (iVar10 < 0x20) {
      if (8 < bVar1 >> 3) {
        bVar5 = false;
        if ((iVar10 < 0x21) && (iVar10 < 0x7fffffff)) {
          bVar5 = true;
        }
        if (bVar5) {
          uVar27 = (0x1f - uVar17 << 0x20) >> 0x23;
          lVar11 = param_1 + (uVar17 & 0xfffffff) * 0x10;
          if (iVar10 < 0x18) {
            do {
              iVar10 = (int)uVar9;
              iVar4 = iVar10 + iVar18;
              iVar6 = (int)uVar7;
              puVar23 = (undefined4 *)lVar11;
              *puVar23 = *(undefined4 *)(iVar18 + iVar10);
              iVar22 = (iVar6 + 6) * 0x10;
              puVar23[1] = *(undefined4 *)(iVar4 + 4);
              iVar21 = (iVar6 + 5) * 0x10;
              puVar25 = (undefined4 *)(iVar10 + (iVar6 + 1) * 0x10);
              puVar23[2] = *(undefined4 *)(iVar4 + 8);
              iVar26 = (iVar6 + 7) * 0x10;
              puVar16 = (undefined4 *)(iVar10 + (iVar6 + 4) * 0x10);
              iVar13 = iVar10 + iVar21;
              iVar19 = iVar10 + iVar22;
              iVar20 = iVar10 + iVar26;
              uVar7 = uVar7 + 8;
              puVar23[3] = *(undefined4 *)(iVar4 + 0xc);
              iVar18 = iVar18 + 0x80;
              uVar17 = uVar17 + 8;
              puVar23[4] = *puVar25;
              puVar23[5] = puVar25[1];
              puVar23[6] = puVar25[2];
              puVar23[7] = puVar25[3];
              puVar25 = (undefined4 *)((iVar6 + 2) * 0x10 + iVar10);
              puVar23[8] = *puVar25;
              puVar23[9] = puVar25[1];
              puVar23[10] = puVar25[2];
              puVar23[0xb] = puVar25[3];
              puVar25 = (undefined4 *)((iVar6 + 3) * 0x10 + iVar10);
              puVar23[0xc] = *puVar25;
              puVar23[0xd] = puVar25[1];
              puVar23[0xe] = puVar25[2];
              puVar23[0xf] = puVar25[3];
              puVar23[0x10] = *puVar16;
              puVar23[0x11] = puVar16[1];
              puVar23[0x12] = puVar16[2];
              puVar23[0x13] = puVar16[3];
              puVar23[0x14] = *(undefined4 *)(iVar21 + iVar10);
              puVar23[0x15] = *(undefined4 *)(iVar13 + 4);
              puVar23[0x16] = *(undefined4 *)(iVar13 + 8);
              puVar23[0x17] = *(undefined4 *)(iVar13 + 0xc);
              puVar23[0x18] = *(undefined4 *)(iVar22 + iVar10);
              puVar23[0x19] = *(undefined4 *)(iVar19 + 4);
              puVar23[0x1a] = *(undefined4 *)(iVar19 + 8);
              puVar23[0x1b] = *(undefined4 *)(iVar19 + 0xc);
              puVar23[0x1c] = *(undefined4 *)(iVar26 + iVar10);
              puVar23[0x1d] = *(undefined4 *)(iVar20 + 4);
              puVar23[0x1e] = *(undefined4 *)(iVar20 + 8);
              puVar23[0x1f] = *(undefined4 *)(iVar20 + 0xc);
              lVar11 = lVar11 + 0x80;
              uVar27 = uVar27 - 1;
            } while (uVar27 != 0);
          }
        }
      }
      lVar11 = 0x20 - uVar17;
      lVar24 = uVar9 + (uVar7 & 0xfffffff) * 0x10;
      param_1 = param_1 + (uVar17 & 0xfffffff) * 0x10;
      if ((int)uVar17 < 0x20) {
        do {
          puVar16 = (undefined4 *)lVar24;
          puVar25 = (undefined4 *)param_1;
          *puVar25 = *puVar16;
          puVar25[1] = puVar16[1];
          puVar25[2] = puVar16[2];
          lVar24 = lVar24 + 0x10;
          puVar25[3] = puVar16[3];
          param_1 = param_1 + 0x10;
          lVar11 = lVar11 + -1;
        } while (lVar11 != 0);
      }
    }
  }
  if ((((ulonglong)*(byte *)(*param_2 + 1) << 0x20) >> 0x25 & 1) != 0) {
    *(undefined4 *)(iVar3 + 0x398) = *(undefined4 *)(uVar2 + 4);
  }
  *(uint *)(iVar3 + 0x39c) = uVar2;
  return *(undefined4 *)(uVar2 + 8);
}


