/*
 * Program: Battlefield 1942
 * Function: _inflate_fast
 * Entry: 0036240c
 * Naming: semantic
 */


undefined8 _inflate_fast(int param_1,int param_2,int param_3,int param_4,int param_5,int *param_6)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  ulonglong uVar9;
  byte *pbVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  byte *pbVar13;
  ulonglong uVar14;
  uint uVar15;
  uint uVar16;
  ulonglong uVar17;
  uint uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  
  puVar8 = *(undefined1 **)(param_5 + 0x34);
  pbVar10 = (byte *)*param_6;
  uVar9 = (ulonglong)(uint)param_6[1];
  uVar16 = *(uint *)(param_5 + 0x20);
  uVar17 = (ulonglong)*(uint *)(param_5 + 0x1c);
  if (puVar8 < *(undefined1 **)(param_5 + 0x30)) {
    puVar7 = *(undefined1 **)(param_5 + 0x30) + (-1 - (int)puVar8);
  }
  else {
    puVar7 = (undefined1 *)(*(int *)(param_5 + 0x2c) - (int)puVar8);
  }
  uVar3 = *(uint *)(&_inflate_mask + param_2 * 4);
  uVar4 = *(uint *)(&_inflate_mask + param_1 * 4);
LAB_00362488:
  for (; (uVar17 & 0xffffffff) < 0x14; uVar17 = uVar17 + 8) {
    bVar1 = *pbVar10;
    uVar9 = uVar9 - 1;
    pbVar10 = pbVar10 + 1;
    uVar16 = uVar16 | (uint)bVar1 << ((uint)uVar17 & 0x3f);
  }
  iVar5 = (uVar16 & uVar4) * 8;
  uVar14 = (ulonglong)*(byte *)(param_3 + iVar5);
  pbVar13 = (byte *)(param_3 + iVar5);
  if (uVar14 != 0) {
LAB_003624c8:
    uVar16 = uVar16 >> (pbVar13[1] & 0x3f);
    uVar17 = uVar17 - pbVar13[1];
    if ((uVar14 & 0x10) == 0) goto LAB_003627fc;
    uVar17 = uVar17 - (uVar14 & 0xf);
    uVar6 = *(int *)(pbVar13 + 4) +
            (uVar16 & *(uint *)(&_inflate_mask + ((uint)(uVar14 << 2) & 0x3c)));
    uVar16 = uVar16 >> (int)(uVar14 & 0xf);
    uVar14 = (0x16 - uVar17 << 0x20) >> 0x23;
    if ((uVar17 & 0xffffffff) < 0xf) {
      uVar19 = (uVar14 << 0x20) >> 0x23;
      if (uVar19 == 0) goto LAB_003625b0;
      do {
        uVar9 = uVar9 - 8;
        uVar18 = (uint)uVar17;
        uVar16 = uVar16 | (uint)*pbVar10 << (uVar18 & 0x3f) |
                 (uint)pbVar10[1] << (uVar18 + 8 & 0x3f) |
                 (uint)pbVar10[2] << (uVar18 + 0x10 & 0x3f) |
                 (uint)pbVar10[3] << (uVar18 + 0x18 & 0x3f) |
                 (uint)pbVar10[4] << (uVar18 + 0x20 & 0x3f) |
                 (uint)pbVar10[5] << (uVar18 + 0x28 & 0x3f) |
                 (uint)pbVar10[6] << (uVar18 + 0x30 & 0x3f) |
                 (uint)pbVar10[7] << (uVar18 + 0x38 & 0x3f);
        uVar17 = uVar17 + 0x40;
        pbVar10 = pbVar10 + 8;
        uVar19 = uVar19 - 1;
      } while (uVar19 != 0);
      for (uVar14 = uVar14 & 7; uVar14 != 0; uVar14 = uVar14 - 1) {
LAB_003625b0:
        bVar1 = *pbVar10;
        uVar9 = uVar9 - 1;
        pbVar10 = pbVar10 + 1;
        uVar16 = uVar16 | (uint)bVar1 << ((uint)uVar17 & 0x3f);
        uVar17 = uVar17 + 8;
      }
    }
    iVar5 = (uVar16 & uVar3) * 8;
    bVar1 = *(byte *)(param_4 + iVar5);
    pbVar13 = (byte *)(param_4 + iVar5);
    while( true ) {
      uVar16 = uVar16 >> (pbVar13[1] & 0x3f);
      uVar17 = uVar17 - pbVar13[1];
      if ((bVar1 & 0x10) != 0) break;
      if ((bVar1 & 0x40) != 0) {
        param_6[6] = (int)"invalid distance code";
        uVar14 = (uVar17 << 0x20) >> 0x23;
        uVar19 = (uint)param_6[1] - uVar9;
        if (uVar14 < ((uint)param_6[1] - uVar9 & 0xffffffff)) {
          uVar19 = uVar14;
        }
        *(uint *)(param_5 + 0x20) = uVar16;
        *(int *)(param_5 + 0x1c) = (int)uVar17 - (int)((uVar19 & 0xffffffff) << 3);
        iVar5 = (int)pbVar10 - (int)uVar19;
        param_6[1] = (int)uVar9 + (int)uVar19;
        param_6[2] = param_6[2] + (iVar5 - *param_6);
        *param_6 = iVar5;
        *(undefined1 **)(param_5 + 0x34) = puVar8;
        return 0xfffffffffffffffd;
      }
      pbVar13 = pbVar13 + (uVar16 & *(uint *)(&_inflate_mask + (uint)bVar1 * 4)) * 8 +
                          *(int *)(pbVar13 + 4) * 8;
      bVar1 = *pbVar13;
    }
    uVar19 = (ulonglong)bVar1 & 0xf;
    uVar14 = ((uVar19 + 7) - uVar17 << 0x20) >> 0x23;
    if ((uVar17 & 0xffffffff) < uVar19) {
      uVar20 = (uVar14 << 0x20) >> 0x23;
      if (uVar20 != 0) {
        do {
          uVar9 = uVar9 - 8;
          uVar18 = (uint)uVar17;
          uVar16 = uVar16 | (uint)*pbVar10 << (uVar18 & 0x3f) |
                   (uint)pbVar10[1] << (uVar18 + 8 & 0x3f) |
                   (uint)pbVar10[2] << (uVar18 + 0x10 & 0x3f) |
                   (uint)pbVar10[3] << (uVar18 + 0x18 & 0x3f) |
                   (uint)pbVar10[4] << (uVar18 + 0x20 & 0x3f) |
                   (uint)pbVar10[5] << (uVar18 + 0x28 & 0x3f) |
                   (uint)pbVar10[6] << (uVar18 + 0x30 & 0x3f) |
                   (uint)pbVar10[7] << (uVar18 + 0x38 & 0x3f);
          uVar17 = uVar17 + 0x40;
          pbVar10 = pbVar10 + 8;
          uVar20 = uVar20 - 1;
        } while (uVar20 != 0);
        uVar14 = uVar14 & 7;
        if (uVar14 == 0) goto LAB_003626c8;
      }
      do {
        bVar1 = *pbVar10;
        uVar9 = uVar9 - 1;
        pbVar10 = pbVar10 + 1;
        uVar16 = uVar16 | (uint)bVar1 << ((uint)uVar17 & 0x3f);
        uVar17 = uVar17 + 8;
        uVar14 = uVar14 - 1;
      } while (uVar14 != 0);
    }
LAB_003626c8:
    uVar17 = uVar17 - uVar19;
    uVar18 = (int)puVar8 - *(int *)(param_5 + 0x28);
    uVar15 = *(int *)(pbVar13 + 4) + (uVar16 & *(uint *)(&_inflate_mask + (int)(uVar19 << 2)));
    uVar16 = uVar16 >> (int)uVar19;
    puVar7 = puVar7 + -uVar6;
    if (uVar18 < uVar15) {
      uVar15 = uVar15 - uVar18;
      puVar12 = (undefined1 *)(*(int *)(param_5 + 0x2c) - uVar15);
      if (uVar15 < uVar6) {
        uVar6 = uVar6 - uVar15;
        do {
          uVar2 = *puVar12;
          uVar15 = uVar15 - 1;
          puVar12 = puVar12 + 1;
          *puVar8 = uVar2;
          puVar8 = puVar8 + 1;
        } while (uVar15 != 0);
        puVar12 = *(undefined1 **)(param_5 + 0x28);
      }
    }
    else {
      puVar11 = puVar8 + -uVar15;
      uVar6 = uVar6 - 2;
      *puVar8 = *puVar11;
      puVar12 = puVar11 + 2;
      puVar8[1] = puVar11[1];
      puVar8 = puVar8 + 2;
    }
    do {
      uVar2 = *puVar12;
      uVar6 = uVar6 - 1;
      puVar12 = puVar12 + 1;
      *puVar8 = uVar2;
      puVar8 = puVar8 + 1;
    } while (uVar6 != 0);
    goto LAB_00362910;
  }
  bVar1 = pbVar13[1];
  puVar7 = puVar7 + -1;
  uVar16 = uVar16 >> (bVar1 & 0x3f);
  *puVar8 = (char)*(undefined4 *)(pbVar13 + 4);
  uVar17 = uVar17 - bVar1;
  puVar8 = puVar8 + 1;
  goto LAB_00362910;
LAB_003627fc:
  if ((uVar14 & 0x40) != 0) {
    if ((uVar14 & 0x20) != 0) {
      uVar14 = (uVar17 << 0x20) >> 0x23;
      uVar19 = (uint)param_6[1] - uVar9;
      if (uVar14 < ((uint)param_6[1] - uVar9 & 0xffffffff)) {
        uVar19 = uVar14;
      }
      *(uint *)(param_5 + 0x20) = uVar16;
      *(int *)(param_5 + 0x1c) = (int)uVar17 - (int)((uVar19 & 0xffffffff) << 3);
      iVar5 = (int)pbVar10 - (int)uVar19;
      param_6[1] = (int)uVar9 + (int)uVar19;
      param_6[2] = param_6[2] + (iVar5 - *param_6);
      *param_6 = iVar5;
      *(undefined1 **)(param_5 + 0x34) = puVar8;
      return 1;
    }
    param_6[6] = (int)"invalid literal/length code";
    uVar14 = (uVar17 << 0x20) >> 0x23;
    uVar19 = (uint)param_6[1] - uVar9;
    if (uVar14 < ((uint)param_6[1] - uVar9 & 0xffffffff)) {
      uVar19 = uVar14;
    }
    *(uint *)(param_5 + 0x20) = uVar16;
    *(int *)(param_5 + 0x1c) = (int)uVar17 - (int)((uVar19 & 0xffffffff) << 3);
    iVar5 = (int)pbVar10 - (int)uVar19;
    param_6[1] = (int)uVar9 + (int)uVar19;
    param_6[2] = param_6[2] + (iVar5 - *param_6);
    *param_6 = iVar5;
    *(undefined1 **)(param_5 + 0x34) = puVar8;
    return 0xfffffffffffffffd;
  }
  pbVar13 = pbVar13 + (uVar16 & *(uint *)(&_inflate_mask + (int)(uVar14 << 2))) * 8 +
                      *(int *)(pbVar13 + 4) * 8;
  uVar14 = (ulonglong)*pbVar13;
  if (uVar14 == 0) goto code_r0x0036282c;
  goto LAB_003624c8;
code_r0x0036282c:
  bVar1 = pbVar13[1];
  puVar7 = puVar7 + -1;
  uVar16 = uVar16 >> (bVar1 & 0x3f);
  *puVar8 = (char)*(undefined4 *)(pbVar13 + 4);
  uVar17 = uVar17 - bVar1;
  puVar8 = puVar8 + 1;
LAB_00362910:
  if ((puVar7 < (undefined1 *)0x102) || ((uVar9 & 0xffffffff) < 10)) {
    uVar14 = (uVar17 << 0x20) >> 0x23;
    uVar19 = (uint)param_6[1] - uVar9;
    if (uVar14 < ((uint)param_6[1] - uVar9 & 0xffffffff)) {
      uVar19 = uVar14;
    }
    *(uint *)(param_5 + 0x20) = uVar16;
    *(int *)(param_5 + 0x1c) = (int)uVar17 - (int)((uVar19 & 0xffffffff) << 3);
    iVar5 = (int)pbVar10 - (int)uVar19;
    param_6[1] = (int)uVar9 + (int)uVar19;
    param_6[2] = param_6[2] + (iVar5 - *param_6);
    *param_6 = iVar5;
    *(undefined1 **)(param_5 + 0x34) = puVar8;
    return 0;
  }
  goto LAB_00362488;
}


