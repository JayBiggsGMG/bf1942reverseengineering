/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureConverter::convert
 * Entry: 002264e0
 * Naming: semantic
 */


/* dice::ref2::rend::TextureConverter::convert(dice::ref2::rend::TextureConversionInfo const&) */

undefined8 __thiscall
dice::ref2::rend::TextureConverter::convert(TextureConverter *this,TextureConversionInfo *param_1)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  byte bVar5;
  char cVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  ushort uVar9;
  uint uVar10;
  void *pvVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  ushort *puVar15;
  byte *pbVar16;
  byte *pbVar17;
  bool bVar18;
  int iVar19;
  uint uVar20;
  longlong lVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  ulonglong uVar26;
  size_t sVar28;
  longlong lVar27;
  byte *pbVar29;
  uint *puVar30;
  ushort *puVar31;
  undefined1 *puVar32;
  int iVar33;
  uint uVar34;
  undefined1 *puVar36;
  int iVar37;
  ulonglong uVar35;
  longlong lVar38;
  int iVar39;
  char *pcVar40;
  uint uVar41;
  uint uVar42;
  ulonglong uVar43;
  int iVar44;
  int iVar45;
  ulonglong uVar46;
  longlong lVar47;
  int iVar50;
  longlong lVar48;
  ulonglong uVar49;
  int iVar51;
  int iVar52;
  int iVar53;
  int iVar54;
  ulonglong *puVar55;
  undefined8 uVar56;
  longlong lVar57;
  ulonglong uVar58;
  ulonglong uVar59;
  ulonglong uVar60;
  ulonglong uVar61;
  ulonglong uVar62;
  ulonglong uVar63;
  uint uStack_9c;
  char local_98 [4];
  undefined1 local_94;
  undefined1 local_93;
  undefined1 local_92;
  undefined1 local_91;
  byte local_90 [6];
  char local_8a;
  char local_89;
  char local_88;
  char local_87;
  char local_86;
  char local_85;
  undefined8 local_80;
  undefined8 local_78;
  char local_70 [6];
  undefined1 local_6a;
  undefined1 local_69;
  undefined1 local_68;
  byte local_67;
  byte local_66;
  byte local_65;
  undefined8 local_60;
  undefined8 local_58;
  char local_50 [6];
  undefined1 local_4a;
  undefined1 local_49;
  undefined1 local_48;
  byte local_47;
  byte local_46;
  byte local_45;
  
  uVar10 = *(uint *)(param_1 + 4);
  uVar56 = 1;
  iVar53 = *(int *)(param_1 + 0xc);
  uVar41 = *(uint *)(param_1 + 0x18);
  uVar60 = (ulonglong)uVar41;
  uVar25 = *(uint *)param_1;
  uVar59 = (ulonglong)uVar25;
  iVar50 = *(int *)(param_1 + 8);
  puVar55 = *(ulonglong **)(param_1 + 0x10);
  iVar51 = *(int *)(param_1 + 0x14);
  sVar28 = uVar41 * uVar10;
  pvVar11 = *(void **)(param_1 + 0x1c);
  uVar58 = ZEXT48(pvVar11);
  iVar54 = *(int *)(param_1 + 0x24);
  if ((iVar54 != 0) &&
     ((((iVar51 == 0xc || (iVar51 == 0xd)) || (iVar51 == 0xe)) ||
      ((iVar51 == 0xf || (iVar51 == 0x10)))))) {
    iVar54 = 0;
  }
  if (((iVar50 == iVar51) && (iVar53 * uVar10 == sVar28)) && (iVar54 == 0)) {
    _memcpy(pvVar11,puVar55,sVar28);
    uVar56 = 1;
  }
  else if (iVar50 == 6) {
    if (iVar51 == 6) {
      iVar50 = 0;
      lVar47 = 0;
      for (iVar51 = 0; iVar51 < (int)uVar10; iVar51 = iVar51 + 1) {
        _memcpy((void *)((int)pvVar11 + (int)lVar47),(void *)((int)puVar55 + iVar50),uVar25 << 1);
        iVar50 = iVar50 + iVar53;
        lVar47 = lVar47 + uVar60;
      }
    }
    else if (iVar51 == 1) {
      lVar47 = 0;
      iVar50 = 0;
      for (iVar51 = 0; iVar51 < (int)uVar10; iVar51 = iVar51 + 1) {
        lVar27 = uVar58 + lVar47;
        puVar31 = (ushort *)((int)puVar55 + iVar50);
        lVar21 = 0;
        if (0 < (int)uVar25) {
          if (8 < (int)uVar25) {
            bVar18 = false;
            if ((-1 < (int)uVar25) && ((int)uVar25 < 0x7fffffff)) {
              bVar18 = true;
            }
            if ((bVar18) && (uVar61 = (uVar59 - 1 << 0x20) >> 0x23, 0 < (int)(uVar25 - 8))) {
              do {
                lVar21 = lVar21 + 8;
                pbVar29 = (byte *)lVar27;
                *pbVar29 = (byte)(*puVar31 >> 8) & 0xf8;
                pbVar29[1] = (byte)((int)(*puVar31 & 0x7e0) >> 3);
                pbVar29[2] = (char)*puVar31 << 3;
                pbVar29[3] = (byte)(puVar31[1] >> 8) & 0xf8;
                pbVar29[4] = (byte)((int)(puVar31[1] & 0x7e0) >> 3);
                pbVar29[5] = (char)puVar31[1] << 3;
                pbVar29[6] = (byte)(puVar31[2] >> 8) & 0xf8;
                pbVar29[7] = (byte)((int)(puVar31[2] & 0x7e0) >> 3);
                pbVar29[8] = (char)puVar31[2] << 3;
                pbVar29[9] = (byte)(puVar31[3] >> 8) & 0xf8;
                pbVar29[10] = (byte)((int)(puVar31[3] & 0x7e0) >> 3);
                pbVar29[0xb] = (char)puVar31[3] << 3;
                pbVar29[0xc] = (byte)(puVar31[4] >> 8) & 0xf8;
                pbVar29[0xd] = (byte)((int)(puVar31[4] & 0x7e0) >> 3);
                pbVar29[0xe] = (char)puVar31[4] << 3;
                pbVar29[0xf] = (byte)(puVar31[5] >> 8) & 0xf8;
                pbVar29[0x10] = (byte)(((ulonglong)puVar31[5] << 0x20) >> 0x23) & 0xfc;
                pbVar29[0x11] = (char)puVar31[5] << 3;
                pbVar29[0x12] = (byte)(puVar31[6] >> 8) & 0xf8;
                pbVar29[0x13] = (byte)(((ulonglong)puVar31[6] << 0x20) >> 0x23) & 0xfc;
                pbVar29[0x14] = (char)puVar31[6] << 3;
                pbVar29[0x15] = (byte)(puVar31[7] >> 8) & 0xf8;
                pbVar29[0x16] = (byte)(((ulonglong)puVar31[7] << 0x20) >> 0x23) & 0xfc;
                puVar15 = puVar31 + 7;
                puVar31 = puVar31 + 8;
                pbVar29[0x17] = (char)*puVar15 << 3;
                lVar27 = lVar27 + 0x18;
                uVar61 = uVar61 - 1;
              } while (uVar61 != 0);
            }
          }
          lVar38 = uVar59 - lVar21;
          if ((int)lVar21 < (int)uVar25) {
            do {
              pbVar29 = (byte *)lVar27;
              *pbVar29 = (byte)(*puVar31 >> 8) & 0xf8;
              pbVar29[1] = (byte)(((ulonglong)*puVar31 << 0x20) >> 0x23) & 0xfc;
              uVar9 = *puVar31;
              puVar31 = puVar31 + 1;
              pbVar29[2] = (char)uVar9 << 3;
              lVar27 = lVar27 + 3;
              lVar38 = lVar38 + -1;
            } while (lVar38 != 0);
          }
        }
        lVar47 = lVar47 + uVar60;
        iVar50 = iVar50 + iVar53;
      }
    }
    else if (iVar51 - 2U < 2) {
      lVar47 = 0;
      iVar50 = 0;
      for (iVar51 = 0; iVar51 < (int)uVar10; iVar51 = iVar51 + 1) {
        lVar27 = uVar58 + lVar47;
        puVar31 = (ushort *)((int)puVar55 + iVar50);
        lVar21 = 0;
        if (0 < (int)uVar25) {
          if (8 < (int)uVar25) {
            bVar18 = false;
            if ((-1 < (int)uVar25) && ((int)uVar25 < 0x7fffffff)) {
              bVar18 = true;
            }
            if ((bVar18) && (uVar61 = (uVar59 - 1 << 0x20) >> 0x23, 0 < (int)(uVar25 - 8))) {
              do {
                puVar36 = (undefined1 *)lVar27;
                *puVar36 = 0xff;
                lVar21 = lVar21 + 8;
                puVar36[1] = (byte)(*puVar31 >> 8) & 0xf8;
                puVar36[2] = (char)((int)(*puVar31 & 0x7e0) >> 3);
                puVar36[3] = (char)*puVar31 << 3;
                puVar36[4] = 0xff;
                puVar36[5] = (byte)(puVar31[1] >> 8) & 0xf8;
                puVar36[6] = (char)((int)(puVar31[1] & 0x7e0) >> 3);
                puVar36[7] = (char)puVar31[1] << 3;
                puVar36[8] = 0xff;
                puVar36[9] = (byte)(puVar31[2] >> 8) & 0xf8;
                puVar36[10] = (char)((int)(puVar31[2] & 0x7e0) >> 3);
                puVar36[0xb] = (char)puVar31[2] << 3;
                puVar36[0xc] = 0xff;
                puVar36[0xd] = (byte)(puVar31[3] >> 8) & 0xf8;
                puVar36[0xe] = (byte)(((ulonglong)puVar31[3] << 0x20) >> 0x23) & 0xfc;
                puVar36[0xf] = (char)puVar31[3] << 3;
                puVar36[0x10] = 0xff;
                puVar36[0x11] = (byte)(puVar31[4] >> 8) & 0xf8;
                puVar36[0x12] = (byte)(((ulonglong)puVar31[4] << 0x20) >> 0x23) & 0xfc;
                puVar36[0x13] = (char)puVar31[4] << 3;
                puVar36[0x14] = 0xff;
                puVar36[0x15] = (byte)(puVar31[5] >> 8) & 0xf8;
                puVar36[0x16] = (char)((int)(puVar31[5] & 0x7e0) >> 3);
                puVar36[0x17] = (char)puVar31[5] << 3;
                puVar36[0x18] = 0xff;
                puVar36[0x19] = (byte)(puVar31[6] >> 8) & 0xf8;
                puVar36[0x1a] = (byte)(((ulonglong)puVar31[6] << 0x20) >> 0x23) & 0xfc;
                puVar36[0x1b] = (char)puVar31[6] << 3;
                puVar36[0x1c] = 0xff;
                puVar36[0x1d] = (byte)(puVar31[7] >> 8) & 0xf8;
                puVar36[0x1e] = (byte)(((ulonglong)puVar31[7] << 0x20) >> 0x23) & 0xfc;
                puVar15 = puVar31 + 7;
                puVar31 = puVar31 + 8;
                puVar36[0x1f] = (char)*puVar15 << 3;
                lVar27 = lVar27 + 0x20;
                uVar61 = uVar61 - 1;
              } while (uVar61 != 0);
            }
          }
          lVar38 = uVar59 - lVar21;
          if ((int)lVar21 < (int)uVar25) {
            do {
              puVar36 = (undefined1 *)lVar27;
              *puVar36 = 0xff;
              puVar36[1] = (byte)(*puVar31 >> 8) & 0xf8;
              puVar36[2] = (byte)(((ulonglong)*puVar31 << 0x20) >> 0x23) & 0xfc;
              uVar9 = *puVar31;
              puVar31 = puVar31 + 1;
              puVar36[3] = (char)uVar9 << 3;
              lVar27 = lVar27 + 4;
              lVar38 = lVar38 + -1;
            } while (lVar38 != 0);
          }
        }
        lVar47 = lVar47 + uVar60;
        iVar50 = iVar50 + iVar53;
      }
    }
    else {
      uVar56 = 0;
    }
  }
  else if (iVar50 == 1) {
    if (iVar51 == 1) {
      iVar50 = 0;
      lVar47 = 0;
      for (iVar51 = 0; iVar51 < (int)uVar10; iVar51 = iVar51 + 1) {
        _memcpy((void *)((int)pvVar11 + (int)lVar47),(void *)((int)puVar55 + iVar50),uVar25 * 3);
        iVar50 = iVar50 + iVar53;
        lVar47 = lVar47 + uVar60;
      }
    }
    else if (iVar51 - 2U < 2) {
      lVar47 = 0;
      iVar50 = 0;
      for (iVar51 = 0; iVar51 < (int)uVar10; iVar51 = iVar51 + 1) {
        lVar27 = uVar58 + lVar47;
        iVar54 = 0;
        lVar21 = 0;
        if (0 < (int)uVar25) {
          if (8 < (int)uVar25) {
            bVar18 = false;
            if ((-1 < (int)uVar25) && ((int)uVar25 < 0x7fffffff)) {
              bVar18 = true;
            }
            if ((bVar18) && (uVar61 = (uVar59 - 1 << 0x20) >> 0x23, 0 < (int)(uVar25 - 8))) {
              do {
                puVar30 = (uint *)lVar27;
                *puVar30 = (uint)*(byte *)((int)puVar55 + iVar54 + iVar50) << 0x10 |
                           (uint)*(byte *)((int)puVar55 + iVar54 + 2 + iVar50) |
                           (uint)*(byte *)((int)puVar55 + iVar54 + 1 + iVar50) << 8 | 0xff000000;
                lVar21 = lVar21 + 8;
                puVar30[1] = (uint)*(byte *)((int)puVar55 + iVar54 + 3 + iVar50) << 0x10 |
                             (uint)*(byte *)((int)puVar55 + iVar54 + 5 + iVar50) |
                             (uint)*(byte *)((int)puVar55 + iVar54 + 4 + iVar50) << 8 | 0xff000000;
                puVar30[2] = (uint)*(byte *)((int)puVar55 + iVar54 + 6 + iVar50) << 0x10 |
                             (uint)*(byte *)((int)puVar55 + iVar54 + 8 + iVar50) |
                             (uint)*(byte *)((int)puVar55 + iVar54 + 7 + iVar50) << 8 | 0xff000000;
                puVar30[3] = (uint)*(byte *)((int)puVar55 + iVar54 + 9 + iVar50) << 0x10 |
                             (uint)*(byte *)((int)puVar55 + iVar54 + 0xb + iVar50) |
                             (uint)*(byte *)((int)puVar55 + iVar54 + 10 + iVar50) << 8 | 0xff000000;
                puVar30[4] = (uint)*(byte *)((int)puVar55 + iVar54 + 0xc + iVar50) << 0x10 |
                             (uint)*(byte *)((int)puVar55 + iVar54 + 0xe + iVar50) |
                             (uint)*(byte *)((int)puVar55 + iVar54 + 0xd + iVar50) << 8 | 0xff000000
                ;
                puVar30[5] = (uint)*(byte *)((int)puVar55 + iVar54 + 0xf + iVar50) << 0x10 |
                             (uint)*(byte *)((int)puVar55 + iVar54 + 0x11 + iVar50) |
                             (uint)*(byte *)((int)puVar55 + iVar54 + 0x10 + iVar50) << 8 |
                             0xff000000;
                puVar30[6] = (uint)*(byte *)((int)puVar55 + iVar54 + 0x12 + iVar50) << 0x10 |
                             (uint)*(byte *)((int)puVar55 + iVar54 + 0x14 + iVar50) |
                             (uint)*(byte *)((int)puVar55 + iVar54 + 0x13 + iVar50) << 8 |
                             0xff000000;
                puVar30[7] = (uint)*(byte *)((int)puVar55 + iVar54 + 0x15 + iVar50) << 0x10 |
                             (uint)*(byte *)((int)puVar55 + iVar54 + 0x17 + iVar50) |
                             (uint)*(byte *)((int)puVar55 + iVar54 + 0x16 + iVar50) << 8 |
                             0xff000000;
                lVar27 = lVar27 + 0x20;
                iVar54 = iVar54 + 0x18;
                uVar61 = uVar61 - 1;
              } while (uVar61 != 0);
            }
          }
          lVar38 = uVar59 - lVar21;
          pbVar29 = (byte *)((int)puVar55 + iVar54 + iVar50);
          if ((int)lVar21 < (int)uVar25) {
            do {
              *(uint *)lVar27 =
                   (uint)*pbVar29 << 0x10 | (uint)pbVar29[2] | (uint)pbVar29[1] << 8 | 0xff000000;
              lVar27 = lVar27 + 4;
              pbVar29 = pbVar29 + 3;
              lVar38 = lVar38 + -1;
            } while (lVar38 != 0);
          }
        }
        lVar47 = lVar47 + uVar60;
        iVar50 = iVar50 + iVar53;
      }
    }
    else if (iVar51 == 6) {
      lVar47 = 0;
      iVar50 = 0;
      for (iVar51 = 0; iVar51 < (int)uVar10; iVar51 = iVar51 + 1) {
        lVar27 = uVar58 + lVar47;
        iVar54 = 0;
        lVar21 = 0;
        if (0 < (int)uVar25) {
          if (8 < (int)uVar25) {
            bVar18 = false;
            if ((-1 < (int)uVar25) && ((int)uVar25 < 0x7fffffff)) {
              bVar18 = true;
            }
            if ((bVar18) && (uVar61 = (uVar59 - 1 << 0x20) >> 0x23, 0 < (int)(uVar25 - 8))) {
              do {
                puVar31 = (ushort *)lVar27;
                *puVar31 = (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 1 + iVar50) >> 2) <<
                           5 | (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + iVar50) >> 3) <<
                               0xb | (ushort)((int)(uint)*(byte *)((int)puVar55 +
                                                                  iVar54 + 2 + iVar50) >> 3);
                puVar31[1] = (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 4 + iVar50) >> 2)
                             << 5 | (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 3 + iVar50)
                                           >> 3) << 0xb |
                                    (ushort)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 5 + iVar50
                                                                 ) >> 3);
                puVar31[2] = (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 7 + iVar50) >> 2)
                             << 5 | (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 6 + iVar50)
                                           >> 3) << 0xb |
                                    (ushort)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 8 + iVar50
                                                                 ) >> 3);
                puVar31[3] = (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 10 + iVar50) >> 2)
                             << 5 | (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 9 + iVar50)
                                           >> 3) << 0xb |
                                    (ushort)((int)(uint)*(byte *)((int)puVar55 +
                                                                 iVar54 + 0xb + iVar50) >> 3);
                puVar31[4] = (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0xd + iVar50) >> 2
                                    ) << 5 |
                             (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0xc + iVar50) >> 3
                                    ) << 0xb |
                             (ushort)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0xe + iVar50) >>
                                     3);
                puVar31[5] = (ushort)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0x11 + iVar50) >>
                                     3) |
                             (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0xf + iVar50) >> 3
                                    ) << 0xb |
                             (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0x10 + iVar50) >>
                                    2) << 5;
                lVar21 = lVar21 + 8;
                iVar37 = iVar54 + 0x15;
                puVar31[6] = (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0x13 + iVar50) >>
                                    2) << 5 |
                             (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0x12 + iVar50) >>
                                    3) << 0xb |
                             (ushort)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0x14 + iVar50) >>
                                     3);
                iVar52 = iVar54 + 0x16;
                iVar24 = iVar54 + 0x17;
                iVar54 = iVar54 + 0x18;
                puVar31[7] = (short)((int)(uint)*(byte *)((int)puVar55 + iVar52 + iVar50) >> 2) << 5
                             | (short)((int)(uint)*(byte *)((int)puVar55 + iVar37 + iVar50) >> 3) <<
                               0xb | (ushort)((int)(uint)*(byte *)((int)puVar55 + iVar24 + iVar50)
                                             >> 3);
                lVar27 = lVar27 + 0x10;
                uVar61 = uVar61 - 1;
              } while (uVar61 != 0);
            }
          }
          lVar38 = uVar59 - lVar21;
          pbVar29 = (byte *)((int)puVar55 + iVar54 + iVar50);
          if ((int)lVar21 < (int)uVar25) {
            do {
              bVar1 = *pbVar29;
              pbVar16 = pbVar29 + 1;
              pbVar17 = pbVar29 + 2;
              pbVar29 = pbVar29 + 3;
              *(ushort *)lVar27 =
                   (short)((int)(uint)*pbVar16 >> 2) << 5 |
                   (short)((int)(uint)bVar1 >> 3) << 0xb | (ushort)((int)(uint)*pbVar17 >> 3);
              lVar27 = lVar27 + 2;
              lVar38 = lVar38 + -1;
            } while (lVar38 != 0);
          }
        }
        lVar47 = lVar47 + uVar60;
        iVar50 = iVar50 + iVar53;
      }
    }
    else if (iVar51 == 7) {
      lVar47 = 0;
      iVar50 = 0;
      for (iVar51 = 0; iVar51 < (int)uVar10; iVar51 = iVar51 + 1) {
        lVar27 = uVar58 + lVar47;
        iVar54 = 0;
        lVar21 = 0;
        if (0 < (int)uVar25) {
          if (8 < (int)uVar25) {
            bVar18 = false;
            if ((-1 < (int)uVar25) && ((int)uVar25 < 0x7fffffff)) {
              bVar18 = true;
            }
            if ((bVar18) && (uVar61 = (uVar59 - 1 << 0x20) >> 0x23, 0 < (int)(uVar25 - 8))) {
              do {
                puVar31 = (ushort *)lVar27;
                *puVar31 = (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 1 + iVar50) >> 3) <<
                           5 | (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + iVar50) >> 3) <<
                               10 | (ushort)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 2 + iVar50
                                                                 ) >> 3);
                puVar31[1] = (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 4 + iVar50) >> 3)
                             << 5 | (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 3 + iVar50)
                                           >> 3) << 10 |
                                    (ushort)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 5 + iVar50
                                                                 ) >> 3);
                puVar31[2] = (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 7 + iVar50) >> 3)
                             << 5 | (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 6 + iVar50)
                                           >> 3) << 10 |
                                    (ushort)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 8 + iVar50
                                                                 ) >> 3);
                puVar31[3] = (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 10 + iVar50) >> 3)
                             << 5 | (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 9 + iVar50)
                                           >> 3) << 10 |
                                    (ushort)((int)(uint)*(byte *)((int)puVar55 +
                                                                 iVar54 + 0xb + iVar50) >> 3);
                puVar31[4] = (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0xd + iVar50) >> 3
                                    ) << 5 |
                             (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0xc + iVar50) >> 3
                                    ) << 10 |
                             (ushort)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0xe + iVar50) >>
                                     3);
                puVar31[5] = (ushort)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0x11 + iVar50) >>
                                     3) |
                             (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0xf + iVar50) >> 3
                                    ) << 10 |
                             (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0x10 + iVar50) >>
                                    3) << 5;
                lVar21 = lVar21 + 8;
                iVar37 = iVar54 + 0x15;
                puVar31[6] = (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0x13 + iVar50) >>
                                    3) << 5 |
                             (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0x12 + iVar50) >>
                                    3) << 10 |
                             (ushort)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0x14 + iVar50) >>
                                     3);
                iVar52 = iVar54 + 0x16;
                iVar24 = iVar54 + 0x17;
                iVar54 = iVar54 + 0x18;
                puVar31[7] = (short)((int)(uint)*(byte *)((int)puVar55 + iVar52 + iVar50) >> 3) << 5
                             | (short)((int)(uint)*(byte *)((int)puVar55 + iVar37 + iVar50) >> 3) <<
                               10 | (ushort)((int)(uint)*(byte *)((int)puVar55 + iVar24 + iVar50) >>
                                            3);
                lVar27 = lVar27 + 0x10;
                uVar61 = uVar61 - 1;
              } while (uVar61 != 0);
            }
          }
          lVar38 = uVar59 - lVar21;
          pbVar29 = (byte *)((int)puVar55 + iVar54 + iVar50);
          if ((int)lVar21 < (int)uVar25) {
            do {
              bVar1 = *pbVar29;
              pbVar16 = pbVar29 + 1;
              pbVar17 = pbVar29 + 2;
              pbVar29 = pbVar29 + 3;
              *(ushort *)lVar27 =
                   (short)((int)(uint)*pbVar16 >> 3) << 5 |
                   (short)((int)(uint)bVar1 >> 3) << 10 | (ushort)((int)(uint)*pbVar17 >> 3);
              lVar27 = lVar27 + 2;
              lVar38 = lVar38 + -1;
            } while (lVar38 != 0);
          }
        }
        lVar47 = lVar47 + uVar60;
        iVar50 = iVar50 + iVar53;
      }
    }
    else {
      uVar56 = 0;
    }
  }
  else if (iVar50 - 2U < 2) {
    if (iVar51 - 2U < 2) {
      lVar47 = 0;
      iVar50 = 0;
      for (iVar51 = 0; iVar51 < (int)uVar10; iVar51 = iVar51 + 1) {
        lVar21 = uVar58 + lVar47;
        iVar54 = 0;
        lVar27 = 0;
        if (0 < (int)uVar25) {
          if (8 < (int)uVar25) {
            bVar18 = false;
            if ((-1 < (int)uVar25) && ((int)uVar25 < 0x7fffffff)) {
              bVar18 = true;
            }
            if ((bVar18) && (uVar61 = (uVar59 - 1 << 0x20) >> 0x23, 0 < (int)(uVar25 - 8))) {
              do {
                puVar30 = (uint *)lVar21;
                *puVar30 = (uint)CONCAT11(*(undefined1 *)((int)puVar55 + iVar54 + 2 + iVar50),
                                          *(undefined1 *)((int)puVar55 + iVar54 + 3 + iVar50)) |
                           (uint)*(byte *)((int)puVar55 + iVar54 + iVar50) << 0x18 |
                           (uint)*(byte *)((int)puVar55 + iVar54 + 1 + iVar50) << 0x10;
                puVar30[1] = (uint)CONCAT11(*(undefined1 *)((int)puVar55 + iVar54 + 6 + iVar50),
                                            *(undefined1 *)((int)puVar55 + iVar54 + 7 + iVar50)) |
                             (uint)*(byte *)((int)puVar55 + iVar54 + 4 + iVar50) << 0x18 |
                             (uint)*(byte *)((int)puVar55 + iVar54 + 5 + iVar50) << 0x10;
                puVar30[2] = (uint)CONCAT11(*(undefined1 *)((int)puVar55 + iVar54 + 10 + iVar50),
                                            *(undefined1 *)((int)puVar55 + iVar54 + 0xb + iVar50)) |
                             (uint)*(byte *)((int)puVar55 + iVar54 + 8 + iVar50) << 0x18 |
                             (uint)*(byte *)((int)puVar55 + iVar54 + 9 + iVar50) << 0x10;
                puVar30[3] = (uint)CONCAT11(*(undefined1 *)((int)puVar55 + iVar54 + 0xe + iVar50),
                                            *(undefined1 *)((int)puVar55 + iVar54 + 0xf + iVar50)) |
                             (uint)*(byte *)((int)puVar55 + iVar54 + 0xc + iVar50) << 0x18 |
                             (uint)*(byte *)((int)puVar55 + iVar54 + 0xd + iVar50) << 0x10;
                puVar30[4] = (uint)CONCAT11(*(undefined1 *)((int)puVar55 + iVar54 + 0x12 + iVar50),
                                            *(undefined1 *)((int)puVar55 + iVar54 + 0x13 + iVar50))
                             | (uint)*(byte *)((int)puVar55 + iVar54 + 0x10 + iVar50) << 0x18 |
                               (uint)*(byte *)((int)puVar55 + iVar54 + 0x11 + iVar50) << 0x10;
                puVar30[5] = (uint)CONCAT11(*(undefined1 *)((int)puVar55 + iVar54 + 0x16 + iVar50),
                                            *(undefined1 *)((int)puVar55 + iVar54 + 0x17 + iVar50))
                             | (uint)*(byte *)((int)puVar55 + iVar54 + 0x14 + iVar50) << 0x18 |
                               (uint)*(byte *)((int)puVar55 + iVar54 + 0x15 + iVar50) << 0x10;
                lVar27 = lVar27 + 8;
                puVar30[6] = (uint)CONCAT11(*(undefined1 *)((int)puVar55 + iVar54 + 0x1a + iVar50),
                                            *(undefined1 *)((int)puVar55 + iVar54 + 0x1b + iVar50))
                             | (uint)*(byte *)((int)puVar55 + iVar54 + 0x18 + iVar50) << 0x18 |
                               (uint)*(byte *)((int)puVar55 + iVar54 + 0x19 + iVar50) << 0x10;
                puVar30[7] = (uint)CONCAT11(*(undefined1 *)((int)puVar55 + iVar54 + 0x1e + iVar50),
                                            *(undefined1 *)((int)puVar55 + iVar54 + 0x1f + iVar50))
                             | (uint)*(byte *)((int)puVar55 + iVar54 + 0x1c + iVar50) << 0x18 |
                               (uint)*(byte *)((int)puVar55 + iVar54 + 0x1d + iVar50) << 0x10;
                lVar21 = lVar21 + 0x20;
                iVar54 = iVar54 + 0x20;
                uVar61 = uVar61 - 1;
              } while (uVar61 != 0);
            }
          }
          lVar38 = uVar59 - lVar27;
          pbVar29 = (byte *)((int)puVar55 + iVar54 + iVar50);
          if ((int)lVar27 < (int)uVar25) {
            do {
              pbVar16 = pbVar29 + 1;
              bVar1 = *pbVar29;
              puVar31 = (ushort *)(pbVar29 + 2);
              pbVar29 = pbVar29 + 4;
              *(uint *)lVar21 = (uint)*puVar31 | (uint)bVar1 << 0x18 | (uint)*pbVar16 << 0x10;
              lVar21 = lVar21 + 4;
              lVar38 = lVar38 + -1;
            } while (lVar38 != 0);
          }
        }
        lVar47 = lVar47 + uVar60;
        iVar50 = iVar50 + iVar53;
      }
    }
    else if (iVar51 == 4) {
      lVar47 = 0;
      iVar50 = 0;
      for (iVar51 = 0; iVar51 < (int)uVar10; iVar51 = iVar51 + 1) {
        lVar21 = uVar58 + lVar47;
        iVar54 = 0;
        lVar27 = 0;
        if (0 < (int)uVar25) {
          if (8 < (int)uVar25) {
            bVar18 = false;
            if ((-1 < (int)uVar25) && ((int)uVar25 < 0x7fffffff)) {
              bVar18 = true;
            }
            if ((bVar18) && (uVar61 = (uVar59 - 1 << 0x20) >> 0x23, 0 < (int)(uVar25 - 8))) {
              do {
                puVar31 = (ushort *)lVar21;
                *puVar31 = (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 2 + iVar50) >> 4) <<
                           4 | (ushort)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 3 + iVar50) >>
                                       4) |
                           (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + iVar50) >> 4) << 0xc
                           | (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 1 + iVar50) >> 4)
                             << 8;
                puVar31[1] = (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 6 + iVar50) >> 4)
                             << 4 | (ushort)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 7 + iVar50
                                                                 ) >> 4) |
                             (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 4 + iVar50) >> 4)
                             << 0xc | (short)((int)(uint)*(byte *)((int)puVar55 +
                                                                  iVar54 + 5 + iVar50) >> 4) << 8;
                puVar31[2] = (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 10 + iVar50) >> 4)
                             << 4 | (ushort)((int)(uint)*(byte *)((int)puVar55 +
                                                                 iVar54 + 0xb + iVar50) >> 4) |
                             (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 8 + iVar50) >> 4)
                             << 0xc | (short)((int)(uint)*(byte *)((int)puVar55 +
                                                                  iVar54 + 9 + iVar50) >> 4) << 8;
                puVar31[3] = (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0xe + iVar50) >> 4
                                    ) << 4 |
                             (ushort)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0xf + iVar50) >>
                                     4) |
                             (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0xc + iVar50) >> 4
                                    ) << 0xc |
                             (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0xd + iVar50) >> 4
                                    ) << 8;
                puVar31[4] = (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0x12 + iVar50) >>
                                    4) << 4 |
                             (ushort)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0x13 + iVar50) >>
                                     4) |
                             (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0x10 + iVar50) >>
                                    4) << 0xc |
                             (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0x11 + iVar50) >>
                                    4) << 8;
                lVar27 = lVar27 + 8;
                puVar31[5] = (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0x16 + iVar50) >>
                                    4) << 4 |
                             (ushort)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0x17 + iVar50) >>
                                     4) |
                             (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0x14 + iVar50) >>
                                    4) << 0xc |
                             (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0x15 + iVar50) >>
                                    4) << 8;
                puVar31[6] = (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0x1a + iVar50) >>
                                    4) << 4 |
                             (ushort)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0x1b + iVar50) >>
                                     4) |
                             (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0x18 + iVar50) >>
                                    4) << 0xc |
                             (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0x19 + iVar50) >>
                                    4) << 8;
                puVar31[7] = (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0x1e + iVar50) >>
                                    4) << 4 |
                             (ushort)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0x1f + iVar50) >>
                                     4) |
                             (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0x1c + iVar50) >>
                                    4) << 0xc |
                             (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0x1d + iVar50) >>
                                    4) << 8;
                lVar21 = lVar21 + 0x10;
                iVar54 = iVar54 + 0x20;
                uVar61 = uVar61 - 1;
              } while (uVar61 != 0);
            }
          }
          lVar38 = uVar59 - lVar27;
          pbVar29 = (byte *)((int)puVar55 + iVar54 + iVar50);
          if ((int)lVar27 < (int)uVar25) {
            do {
              *(ushort *)lVar21 =
                   (short)((int)(uint)pbVar29[2] >> 4) << 4 | (ushort)((int)(uint)pbVar29[3] >> 4) |
                   (short)((int)(uint)*pbVar29 >> 4) << 0xc |
                   (short)((int)(uint)pbVar29[1] >> 4) << 8;
              lVar21 = lVar21 + 2;
              pbVar29 = pbVar29 + 4;
              lVar38 = lVar38 + -1;
            } while (lVar38 != 0);
          }
        }
        lVar47 = lVar47 + uVar60;
        iVar50 = iVar50 + iVar53;
      }
    }
    else if (iVar51 == 5) {
      lVar47 = 0;
      iVar50 = 0;
      for (iVar51 = 0; iVar51 < (int)uVar10; iVar51 = iVar51 + 1) {
        lVar21 = uVar58 + lVar47;
        iVar54 = 0;
        lVar27 = 0;
        if (0 < (int)uVar25) {
          if (8 < (int)uVar25) {
            bVar18 = false;
            if ((-1 < (int)uVar25) && ((int)uVar25 < 0x7fffffff)) {
              bVar18 = true;
            }
            if ((bVar18) && (uVar61 = (uVar59 - 1 << 0x20) >> 0x23, 0 < (int)(uVar25 - 8))) {
              do {
                puVar31 = (ushort *)lVar21;
                *puVar31 = (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 2 + iVar50) >> 3) <<
                           5 | (ushort)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 3 + iVar50) >>
                                       7) |
                           (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + iVar50) >> 3) << 0xf
                           | (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 1 + iVar50) >> 3)
                             << 10;
                puVar31[1] = (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 6 + iVar50) >> 3)
                             << 5 | (ushort)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 7 + iVar50
                                                                 ) >> 7) |
                             (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 4 + iVar50) >> 3)
                             << 0xf | (short)((int)(uint)*(byte *)((int)puVar55 +
                                                                  iVar54 + 5 + iVar50) >> 3) << 10;
                puVar31[2] = (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 10 + iVar50) >> 3)
                             << 5 | (ushort)((int)(uint)*(byte *)((int)puVar55 +
                                                                 iVar54 + 0xb + iVar50) >> 7) |
                             (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 8 + iVar50) >> 3)
                             << 0xf | (short)((int)(uint)*(byte *)((int)puVar55 +
                                                                  iVar54 + 9 + iVar50) >> 3) << 10;
                puVar31[3] = (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0xe + iVar50) >> 3
                                    ) << 5 |
                             (ushort)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0xf + iVar50) >>
                                     7) |
                             (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0xc + iVar50) >> 3
                                    ) << 0xf |
                             (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0xd + iVar50) >> 3
                                    ) << 10;
                puVar31[4] = (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0x12 + iVar50) >>
                                    3) << 5 |
                             (ushort)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0x13 + iVar50) >>
                                     7) |
                             (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0x10 + iVar50) >>
                                    3) << 0xf |
                             (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0x11 + iVar50) >>
                                    3) << 10;
                lVar27 = lVar27 + 8;
                puVar31[5] = (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0x16 + iVar50) >>
                                    3) << 5 |
                             (ushort)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0x17 + iVar50) >>
                                     7) |
                             (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0x14 + iVar50) >>
                                    3) << 0xf |
                             (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0x15 + iVar50) >>
                                    3) << 10;
                puVar31[6] = (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0x1a + iVar50) >>
                                    3) << 5 |
                             (ushort)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0x1b + iVar50) >>
                                     7) |
                             (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0x18 + iVar50) >>
                                    3) << 0xf |
                             (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0x19 + iVar50) >>
                                    3) << 10;
                puVar31[7] = (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0x1e + iVar50) >>
                                    3) << 5 |
                             (ushort)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0x1f + iVar50) >>
                                     7) |
                             (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0x1c + iVar50) >>
                                    3) << 0xf |
                             (short)((int)(uint)*(byte *)((int)puVar55 + iVar54 + 0x1d + iVar50) >>
                                    3) << 10;
                lVar21 = lVar21 + 0x10;
                iVar54 = iVar54 + 0x20;
                uVar61 = uVar61 - 1;
              } while (uVar61 != 0);
            }
          }
          lVar38 = uVar59 - lVar27;
          pbVar29 = (byte *)((int)puVar55 + iVar54 + iVar50);
          if ((int)lVar27 < (int)uVar25) {
            do {
              *(ushort *)lVar21 =
                   (short)((int)(uint)pbVar29[2] >> 3) << 5 | (ushort)((int)(uint)pbVar29[3] >> 7) |
                   (short)((int)(uint)*pbVar29 >> 3) << 0xf |
                   (short)((int)(uint)pbVar29[1] >> 3) << 10;
              lVar21 = lVar21 + 2;
              pbVar29 = pbVar29 + 4;
              lVar38 = lVar38 + -1;
            } while (lVar38 != 0);
          }
        }
        lVar47 = lVar47 + uVar60;
        iVar50 = iVar50 + iVar53;
      }
    }
    else if (iVar51 == 1) {
      lVar47 = 0;
      iVar50 = 0;
      for (iVar51 = 0; iVar51 < (int)uVar10; iVar51 = iVar51 + 1) {
        lVar27 = uVar58 + lVar47;
        iVar54 = 0;
        lVar21 = 0;
        if (0 < (int)uVar25) {
          if (8 < (int)uVar25) {
            bVar18 = false;
            if ((-1 < (int)uVar25) && ((int)uVar25 < 0x7fffffff)) {
              bVar18 = true;
            }
            if ((bVar18) && (uVar61 = (uVar59 - 1 << 0x20) >> 0x23, 0 < (int)(uVar25 - 8))) {
              do {
                uVar7 = *(undefined1 *)((int)puVar55 + iVar54 + 2 + iVar50);
                uVar8 = *(undefined1 *)((int)puVar55 + iVar54 + 3 + iVar50);
                puVar36 = (undefined1 *)lVar27;
                *puVar36 = *(undefined1 *)((int)puVar55 + iVar54 + 1 + iVar50);
                lVar21 = lVar21 + 8;
                puVar36[1] = uVar7;
                puVar36[2] = uVar8;
                uVar7 = *(undefined1 *)((int)puVar55 + iVar54 + 6 + iVar50);
                uVar8 = *(undefined1 *)((int)puVar55 + iVar54 + 7 + iVar50);
                puVar36[3] = *(undefined1 *)((int)puVar55 + iVar54 + 5 + iVar50);
                puVar36[4] = uVar7;
                puVar36[5] = uVar8;
                uVar7 = *(undefined1 *)((int)puVar55 + iVar54 + 10 + iVar50);
                uVar8 = *(undefined1 *)((int)puVar55 + iVar54 + 0xb + iVar50);
                puVar36[6] = *(undefined1 *)((int)puVar55 + iVar54 + 9 + iVar50);
                puVar36[7] = uVar7;
                puVar36[8] = uVar8;
                uVar7 = *(undefined1 *)((int)puVar55 + iVar54 + 0xe + iVar50);
                uVar8 = *(undefined1 *)((int)puVar55 + iVar54 + 0xf + iVar50);
                puVar36[9] = *(undefined1 *)((int)puVar55 + iVar54 + 0xd + iVar50);
                puVar36[10] = uVar7;
                puVar36[0xb] = uVar8;
                uVar7 = *(undefined1 *)((int)puVar55 + iVar54 + 0x12 + iVar50);
                uVar8 = *(undefined1 *)((int)puVar55 + iVar54 + 0x13 + iVar50);
                puVar36[0xc] = *(undefined1 *)((int)puVar55 + iVar54 + 0x11 + iVar50);
                puVar36[0xd] = uVar7;
                puVar36[0xe] = uVar8;
                uVar7 = *(undefined1 *)((int)puVar55 + iVar54 + 0x16 + iVar50);
                uVar8 = *(undefined1 *)((int)puVar55 + iVar54 + 0x17 + iVar50);
                puVar36[0xf] = *(undefined1 *)((int)puVar55 + iVar54 + 0x15 + iVar50);
                puVar36[0x10] = uVar7;
                puVar36[0x11] = uVar8;
                uVar7 = *(undefined1 *)((int)puVar55 + iVar54 + 0x1a + iVar50);
                uVar8 = *(undefined1 *)((int)puVar55 + iVar54 + 0x1b + iVar50);
                iVar37 = iVar54 + 0x1d;
                puVar36[0x12] = *(undefined1 *)((int)puVar55 + iVar54 + 0x19 + iVar50);
                puVar36[0x13] = uVar7;
                puVar36[0x14] = uVar8;
                uVar7 = *(undefined1 *)((int)puVar55 + iVar54 + 0x1e + iVar50);
                uVar8 = *(undefined1 *)((int)puVar55 + iVar54 + 0x1f + iVar50);
                iVar54 = iVar54 + 0x20;
                puVar36[0x15] = *(undefined1 *)((int)puVar55 + iVar37 + iVar50);
                puVar36[0x16] = uVar7;
                puVar36[0x17] = uVar8;
                lVar27 = lVar27 + 0x18;
                uVar61 = uVar61 - 1;
              } while (uVar61 != 0);
            }
          }
          lVar38 = uVar59 - lVar21;
          iVar54 = (int)puVar55 + iVar54 + iVar50;
          if ((int)lVar21 < (int)uVar25) {
            do {
              puVar36 = (undefined1 *)(iVar54 + 1);
              uVar7 = *(undefined1 *)(iVar54 + 2);
              uVar8 = *(undefined1 *)(iVar54 + 3);
              iVar54 = iVar54 + 4;
              puVar32 = (undefined1 *)lVar27;
              *puVar32 = *puVar36;
              puVar32[1] = uVar7;
              puVar32[2] = uVar8;
              lVar27 = lVar27 + 3;
              lVar38 = lVar38 + -1;
            } while (lVar38 != 0);
          }
        }
        lVar47 = lVar47 + uVar60;
        iVar50 = iVar50 + iVar53;
      }
    }
    else {
      uVar56 = 0;
    }
  }
  else if (iVar50 == 9) {
    if (iVar51 == 2) {
      lVar47 = 0;
      iVar50 = 0;
      for (iVar51 = 0; iVar51 < (int)uVar10; iVar51 = iVar51 + 1) {
        lVar27 = uVar58 + lVar47;
        iVar54 = 0;
        lVar21 = 0;
        if (0 < (int)uVar25) {
          if (8 < (int)uVar25) {
            bVar18 = false;
            if ((-1 < (int)uVar25) && ((int)uVar25 < 0x7fffffff)) {
              bVar18 = true;
            }
            if ((bVar18) && (uVar61 = (uVar59 - 1 << 0x20) >> 0x23, 0 < (int)(uVar25 - 8))) {
              do {
                bVar1 = *(byte *)((int)puVar55 + iVar54 + iVar50);
                lVar21 = lVar21 + 8;
                puVar30 = (uint *)lVar27;
                *puVar30 = (uint)CONCAT11(bVar1,bVar1) | (uint)bVar1 << 0x18 | (uint)bVar1 << 0x10;
                bVar1 = *(byte *)((int)puVar55 + iVar54 + 1 + iVar50);
                puVar30[1] = (uint)CONCAT11(bVar1,bVar1) | (uint)bVar1 << 0x18 | (uint)bVar1 << 0x10
                ;
                bVar1 = *(byte *)((int)puVar55 + iVar54 + 2 + iVar50);
                puVar30[2] = (uint)CONCAT11(bVar1,bVar1) | (uint)bVar1 << 0x18 | (uint)bVar1 << 0x10
                ;
                bVar1 = *(byte *)((int)puVar55 + iVar54 + 3 + iVar50);
                puVar30[3] = (uint)CONCAT11(bVar1,bVar1) | (uint)bVar1 << 0x18 | (uint)bVar1 << 0x10
                ;
                bVar1 = *(byte *)((int)puVar55 + iVar54 + 4 + iVar50);
                puVar30[4] = (uint)CONCAT11(bVar1,bVar1) | (uint)bVar1 << 0x18 | (uint)bVar1 << 0x10
                ;
                bVar1 = *(byte *)((int)puVar55 + iVar54 + 5 + iVar50);
                puVar30[5] = (uint)CONCAT11(bVar1,bVar1) | (uint)bVar1 << 0x18 | (uint)bVar1 << 0x10
                ;
                bVar1 = *(byte *)((int)puVar55 + iVar54 + 6 + iVar50);
                puVar30[6] = (uint)CONCAT11(bVar1,bVar1) | (uint)bVar1 << 0x18 | (uint)bVar1 << 0x10
                ;
                bVar1 = *(byte *)((int)puVar55 + iVar54 + 7 + iVar50);
                iVar54 = iVar54 + 8;
                puVar30[7] = (uint)CONCAT11(bVar1,bVar1) | (uint)bVar1 << 0x18 | (uint)bVar1 << 0x10
                ;
                lVar27 = lVar27 + 0x20;
                uVar61 = uVar61 - 1;
              } while (uVar61 != 0);
            }
          }
          lVar38 = uVar59 - lVar21;
          pbVar29 = (byte *)((int)puVar55 + iVar54 + iVar50);
          if ((int)lVar21 < (int)uVar25) {
            do {
              bVar1 = *pbVar29;
              pbVar29 = pbVar29 + 1;
              *(uint *)lVar27 =
                   (uint)CONCAT11(bVar1,bVar1) | (uint)bVar1 << 0x18 | (uint)bVar1 << 0x10;
              lVar27 = lVar27 + 4;
              lVar38 = lVar38 + -1;
            } while (lVar38 != 0);
          }
        }
        lVar47 = lVar47 + uVar60;
        iVar50 = iVar50 + iVar53;
      }
    }
    else if (iVar51 == 6) {
      lVar47 = 0;
      iVar50 = 0;
      for (iVar51 = 0; iVar51 < (int)uVar10; iVar51 = iVar51 + 1) {
        lVar27 = uVar58 + lVar47;
        iVar54 = 0;
        lVar21 = 0;
        if (0 < (int)uVar25) {
          if (8 < (int)uVar25) {
            bVar18 = false;
            if ((-1 < (int)uVar25) && ((int)uVar25 < 0x7fffffff)) {
              bVar18 = true;
            }
            if ((bVar18) && (uVar61 = (uVar59 - 1 << 0x20) >> 0x23, 0 < (int)(uVar25 - 8))) {
              do {
                lVar21 = lVar21 + 8;
                uVar41 = (uint)*(byte *)((int)puVar55 + iVar54 + iVar50);
                uVar9 = (ushort)((int)uVar41 >> 3);
                puVar31 = (ushort *)lVar27;
                *puVar31 = (short)((int)uVar41 >> 2) << 5 | uVar9 << 0xb | uVar9;
                uVar41 = (uint)*(byte *)((int)puVar55 + iVar54 + 1 + iVar50);
                uVar9 = (ushort)((int)uVar41 >> 3);
                puVar31[1] = (short)((int)uVar41 >> 2) << 5 | uVar9 << 0xb | uVar9;
                uVar41 = (uint)*(byte *)((int)puVar55 + iVar54 + 2 + iVar50);
                uVar9 = (ushort)((int)uVar41 >> 3);
                puVar31[2] = (short)((int)uVar41 >> 2) << 5 | uVar9 << 0xb | uVar9;
                uVar41 = (uint)*(byte *)((int)puVar55 + iVar54 + 3 + iVar50);
                uVar9 = (ushort)((int)uVar41 >> 3);
                puVar31[3] = (short)((int)uVar41 >> 2) << 5 | uVar9 << 0xb | uVar9;
                uVar41 = (uint)*(byte *)((int)puVar55 + iVar54 + 4 + iVar50);
                uVar9 = (ushort)((int)uVar41 >> 3);
                puVar31[4] = (short)((int)uVar41 >> 2) << 5 | uVar9 << 0xb | uVar9;
                uVar41 = (uint)*(byte *)((int)puVar55 + iVar54 + 5 + iVar50);
                uVar9 = (ushort)((int)uVar41 >> 3);
                puVar31[5] = (short)((int)uVar41 >> 2) << 5 | uVar9 << 0xb | uVar9;
                iVar37 = iVar54 + 7;
                uVar41 = (uint)*(byte *)((int)puVar55 + iVar54 + 6 + iVar50);
                uVar9 = (ushort)((int)uVar41 >> 3);
                puVar31[6] = (short)((int)uVar41 >> 2) << 5 | uVar9 << 0xb | uVar9;
                iVar54 = iVar54 + 8;
                uVar41 = (uint)*(byte *)((int)puVar55 + iVar37 + iVar50);
                uVar9 = (ushort)((int)uVar41 >> 3);
                puVar31[7] = (short)((int)uVar41 >> 2) << 5 | uVar9 << 0xb | uVar9;
                lVar27 = lVar27 + 0x10;
                uVar61 = uVar61 - 1;
              } while (uVar61 != 0);
            }
          }
          lVar38 = uVar59 - lVar21;
          pbVar29 = (byte *)((int)puVar55 + iVar54 + iVar50);
          if ((int)lVar21 < (int)uVar25) {
            do {
              bVar1 = *pbVar29;
              pbVar29 = pbVar29 + 1;
              uVar9 = (ushort)((int)(uint)bVar1 >> 3);
              *(ushort *)lVar27 = (short)((int)(uint)bVar1 >> 2) << 5 | uVar9 << 0xb | uVar9;
              lVar27 = lVar27 + 2;
              lVar38 = lVar38 + -1;
            } while (lVar38 != 0);
          }
        }
        lVar47 = lVar47 + uVar60;
        iVar50 = iVar50 + iVar53;
      }
    }
    else if ((iVar51 == 10) || (iVar51 == 8)) {
      for (iVar50 = 0; iVar50 < (int)uVar10; iVar50 = iVar50 + 1) {
        _memcpy((void *)uVar58,puVar55,uVar25);
        uVar58 = uVar58 + uVar60;
        puVar55 = (ulonglong *)((int)puVar55 + iVar53);
      }
    }
    else {
      uVar56 = 0;
    }
  }
  else if (iVar50 == 8) {
    if (iVar51 == 2) {
      lVar47 = 0;
      iVar50 = 0;
      for (iVar51 = 0; iVar51 < (int)uVar10; iVar51 = iVar51 + 1) {
        lVar27 = uVar58 + lVar47;
        iVar54 = 0;
        lVar21 = 0;
        if (0 < (int)uVar25) {
          if (8 < (int)uVar25) {
            bVar18 = false;
            if ((-1 < (int)uVar25) && ((int)uVar25 < 0x7fffffff)) {
              bVar18 = true;
            }
            if ((bVar18) && (uVar61 = (uVar59 - 1 << 0x20) >> 0x23, 0 < (int)(uVar25 - 8))) {
              do {
                lVar21 = lVar21 + 8;
                puVar30 = (uint *)lVar27;
                *puVar30 = (uint)*(byte *)((int)puVar55 + iVar54 + iVar50) << 0x18 | 0xffffff;
                puVar30[1] = (uint)*(byte *)((int)puVar55 + iVar54 + 1 + iVar50) << 0x18 | 0xffffff;
                puVar30[2] = (uint)*(byte *)((int)puVar55 + iVar54 + 2 + iVar50) << 0x18 | 0xffffff;
                puVar30[3] = (uint)*(byte *)((int)puVar55 + iVar54 + 3 + iVar50) << 0x18 | 0xffffff;
                puVar30[4] = (uint)*(byte *)((int)puVar55 + iVar54 + 4 + iVar50) << 0x18 | 0xffffff;
                puVar30[5] = (uint)*(byte *)((int)puVar55 + iVar54 + 5 + iVar50) << 0x18 | 0xffffff;
                iVar37 = iVar54 + 7;
                puVar30[6] = (uint)*(byte *)((int)puVar55 + iVar54 + 6 + iVar50) << 0x18 | 0xffffff;
                iVar54 = iVar54 + 8;
                puVar30[7] = (uint)*(byte *)((int)puVar55 + iVar37 + iVar50) << 0x18 | 0xffffff;
                lVar27 = lVar27 + 0x20;
                uVar61 = uVar61 - 1;
              } while (uVar61 != 0);
            }
          }
          lVar38 = uVar59 - lVar21;
          pbVar29 = (byte *)((int)puVar55 + iVar54 + iVar50);
          if ((int)lVar21 < (int)uVar25) {
            do {
              bVar1 = *pbVar29;
              pbVar29 = pbVar29 + 1;
              *(uint *)lVar27 = (uint)bVar1 << 0x18 | 0xffffff;
              lVar27 = lVar27 + 4;
              lVar38 = lVar38 + -1;
            } while (lVar38 != 0);
          }
        }
        lVar47 = lVar47 + uVar60;
        iVar50 = iVar50 + iVar53;
      }
    }
    else if (iVar51 == 4) {
      lVar47 = 0;
      iVar50 = 0;
      for (iVar51 = 0; iVar51 < (int)uVar10; iVar51 = iVar51 + 1) {
        lVar27 = uVar58 + lVar47;
        iVar54 = 0;
        lVar21 = 0;
        if (0 < (int)uVar25) {
          if (8 < (int)uVar25) {
            bVar18 = false;
            if ((-1 < (int)uVar25) && ((int)uVar25 < 0x7fffffff)) {
              bVar18 = true;
            }
            if ((bVar18) && (uVar61 = (uVar59 - 1 << 0x20) >> 0x23, 0 < (int)(uVar25 - 8))) {
              do {
                lVar21 = lVar21 + 8;
                puVar31 = (ushort *)lVar27;
                *puVar31 = (ushort)*(byte *)((int)puVar55 + iVar54 + iVar50) << 8 | 0xfff;
                puVar31[1] = (ushort)*(byte *)((int)puVar55 + iVar54 + 1 + iVar50) << 8 | 0xfff;
                puVar31[2] = (ushort)*(byte *)((int)puVar55 + iVar54 + 2 + iVar50) << 8 | 0xfff;
                puVar31[3] = (ushort)*(byte *)((int)puVar55 + iVar54 + 3 + iVar50) << 8 | 0xfff;
                puVar31[4] = (ushort)*(byte *)((int)puVar55 + iVar54 + 4 + iVar50) << 8 | 0xfff;
                puVar31[5] = (ushort)*(byte *)((int)puVar55 + iVar54 + 5 + iVar50) << 8 | 0xfff;
                iVar37 = iVar54 + 7;
                puVar31[6] = (ushort)*(byte *)((int)puVar55 + iVar54 + 6 + iVar50) << 8 | 0xfff;
                iVar54 = iVar54 + 8;
                puVar31[7] = (ushort)*(byte *)((int)puVar55 + iVar37 + iVar50) << 8 | 0xfff;
                lVar27 = lVar27 + 0x10;
                uVar61 = uVar61 - 1;
              } while (uVar61 != 0);
            }
          }
          lVar38 = uVar59 - lVar21;
          pbVar29 = (byte *)((int)puVar55 + iVar54 + iVar50);
          if ((int)lVar21 < (int)uVar25) {
            do {
              bVar1 = *pbVar29;
              pbVar29 = pbVar29 + 1;
              *(ushort *)lVar27 = (ushort)bVar1 << 8 | 0xfff;
              lVar27 = lVar27 + 2;
              lVar38 = lVar38 + -1;
            } while (lVar38 != 0);
          }
        }
        lVar47 = lVar47 + uVar60;
        iVar50 = iVar50 + iVar53;
      }
    }
    else if (iVar51 - 9U < 2) {
      for (iVar50 = 0; iVar50 < (int)uVar10; iVar50 = iVar50 + 1) {
        _memcpy((void *)uVar58,puVar55,uVar25);
        uVar58 = uVar58 + uVar60;
        puVar55 = (ulonglong *)((int)puVar55 + iVar53);
      }
    }
    else {
      uVar56 = 0;
    }
  }
  else {
    iVar54 = (int)uVar25 >> 2;
    iVar37 = (int)uVar10 >> 2;
    if (iVar50 == 0xc) {
      if (iVar53 == (int)uVar25 / 2) {
        _memset(pvVar11,0,sVar28);
        iVar53 = 0;
        for (iVar50 = 0; iVar50 < (int)(iVar37 + (uint)((int)uVar10 < 0 && (uVar10 & 3) != 0));
            iVar50 = iVar50 + 1) {
          iVar52 = 0;
          for (iVar24 = 0; iVar24 < (int)(iVar54 + (uint)((int)uVar25 < 0 && (uVar25 & 3) != 0));
              iVar24 = iVar24 + 1) {
            uVar62 = *puVar55;
            uVar59 = uVar62 >> 0x30;
            uVar35 = uVar62 >> 0x20 & 0xffff;
            uVar61 = (uVar59 << 0x20) >> 0x28 & 0xf8;
            uVar43 = (uVar59 << 0x20) >> 0x23 & 0xfc;
            lVar38 = uVar61 + (longlong)((int)uVar61 >> 5);
            lVar47 = (uVar59 & 0x1f) * 8;
            local_90[0] = (byte)lVar38;
            lVar27 = uVar43 + (longlong)((int)uVar43 >> 6);
            local_90[1] = (byte)lVar27;
            lVar47 = lVar47 + ((int)lVar47 >> 5);
            uVar61 = (uVar35 << 0x20) >> 0x28 & 0xf8;
            local_90[2] = (byte)lVar47;
            lVar57 = uVar61 + (longlong)((int)uVar61 >> 5);
            uVar61 = (uVar35 << 0x20) >> 0x23 & 0xfc;
            local_90[3] = (byte)lVar57;
            lVar48 = uVar61 + (longlong)((int)uVar61 >> 6);
            lVar21 = (uVar62 >> 0x20 & 0x1f) * 8;
            local_90[4] = (byte)lVar48;
            lVar21 = lVar21 + ((int)lVar21 >> 5);
            local_90[5] = (byte)lVar21;
            uVar13 = (uint)lVar38;
            uVar14 = (uint)lVar27;
            uVar34 = (uint)lVar47;
            uVar23 = (uint)lVar57;
            uVar42 = (uint)lVar48;
            uVar12 = (uint)lVar21;
            if (uVar35 < uVar59) {
              iVar45 = (uVar23 & 0xff) + (uVar13 * 2 & 0x1fe) + 1;
              iVar22 = (uVar14 & 0xff) + (uVar42 * 2 & 0x1fe) + 1;
              iVar33 = (uVar13 & 0xff) + (uVar23 * 2 & 0x1fe) + 1;
              iVar39 = (uVar12 & 0xff) + (uVar34 * 2 & 0x1fe) + 1;
              iVar44 = (uVar42 & 0xff) + (uVar14 * 2 & 0x1fe) + 1;
              iVar19 = (uVar34 & 0xff) + (uVar12 * 2 & 0x1fe) + 1;
              local_8a = (char)((ulonglong)(longlong)iVar45 / 3) + (char)(iVar45 >> 7);
              local_85 = (char)((ulonglong)(longlong)iVar19 / 3) + (char)(iVar19 >> 7);
              local_89 = (char)((ulonglong)(longlong)iVar44 / 3) + (char)(iVar44 >> 7);
              local_88 = (char)((ulonglong)(longlong)iVar39 / 3) + (char)(iVar39 >> 7);
              local_87 = (char)((ulonglong)(longlong)iVar33 / 3) + (char)(iVar33 >> 7);
              local_86 = (char)((ulonglong)(longlong)iVar22 / 3) + (char)(iVar22 >> 7);
            }
            else {
              local_8a = '\0';
              local_87 = '\0';
              local_86 = '\0';
              local_89 = '\0';
              local_88 = '\0';
              local_85 = '\0';
            }
            iVar19 = getBitSize(iVar51);
            lVar47 = uVar58 + (longlong)iVar53 * (longlong)(int)uVar41 +
                     ((ulonglong)((longlong)iVar52 * (longlong)iVar19 << 0x20) >> 0x23);
            uStack_9c = (uint)uVar62;
            if (iVar51 == 1) {
              lVar21 = 4;
              iVar19 = 0;
              uVar23 = 0;
              do {
                uVar34 = uStack_9c >> (uVar23 & 0x3f);
                iVar22 = (uVar34 & 3) * 4 - (uVar34 & 3);
                bVar1 = local_90[iVar22 + 1];
                pbVar29 = (byte *)lVar47;
                *pbVar29 = local_90[iVar22];
                uVar34 = uStack_9c >> ((iVar19 + 1) * 2 & 0x3eU);
                bVar2 = local_90[iVar22 + 2];
                pbVar29[1] = bVar1;
                pbVar29[2] = bVar2;
                uVar42 = uStack_9c >> ((iVar19 + 2) * 2 & 0x3eU);
                iVar22 = (uVar34 & 3) * 4 - (uVar34 & 3);
                bVar1 = local_90[iVar22 + 1];
                pbVar29[3] = local_90[iVar22];
                iVar33 = (uVar42 & 3) * 4 - (uVar42 & 3);
                bVar2 = local_90[iVar22 + 2];
                pbVar29[4] = bVar1;
                bVar5 = local_90[iVar33];
                pbVar29[5] = bVar2;
                uVar34 = uStack_9c >> ((iVar19 + 3) * 2 & 0x3eU);
                bVar1 = local_90[iVar33 + 1];
                pbVar29[6] = bVar5;
                pbVar29[7] = bVar1;
                iVar22 = (uVar34 & 3) * 4 - (uVar34 & 3);
                bVar2 = local_90[iVar22];
                pbVar29[8] = local_90[iVar33 + 2];
                iVar19 = iVar19 + 4;
                bVar1 = local_90[iVar22 + 1];
                uVar23 = uVar23 + 8;
                pbVar29[9] = bVar2;
                bVar2 = local_90[iVar22 + 2];
                pbVar29[10] = bVar1;
                pbVar29[0xb] = bVar2;
                lVar47 = lVar47 + uVar60;
                lVar21 = lVar21 + -1;
              } while (lVar21 != 0);
            }
            if (iVar51 == 2) {
              lVar21 = 4;
              iVar19 = 0;
              uVar23 = 0;
              do {
                uVar34 = uStack_9c >> (uVar23 & 0x3f);
                puVar36 = (undefined1 *)lVar47;
                *puVar36 = 0xff;
                iVar22 = (uVar34 & 3) * 4 - (uVar34 & 3);
                puVar36[1] = local_90[iVar22];
                uVar34 = uStack_9c >> ((iVar19 + 1) * 2 & 0x3eU);
                bVar1 = local_90[iVar22 + 2];
                puVar36[2] = local_90[iVar22 + 1];
                iVar22 = (uVar34 & 3) * 4 - (uVar34 & 3);
                puVar36[3] = bVar1;
                bVar1 = local_90[iVar22];
                puVar36[4] = 0xff;
                bVar2 = local_90[iVar22 + 1];
                puVar36[5] = bVar1;
                uVar34 = uStack_9c >> ((iVar19 + 2) * 2 & 0x3eU);
                bVar1 = local_90[iVar22 + 2];
                puVar36[6] = bVar2;
                iVar22 = (uVar34 & 3) * 4 - (uVar34 & 3);
                puVar36[7] = bVar1;
                bVar2 = local_90[iVar22];
                puVar36[8] = 0xff;
                bVar1 = local_90[iVar22 + 1];
                puVar36[9] = bVar2;
                uVar34 = uStack_9c >> ((iVar19 + 3) * 2 & 0x3eU);
                bVar2 = local_90[iVar22 + 2];
                puVar36[10] = bVar1;
                puVar36[0xb] = bVar2;
                iVar22 = (uVar34 & 3) * 4 - (uVar34 & 3);
                bVar2 = local_90[iVar22];
                puVar36[0xc] = 0xff;
                bVar1 = local_90[iVar22 + 1];
                iVar19 = iVar19 + 4;
                puVar36[0xd] = bVar2;
                uVar23 = uVar23 + 8;
                bVar2 = local_90[iVar22 + 2];
                puVar36[0xe] = bVar1;
                puVar36[0xf] = bVar2;
                lVar47 = lVar47 + uVar60;
                lVar21 = lVar21 + -1;
              } while (lVar21 != 0);
            }
            else if (iVar51 == 6) {
              lVar21 = 4;
              iVar19 = 0;
              uVar23 = 0;
              do {
                uVar34 = uStack_9c >> ((iVar19 + 1) * 2 & 0x3eU);
                uVar42 = uStack_9c >> (uVar23 & 0x3f);
                uVar12 = uStack_9c >> ((iVar19 + 2) * 2 & 0x3eU);
                uVar13 = uStack_9c >> ((iVar19 + 3) * 2 & 0x3eU);
                iVar22 = (uVar42 & 3) * 4 - (uVar42 & 3);
                iVar33 = (uVar34 & 3) * 4 - (uVar34 & 3);
                bVar1 = local_90[iVar33 + 2];
                bVar2 = local_90[iVar33];
                bVar5 = local_90[iVar33 + 1];
                puVar31 = (ushort *)lVar47;
                *puVar31 = (ushort)((int)(uint)local_90[iVar22 + 2] >> 3) |
                           (short)((int)(uint)local_90[iVar22] >> 3) << 0xb |
                           (short)((int)(uint)local_90[iVar22 + 1] >> 2) << 5;
                puVar31[1] = (ushort)((int)(uint)bVar1 >> 3) |
                             (short)((int)(uint)bVar2 >> 3) << 0xb |
                             (short)((int)(uint)bVar5 >> 2) << 5;
                iVar22 = (uVar12 & 3) * 4 - (uVar12 & 3);
                iVar33 = (uVar13 & 3) * 4 - (uVar13 & 3);
                bVar1 = local_90[iVar33 + 2];
                bVar2 = local_90[iVar33];
                bVar5 = local_90[iVar33 + 1];
                puVar31[2] = (ushort)((int)(uint)local_90[iVar22 + 2] >> 3) |
                             (short)((int)(uint)local_90[iVar22] >> 3) << 0xb |
                             (short)((int)(uint)local_90[iVar22 + 1] >> 2) << 5;
                puVar31[3] = (ushort)((int)(uint)bVar1 >> 3) |
                             (short)((int)(uint)bVar2 >> 3) << 0xb |
                             (short)((int)(uint)bVar5 >> 2) << 5;
                lVar47 = lVar47 + uVar60;
                iVar19 = iVar19 + 4;
                uVar23 = uVar23 + 8;
                lVar21 = lVar21 + -1;
              } while (lVar21 != 0);
            }
            iVar52 = iVar52 + 4;
            puVar55 = puVar55 + 1;
          }
          iVar53 = iVar53 + 4;
        }
      }
      else {
        uVar56 = 0;
      }
    }
    else if (iVar50 == 0xe) {
      if (iVar51 == 2) {
        _memset(pvVar11,0,sVar28);
        iVar53 = 0;
        for (iVar50 = 0; iVar50 < (int)(iVar37 + (uint)((int)uVar10 < 0 && (uVar10 & 3) != 0));
            iVar50 = iVar50 + 1) {
          iVar51 = 0;
          for (iVar52 = 0; iVar52 < (int)(iVar54 + (uint)((int)uVar25 < 0 && (uVar25 & 3) != 0));
              iVar52 = iVar52 + 1) {
            local_78 = puVar55[1];
            local_80 = *puVar55;
            uVar35 = local_78 >> 0x30;
            uVar43 = local_78 >> 0x20 & 0xffff;
            uVar26 = (uVar35 << 0x20) >> 0x28 & 0xf8;
            uVar62 = (uVar35 << 0x20) >> 0x23 & 0xfc;
            uVar59 = uVar35 & 0x1f;
            local_70[0] = (char)uVar26;
            uVar46 = (uVar43 << 0x20) >> 0x28 & 0xf8;
            uVar49 = (uVar43 << 0x20) >> 0x23 & 0xfc;
            local_70[1] = (char)uVar62;
            uVar61 = local_78 >> 0x20 & 0x1f;
            lVar47 = uVar61 * 8;
            local_70[2] = (char)(uVar59 * 8);
            local_70[3] = (char)uVar46;
            local_70[4] = (char)uVar49;
            local_70[5] = (char)lVar47;
            if (uVar43 < uVar35) {
              local_6a = (undefined1)((ulonglong)(longlong)((int)uVar46 + (int)(uVar26 << 1)) / 3);
              local_69 = (undefined1)((ulonglong)(longlong)((int)uVar49 + (int)(uVar62 << 1)) / 3);
              local_68 = (undefined1)((ulonglong)(longlong)((int)lVar47 + (int)uVar59 * 0x10) / 3);
              local_67 = (byte)((ulonglong)(longlong)((int)uVar26 + (int)(uVar46 << 1)) / 3);
              local_66 = (byte)((ulonglong)(longlong)((int)uVar62 + (int)(uVar49 << 1)) / 3);
              local_65 = (byte)((ulonglong)(longlong)((int)(uVar59 * 8) + (int)(uVar61 << 4)) / 3);
            }
            else {
              uVar42 = (uint)local_67;
              uVar34 = (uint)local_65;
              uVar23 = (uint)local_66;
              local_67 = 0;
              local_66 = 0;
              local_65 = 0;
              local_6a = (undefined1)((ulonglong)(longlong)(int)(uVar42 + (int)uVar26 * 2) / 3);
              local_69 = (undefined1)((ulonglong)(longlong)(int)(uVar23 + (int)(uVar62 << 1)) / 3);
              local_68 = (undefined1)((ulonglong)(longlong)(int)(uVar34 + (int)(uVar59 << 4)) / 3);
            }
            iVar24 = getBitSize(2);
            lVar21 = 4;
            lVar47 = uVar58 + (longlong)iVar53 * (longlong)(int)uVar41 +
                     ((ulonglong)((longlong)iVar51 * (longlong)iVar24 << 0x20) >> 0x23);
            uVar34 = 0;
            iVar19 = 0;
            uVar42 = 0;
            iVar24 = 0;
            uVar23 = local_80._0_4_;
            do {
              if (iVar24 == 2) {
                uVar34 = 0;
                uVar23 = local_80._4_4_;
              }
              uVar12 = local_78._4_4_ >> (uVar42 & 0x3f);
              iVar22 = (uVar12 & 3) * 4 - (uVar12 & 3);
              pcVar40 = (char *)lVar47;
              *pcVar40 = (char)(uVar23 >> (uVar34 & 0x3f)) << 4;
              cVar3 = local_70[iVar22 + 1];
              uVar12 = local_78._4_4_ >> ((iVar19 + 1) * 2 & 0x3eU);
              pcVar40[1] = local_70[iVar22];
              cVar4 = local_70[iVar22 + 2];
              pcVar40[2] = cVar3;
              pcVar40[3] = cVar4;
              uVar13 = local_78._4_4_ >> ((iVar19 + 2) * 2 & 0x3eU);
              pcVar40[4] = (char)(uVar23 >> (uVar34 + 4 & 0x3f)) << 4;
              uVar14 = local_78._4_4_ >> ((iVar19 + 3) * 2 & 0x3eU);
              uVar20 = uVar34 + 0xc;
              iVar22 = (uVar12 & 3) * 4 - (uVar12 & 3);
              iVar33 = (uVar13 & 3) * 4 - (uVar13 & 3);
              pcVar40[5] = local_70[iVar22];
              iVar24 = iVar24 + 1;
              cVar3 = local_70[iVar22 + 2];
              pcVar40[6] = local_70[iVar22 + 1];
              cVar4 = local_70[iVar33];
              iVar19 = iVar19 + 4;
              pcVar40[7] = cVar3;
              pcVar40[8] = (char)(uVar23 >> (uVar34 + 8 & 0x3f)) << 4;
              iVar22 = (uVar14 & 3) * 4 - (uVar14 & 3);
              cVar3 = local_70[iVar33 + 1];
              pcVar40[9] = cVar4;
              cVar4 = local_70[iVar33 + 2];
              pcVar40[10] = cVar3;
              cVar6 = local_70[iVar22];
              pcVar40[0xb] = cVar4;
              uVar42 = uVar42 + 8;
              cVar3 = local_70[iVar22 + 1];
              uVar34 = uVar34 + 0x10;
              pcVar40[0xc] = (char)(uVar23 >> (uVar20 & 0x3f)) << 4;
              cVar4 = local_70[iVar22 + 2];
              pcVar40[0xd] = cVar6;
              pcVar40[0xe] = cVar3;
              pcVar40[0xf] = cVar4;
              lVar47 = lVar47 + uVar60;
              lVar21 = lVar21 + -1;
            } while (lVar21 != 0);
            iVar51 = iVar51 + 4;
            puVar55 = puVar55 + 2;
          }
          iVar53 = iVar53 + 4;
        }
      }
      else {
        uVar56 = 0;
      }
    }
    else if (iVar50 == 0x10) {
      if (iVar51 == 2) {
        _memset(pvVar11,0,sVar28);
        iVar54 = iVar54 + (uint)((int)uVar25 < 0 && (uVar25 & 3) != 0);
        iVar50 = 0;
        for (iVar53 = 0; iVar53 < (int)(iVar37 + (uint)((int)uVar10 < 0 && (uVar10 & 3) != 0));
            iVar53 = iVar53 + 1) {
          iVar51 = 0;
          if (0 < iVar54) {
            iVar52 = 0;
            for (; iVar51 < iVar54; iVar51 = iVar51 + 1) {
              local_58 = puVar55[1];
              uVar63 = *puVar55;
              uVar35 = local_58 >> 0x30;
              uVar43 = local_58 >> 0x20 & 0xffff;
              uVar26 = (uVar35 << 0x20) >> 0x28 & 0xf8;
              uVar62 = (uVar35 << 0x20) >> 0x23 & 0xfc;
              uVar59 = uVar35 & 0x1f;
              local_50[0] = (char)uVar26;
              uVar49 = (uVar43 << 0x20) >> 0x28 & 0xf8;
              uVar46 = (uVar43 << 0x20) >> 0x23 & 0xfc;
              local_50[1] = (char)uVar62;
              uVar61 = local_58 >> 0x20 & 0x1f;
              lVar47 = uVar61 << 3;
              local_50[2] = (char)(uVar59 << 3);
              local_50[3] = (char)uVar49;
              local_50[4] = (char)uVar46;
              local_50[5] = (char)lVar47;
              if (uVar43 < uVar35) {
                local_4a = (undefined1)((ulonglong)(longlong)((int)uVar49 + (int)(uVar26 << 1)) / 3)
                ;
                local_49 = (undefined1)((ulonglong)(longlong)((int)uVar46 + (int)(uVar62 << 1)) / 3)
                ;
                local_48 = (undefined1)((ulonglong)(longlong)((int)lVar47 + (int)(uVar59 << 4)) / 3)
                ;
                local_47 = (byte)((ulonglong)(longlong)((int)uVar26 + (int)(uVar49 << 1)) / 3);
                local_46 = (byte)((ulonglong)(longlong)((int)uVar62 + (int)(uVar46 << 1)) / 3);
                local_45 = (byte)((ulonglong)(longlong)((int)(uVar59 << 3) + (int)(uVar61 << 4)) / 3
                                 );
              }
              else {
                uVar25 = (uint)local_47;
                uVar34 = (uint)local_45;
                uVar23 = (uint)local_46;
                local_47 = 0;
                local_46 = 0;
                local_45 = 0;
                local_4a = (undefined1)((ulonglong)(longlong)(int)(uVar25 + (int)(uVar26 << 1)) / 3)
                ;
                local_49 = (undefined1)((ulonglong)(longlong)(int)(uVar23 + (int)(uVar62 << 1)) / 3)
                ;
                local_48 = (undefined1)((ulonglong)(longlong)(int)(uVar34 + (int)(uVar59 << 4)) / 3)
                ;
              }
              local_60._0_4_ = (uint)(uVar63 >> 0x20);
              uVar23 = local_60._0_4_ >> 8 & 0xff;
              local_98[0] = (char)(uVar63 >> 0x20);
              uVar25 = local_60._0_4_ & 0xff;
              local_98[1] = (char)(uVar63 >> 0x28);
              if (uVar23 < uVar25) {
                iVar24 = (local_60._0_4_ & 0xff) * 4;
                local_98[2] = (char)((uVar23 + uVar25 * 6 + 3) / 7);
                local_98[3] = (char)((uVar23 * 2 + iVar24 + uVar25 + 3) / 7);
                local_94 = (undefined1)(((uVar23 + 1) * 3 + iVar24) / 7);
                local_93 = (undefined1)(((uVar25 + 1) * 3 + uVar23 * 4) / 7);
                local_92 = (undefined1)(((local_60._0_4_ & 0xff) * 2 + uVar23 * 5 + 3) / 7);
                local_91 = (undefined1)((uVar25 + uVar23 * 6 + 3) / 7);
              }
              else {
                iVar24 = (local_60._0_4_ & 0xff) * 4;
                iVar19 = uVar23 * 2 + (iVar24 - uVar25) + 2;
                local_98[2] = (char)((uVar23 + iVar24 + 2) / 5);
                iVar24 = iVar19 / 5 + (iVar19 >> 0x1f);
                local_98[3] = (char)iVar24 - (char)(iVar24 >> 0x1f);
                local_92 = 0;
                local_91 = 0xff;
                local_94 = (undefined1)(((local_60._0_4_ & 0xff) * 2 + uVar23 * 3 + 2) / 5);
                local_93 = (undefined1)((uVar25 + uVar23 * 4 + 2) / 5);
              }
              local_60 = uVar63;
              iVar24 = getBitSize(2);
              uVar23 = 0;
              uVar25 = 0;
              lVar47 = uVar58 + (longlong)iVar50 * (longlong)(int)uVar41 +
                       ((ulonglong)((longlong)iVar52 * (longlong)iVar24 << 0x20) >> 0x23);
              iVar24 = 0;
              do {
                lVar27 = 2;
                lVar21 = lVar47;
                do {
                  uVar34 = uVar25 & 7;
                  uVar42 = local_58._4_4_ >> (uVar23 & 0x3f);
                  pbVar29 = (byte *)((int)&local_60 + (uVar25 >> 3) + 2);
                  if (uVar34 < 6) {
                    uVar34 = (int)(uint)*pbVar29 >> uVar34;
                  }
                  else {
                    uVar34 = (int)(uint)*pbVar29 >> uVar34 |
                             (uint)*(byte *)((int)&local_60 + (uVar25 >> 3) + 3) <<
                             (8 - uVar34 & 0x3f);
                  }
                  iVar19 = (uVar42 & 3) * 4 - (uVar42 & 3);
                  pcVar40 = (char *)lVar21;
                  *pcVar40 = local_98[uVar34 & 7];
                  uVar34 = uVar25 + 3 & 7;
                  pcVar40[1] = local_50[iVar19];
                  cVar3 = local_50[iVar19 + 2];
                  pcVar40[2] = local_50[iVar19 + 1];
                  uVar42 = local_58._4_4_ >> (uVar23 + 2 & 0x3f);
                  pcVar40[3] = cVar3;
                  uVar12 = uVar25 + 3 >> 3;
                  pbVar29 = (byte *)((int)&local_60 + uVar12 + 2);
                  if (uVar34 < 6) {
                    uVar34 = (int)(uint)*pbVar29 >> uVar34;
                  }
                  else {
                    uVar34 = (int)(uint)*pbVar29 >> uVar34 |
                             (uint)*(byte *)((int)&local_60 + uVar12 + 3) << (8 - uVar34 & 0x3f);
                  }
                  iVar19 = (uVar42 & 3) * 4 - (uVar42 & 3);
                  pcVar40[4] = local_98[uVar34 & 7];
                  uVar23 = uVar23 + 4;
                  pcVar40[5] = local_50[iVar19];
                  uVar25 = uVar25 + 6;
                  cVar3 = local_50[iVar19 + 2];
                  pcVar40[6] = local_50[iVar19 + 1];
                  pcVar40[7] = cVar3;
                  lVar21 = lVar21 + 8;
                  lVar27 = lVar27 + -1;
                } while (lVar27 != 0);
                iVar24 = iVar24 + 1;
                lVar47 = lVar47 + uVar60;
              } while (iVar24 < 4);
              iVar52 = iVar52 + 4;
              puVar55 = puVar55 + 2;
            }
          }
          iVar50 = iVar50 + 4;
        }
      }
      else {
        uVar56 = 0;
      }
    }
    else {
      uVar56 = 0;
    }
  }
  return uVar56;
}


