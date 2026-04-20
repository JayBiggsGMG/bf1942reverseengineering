/*
 * Program: Battlefield 1942
 * Function: FUN_0036aa8c
 * Entry: 0036aa8c
 * Naming: address-based
 */


/* WARNING: Removing unreachable block (ram,0x0036ae78) */
/* WARNING: Removing unreachable block (ram,0x0036b04c) */

undefined8
FUN_0036aa8c(ulonglong param_1,ulonglong param_2,byte *param_3,int *param_4,void *param_5)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar5;
  ulonglong uVar4;
  longlong lVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  longlong lVar10;
  ulonglong uVar11;
  byte *pbVar13;
  ulonglong uVar12;
  char *pcVar14;
  ulonglong uVar15;
  char *pcVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  byte *pbStack00000020;
  int *piStack00000024;
  
  lVar6 = param_1 + param_2;
  uVar17 = lVar6 - 3;
  uVar18 = param_1;
  pbStack00000020 = param_3;
  piStack00000024 = param_4;
  if (0xd < (param_2 & 0xffffffff)) {
    uVar11 = param_1;
    _memset(param_5,0,0x8000);
    pbVar13 = (byte *)uVar11;
    *(byte **)((int)param_5 +
              (((uint)pbVar13[2] ^ ((uint)*pbVar13 << 5 ^ (uint)pbVar13[1]) << 5) * 0x9f5f >> 3 &
              0x7ffc)) = pbVar13;
    uVar12 = ZEXT48("O_LOCAL_ABANDON_SHIP");
    uVar11 = param_1 + 1;
    do {
      pbVar2 = (byte *)uVar11;
      uVar5 = (uint)pbVar2[2];
      uVar8 = (uint)pbVar2[1];
      bVar1 = *pbVar2;
      uVar3 = ((uint)bVar1 ^ (uVar5 << 5 ^ uVar8) << 5) * 0x21;
      puVar7 = (undefined4 *)((uVar3 >> 3 & 0x7ffc) + (int)param_5);
      pbVar13 = (byte *)*puVar7;
      uVar15 = ZEXT48(pbVar13);
      if ((uVar15 == 0) || (uVar19 = uVar11 - uVar15, 0x2000 < (uVar19 & 0xffffffff))) {
LAB_0036ac00:
        *puVar7 = pbVar2;
        param_1 = uVar11 + 1;
        if ((lVar6 - 0xcU & 0xffffffff) <= (param_1 & 0xffffffff)) break;
      }
      else {
        if ((*pbVar13 != bVar1) || ((pbVar13[1] != uVar8 || (pbVar13[2] != uVar5)))) {
          puVar7 = (undefined4 *)((uVar3 >> 5 & 0x1fff ^ 0x1fff) * 4 + (int)param_5);
          pbVar13 = (byte *)*puVar7;
          uVar15 = ZEXT48(pbVar13);
          if ((uVar15 == 0) ||
             ((((uVar19 = uVar11 - uVar15, 0x2000 < (uVar19 & 0xffffffff) || (*pbVar13 != bVar1)) ||
               (pbVar13[1] != uVar8)) || (pbVar13[2] != uVar5)))) goto LAB_0036ac00;
        }
        lVar10 = uVar11 - uVar18;
        *puVar7 = pbVar2;
        if (0 < lVar10) {
          if ((int)lVar10 < 0x20) {
            *param_3 = (byte)lVar10;
            param_3 = param_3 + 1;
            do {
              pbVar13 = (byte *)uVar18;
              lVar10 = lVar10 + -1;
              uVar18 = uVar18 + 1;
              *param_3 = *pbVar13;
              param_3 = param_3 + 1;
            } while (lVar10 != 0);
          }
          else {
            param_3 = (byte *)FUN_0036a90c(param_3,uVar18);
          }
        }
        if ((uVar11 + 3 & 0xffffffff) <= (uVar15 + 3 & 0xffffffff)) {
          ___msl_assertion_failed("m_pos < ip","lzo1.c",s_do_compress_00924fe4,0x1b0);
        }
        lVar10 = uVar15 + 4;
        param_1 = uVar11 + 4;
        if (*(char *)(uVar15 + 3) == *(char *)(uVar11 + 3)) {
          pcVar16 = (char *)lVar10;
          lVar10 = uVar15 + 5;
          pcVar14 = (char *)param_1;
          param_1 = uVar11 + 5;
          if (*pcVar16 == *pcVar14) {
            pcVar16 = (char *)lVar10;
            lVar10 = uVar15 + 6;
            pcVar14 = (char *)param_1;
            param_1 = uVar11 + 6;
            if (*pcVar16 == *pcVar14) {
              pcVar16 = (char *)lVar10;
              lVar10 = uVar15 + 7;
              pcVar14 = (char *)param_1;
              param_1 = uVar11 + 7;
              if (*pcVar16 == *pcVar14) {
                pcVar16 = (char *)lVar10;
                lVar10 = uVar15 + 8;
                pcVar14 = (char *)param_1;
                param_1 = uVar11 + 8;
                if (*pcVar16 == *pcVar14) {
                  pcVar16 = (char *)lVar10;
                  lVar10 = uVar15 + 9;
                  pcVar14 = (char *)param_1;
                  param_1 = uVar11 + 9;
                  if (*pcVar16 == *pcVar14) {
                    if ((uVar17 & 0xffffffff) < (param_1 & 0xffffffff)) {
                      ___msl_assertion_failed("ip <= in_end","lzo1.c",s_do_compress_00924fe4,0x1fa);
                    }
                    uVar4 = uVar11 + 0x108;
                    uVar18 = uVar17;
                    if (((uVar4 & 0xffffffff) < (uVar17 & 0xffffffff)) &&
                       (uVar18 = uVar4, (uVar17 & 0xffffffff) <= (uVar4 & 0xffffffff))) {
                      ___msl_assertion_failed("end < in_end","lzo1.c",s_do_compress_00924fe4,0x206);
                    }
                    for (; ((int)((uint)uVar18 << (int)LZCOUNT((uint)uVar18 ^ (uint)(char *)param_1)
                                 ) < 0 && (*(char *)lVar10 == *(char *)param_1));
                        lVar10 = lVar10 + 1) {
                      param_1 = param_1 + 1;
                    }
                    if ((uVar17 & 0xffffffff) < (param_1 & 0xffffffff)) {
                      ___msl_assertion_failed("ip <= in_end","lzo1.c",s_do_compress_00924fe4,0x20b);
                    }
                    uVar18 = param_1 - uVar11;
                    if ((uVar18 & 0xffffffff) < 9) {
                      ___msl_assertion_failed
                                ("m_len >= MIN_MATCH_LONG","lzo1.c",s_do_compress_00924fe4,0x20f);
                    }
                    if (0x108 < (uVar18 & 0xffffffff)) {
                      ___msl_assertion_failed
                                ("m_len <= MAX_MATCH_LONG","lzo1.c",s_do_compress_00924fe4,0x210);
                    }
                    if ((uVar19 & 0xffffffff) == 0) {
                      ___msl_assertion_failed("m_off > 0","lzo1.c",s_do_compress_00924fe4,0x211);
                    }
                    if (0x2000 < (uVar19 & 0xffffffff)) {
                      ___msl_assertion_failed
                                ("m_off <= MAX_OFFSET","lzo1.c",s_do_compress_00924fe4,0x212);
                    }
                    if ((uVar11 - uVar19 & 0xffffffff) != uVar15) {
                      ___msl_assertion_failed
                                ("ii-m_off == m_pos_sav","lzo1.c",s_do_compress_00924fe4,0x213);
                    }
                    iVar9 = _lzo_memcmp(uVar15,uVar11,uVar18);
                    if (iVar9 != 0) {
                      ___msl_assertion_failed
                                ("lzo_memcmp(m_pos_sav,ii,m_len) == 0","lzo1.c",
                                 s_do_compress_00924fe4,0x214);
                    }
                    if ((uVar19 & 0xffffffff) != (param_1 - lVar10 & 0xffffffff)) {
                      ___msl_assertion_failed(uVar12 - 0x5150,"lzo1.c",s_do_compress_00924fe4,0x215)
                      ;
                    }
                    *param_3 = (byte)(uVar19 - 1) & 0x1f | 0xe0;
                    param_3[1] = (byte)((uVar19 - 1 << 0x20) >> 0x25);
                    param_3[2] = (char)uVar18 - 9;
                    param_3 = param_3 + 3;
                    uVar18 = param_1;
                    if ((param_1 & 0xffffffff) <= (uVar11 & 0xffffffff)) {
                      ___msl_assertion_failed("ii < ip","lzo1.c",s_do_compress_00924fe4,0x23a);
                    }
                    goto LAB_0036b064;
                  }
                }
              }
            }
          }
        }
        if ((uVar19 & 0xffffffff) != (param_1 - lVar10 & 0xffffffff)) {
          ___msl_assertion_failed(uVar12 - 0x5150,"lzo1.c",s_do_compress_00924fe4,0x1ca);
        }
        param_1 = param_1 - 1;
        uVar18 = param_1 - uVar11;
        if ((uVar18 & 0xffffffff) < 3) {
          ___msl_assertion_failed("m_len >= MIN_MATCH_SHORT","lzo1.c",s_do_compress_00924fe4,0x1cd);
        }
        if (8 < (uVar18 & 0xffffffff)) {
          ___msl_assertion_failed("m_len <= MAX_MATCH_SHORT","lzo1.c",s_do_compress_00924fe4,0x1ce);
        }
        if ((uVar19 & 0xffffffff) == 0) {
          ___msl_assertion_failed("m_off > 0","lzo1.c",s_do_compress_00924fe4,0x1cf);
        }
        if (0x2000 < (uVar19 & 0xffffffff)) {
          ___msl_assertion_failed("m_off <= MAX_OFFSET","lzo1.c",s_do_compress_00924fe4,0x1d0);
        }
        if ((uVar11 - uVar19 & 0xffffffff) != uVar15) {
          ___msl_assertion_failed("ii-m_off == m_pos_sav","lzo1.c",s_do_compress_00924fe4,0x1d1);
        }
        iVar9 = _lzo_memcmp(uVar15,uVar11,uVar18);
        if (iVar9 != 0) {
          ___msl_assertion_failed
                    ("lzo_memcmp(m_pos_sav,ii,m_len) == 0","lzo1.c",s_do_compress_00924fe4,0x1d2);
        }
        *param_3 = (byte)((uVar18 - 2 & 0xffffffff) << 5) | (byte)(uVar19 - 1) & 0x1f;
        param_3[1] = (byte)((uVar19 - 1 << 0x20) >> 0x25);
        param_3 = param_3 + 2;
        uVar18 = param_1;
        if ((param_1 & 0xffffffff) <= (uVar11 & 0xffffffff)) {
          ___msl_assertion_failed("ii < ip","lzo1.c",s_do_compress_00924fe4,0x1f0);
        }
      }
LAB_0036b064:
      uVar11 = param_1;
    } while ((param_1 & 0xffffffff) < (lVar6 - 0xcU & 0xffffffff));
  }
  if ((uVar17 & 0xffffffff) < (param_1 & 0xffffffff)) {
    ___msl_assertion_failed("ip <= in_end","lzo1.c",s_do_compress_00924fe4,0x246);
  }
  if (0 < (longlong)(lVar6 - uVar18)) {
    param_3 = (byte *)FUN_0036a90c(param_3,uVar18);
  }
  *piStack00000024 = (int)param_3 - (int)pbStack00000020;
  return 0;
}


