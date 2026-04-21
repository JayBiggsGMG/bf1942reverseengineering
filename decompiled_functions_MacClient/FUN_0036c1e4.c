/*
 * Program: Battlefield 1942
 * Function: FUN_0036c1e4
 * Entry: 0036c1e4
 * Naming: address-based
 */


/* WARNING: Removing unreachable block (ram,0x0036c71c) */
/* WARNING: Removing unreachable block (ram,0x0036c8f8) */
/* WARNING: Removing unreachable block (ram,0x0036c458) */

undefined8 FUN_0036c1e4(ulonglong param_1,longlong param_2,byte *param_3,int *param_4,void *param_5)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  char *pcVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  char *pcVar19;
  longlong lVar18;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  byte *pbStack00000020;
  int *piStack00000024;
  
  param_2 = param_1 + param_2;
  uVar20 = param_2 - 0xc;
  uVar21 = param_2 - 3;
  pbStack00000020 = param_3;
  piStack00000024 = param_4;
  _memset(param_5,0,0x8000);
  pbVar8 = (byte *)param_1;
  *(byte **)((int)param_5 +
            (((uint)pbVar8[2] ^ ((uint)*pbVar8 << 5 ^ (uint)pbVar8[1]) << 5) * 0x9f5f >> 3 & 0x7ffc)
            ) = pbVar8;
  uVar11 = ZEXT48("TOOLTIP_STATMAG");
  uVar13 = param_1 + 1;
  uVar12 = param_1;
  uVar22 = uVar20;
  do {
    pbVar3 = (byte *)uVar13;
    uVar6 = (uint)pbVar3[2];
    uVar9 = (uint)pbVar3[1];
    bVar1 = *pbVar3;
    uVar5 = ((uint)bVar1 ^ (uVar6 << 5 ^ uVar9) << 5) * 0x21;
    puVar7 = (undefined4 *)((uVar5 >> 3 & 0x7ffc) + (int)param_5);
    pbVar8 = (byte *)*puVar7;
    uVar16 = ZEXT48(pbVar8);
    if (((uVar16 < (param_1 & 0xffffffff)) || (uVar23 = uVar13 - uVar16, uVar23 == 0)) ||
       (0x2000 < (uVar23 & 0xffffffff))) {
LAB_0036c350:
      *puVar7 = pbVar3;
      uVar14 = uVar13 + 1;
      if ((uVar20 & 0xffffffff) <= (uVar14 & 0xffffffff)) break;
    }
    else {
      if (((*pbVar8 != bVar1) || (pbVar8[1] != uVar9)) || (pbVar8[2] != uVar6)) {
        puVar7 = (undefined4 *)((uVar5 >> 5 & 0x1fff ^ 0x1fff) * 4 + (int)param_5);
        pbVar8 = (byte *)*puVar7;
        uVar16 = ZEXT48(pbVar8);
        if (((uVar16 < (param_1 & 0xffffffff)) || (uVar23 = uVar13 - uVar16, uVar23 == 0)) ||
           ((0x2000 < (uVar23 & 0xffffffff) ||
            (((*pbVar8 != bVar1 || (pbVar8[1] != uVar9)) || (pbVar8[2] != uVar6))))))
        goto LAB_0036c350;
      }
      *puVar7 = pbVar3;
      bVar4 = false;
      if ((uVar16 == 0) || ((param_1 & 0xffffffff) <= uVar16)) {
        bVar4 = true;
      }
      if (!bVar4) {
        ___msl_assertion_failed
                  ("m_pos == NULL || m_pos >= in","lzo1a.c",s_do_compress_00925028,0x147);
      }
      uVar17 = uVar16 + 3;
      if ((uVar17 & 0xffffffff) < (param_1 & 0xffffffff)) {
        ___msl_assertion_failed("m_pos >= in","lzo1a.c",s_do_compress_00925028,0x152);
      }
      if ((uVar20 & 0xffffffff) <= (uVar13 & 0xffffffff)) {
        ___msl_assertion_failed("ip < ip_end","lzo1a.c",s_do_compress_00925028,0x153);
      }
      uVar14 = uVar13 - uVar12;
      if (0 < (longlong)uVar14) {
        if ((int)pbVar3 - (int)uVar22 == 4) {
          if ((uVar14 & 0xffffffff) != 1) {
            ___msl_assertion_failed("t == 1","lzo1a.c",s_do_compress_00925028,0x166);
          }
          if ((int)(uint)param_3[-2] >> 5 != 1) {
            ___msl_assertion_failed
                      ("(op[-2] >> OBITS) == (MIN_MATCH - THRESHOLD)","lzo1a.c",
                       s_do_compress_00925028,0x168);
          }
          param_3[-2] = param_3[-2] & 0x1f;
          *param_3 = *(byte *)uVar12;
          param_3 = param_3 + 1;
          uVar22 = uVar13;
        }
        else if ((uVar14 & 0xffffffff) < 0x20) {
          *param_3 = (byte)uVar14;
          param_3 = param_3 + 1;
          do {
            pbVar8 = (byte *)uVar12;
            uVar14 = uVar14 - 1;
            uVar12 = uVar12 + 1;
            *param_3 = *pbVar8;
            param_3 = param_3 + 1;
            uVar22 = uVar13;
          } while (uVar14 != 0);
        }
        else if ((uVar14 & 0xffffffff) < 0x118) {
          *param_3 = 0;
          param_3[1] = (byte)uVar14 - 0x20;
          param_3 = param_3 + 2;
          do {
            pbVar8 = (byte *)uVar12;
            uVar14 = uVar14 - 1;
            uVar12 = uVar12 + 1;
            *param_3 = *pbVar8;
            param_3 = param_3 + 1;
            uVar22 = uVar13;
          } while (uVar14 != 0);
        }
        else {
          param_3 = (byte *)FUN_0036c018(param_3,uVar12);
        }
      }
      if ((uVar13 + 3 & 0xffffffff) <= (uVar17 & 0xffffffff)) {
        ___msl_assertion_failed("m_pos < ip","lzo1a.c",s_do_compress_00925028,0x1a0);
      }
      iVar10 = (int)uVar16;
      pcVar19 = (char *)(iVar10 + 4);
      uVar14 = uVar13 + 4;
      if (*(char *)uVar17 == *(char *)(uVar13 + 3)) {
        cVar2 = *pcVar19;
        pcVar19 = (char *)(iVar10 + 5);
        pcVar15 = (char *)uVar14;
        uVar14 = uVar13 + 5;
        if (cVar2 == *pcVar15) {
          cVar2 = *pcVar19;
          pcVar19 = (char *)(iVar10 + 6);
          pcVar15 = (char *)uVar14;
          uVar14 = uVar13 + 6;
          if (cVar2 == *pcVar15) {
            cVar2 = *pcVar19;
            pcVar19 = (char *)(iVar10 + 7);
            pcVar15 = (char *)uVar14;
            uVar14 = uVar13 + 7;
            if (cVar2 == *pcVar15) {
              cVar2 = *pcVar19;
              pcVar19 = (char *)(iVar10 + 8);
              pcVar15 = (char *)uVar14;
              uVar14 = uVar13 + 8;
              if (cVar2 == *pcVar15) {
                cVar2 = *pcVar19;
                lVar18 = uVar16 + 9;
                pcVar19 = (char *)lVar18;
                pcVar15 = (char *)uVar14;
                uVar14 = uVar13 + 9;
                if (cVar2 == *pcVar15) {
                  if ((uVar21 & 0xffffffff) < (uVar14 & 0xffffffff)) {
                    ___msl_assertion_failed("ip <= in_end","lzo1a.c",s_do_compress_00925028,0x1f9);
                  }
                  uVar17 = uVar13 + 0x108;
                  uVar12 = uVar21;
                  if (((uVar17 & 0xffffffff) < (uVar21 & 0xffffffff)) &&
                     (uVar12 = uVar17, (uVar21 & 0xffffffff) <= (uVar17 & 0xffffffff))) {
                    ___msl_assertion_failed("end < in_end","lzo1a.c",s_do_compress_00925028,0x205);
                  }
                  while( true ) {
                    pcVar19 = (char *)uVar14;
                    if ((-1 < (int)((uint)uVar12 << (int)LZCOUNT((uint)uVar12 ^ (uint)pcVar19))) ||
                       (*(char *)lVar18 != *pcVar19)) break;
                    lVar18 = lVar18 + 1;
                    uVar14 = uVar14 + 1;
                  }
                  if ((uVar21 & 0xffffffff) < (uVar14 & 0xffffffff)) {
                    ___msl_assertion_failed("ip <= in_end","lzo1a.c",s_do_compress_00925028,0x20a);
                  }
                  uVar12 = uVar14 - uVar13;
                  if ((uVar12 & 0xffffffff) < 9) {
                    ___msl_assertion_failed
                              ("m_len >= MIN_MATCH_LONG","lzo1a.c",s_do_compress_00925028,0x20e);
                  }
                  if (0x108 < (uVar12 & 0xffffffff)) {
                    ___msl_assertion_failed
                              ("m_len <= MAX_MATCH_LONG","lzo1a.c",s_do_compress_00925028,0x20f);
                  }
                  if ((uVar23 & 0xffffffff) == 0) {
                    ___msl_assertion_failed
                              ("m_off >= MIN_OFFSET","lzo1a.c",s_do_compress_00925028,0x210);
                  }
                  if (0x2000 < (uVar23 & 0xffffffff)) {
                    ___msl_assertion_failed
                              ("m_off <= MAX_OFFSET","lzo1a.c",s_do_compress_00925028,0x211);
                  }
                  if ((uVar13 - uVar23 & 0xffffffff) != uVar16) {
                    ___msl_assertion_failed(uVar11 - 0x6830,"lzo1a.c",s_do_compress_00925028,0x212);
                  }
                  iVar10 = _lzo_memcmp(uVar16,uVar13,uVar12);
                  if (iVar10 != 0) {
                    ___msl_assertion_failed
                              ("lzo_memcmp(m_pos_sav,ii,m_len) == 0","lzo1a.c",
                               s_do_compress_00925028,0x213);
                  }
                  if ((int)uVar23 != (int)pcVar19 - (int)(char *)lVar18) {
                    ___msl_assertion_failed
                              ("ip-m_pos == (int)m_off","lzo1a.c",s_do_compress_00925028,0x214);
                  }
                  *param_3 = (byte)(uVar23 - 1) & 0x1f | 0xe0;
                  param_3[1] = (byte)((uVar23 - 1 << 0x20) >> 0x25);
                  param_3[2] = (char)uVar12 - 9;
                  param_3 = param_3 + 3;
                  uVar12 = uVar14;
                  if ((uVar14 & 0xffffffff) <= (uVar13 & 0xffffffff)) {
                    ___msl_assertion_failed("ii < ip","lzo1a.c",s_do_compress_00925028,0x241);
                  }
                  goto LAB_0036c910;
                }
              }
            }
          }
        }
      }
      if ((int)uVar23 != (int)uVar14 - (int)pcVar19) {
        ___msl_assertion_failed("ip-m_pos == (int)m_off","lzo1a.c",s_do_compress_00925028,0x1bb);
      }
      uVar14 = uVar14 - 1;
      uVar12 = uVar14 - uVar13;
      if ((uVar12 & 0xffffffff) < 3) {
        ___msl_assertion_failed("m_len >= MIN_MATCH_SHORT","lzo1a.c",s_do_compress_00925028,0x1be);
      }
      if (8 < (uVar12 & 0xffffffff)) {
        ___msl_assertion_failed("m_len <= MAX_MATCH_SHORT","lzo1a.c",s_do_compress_00925028,0x1bf);
      }
      if ((uVar23 & 0xffffffff) == 0) {
        ___msl_assertion_failed("m_off >= MIN_OFFSET","lzo1a.c",s_do_compress_00925028,0x1c0);
      }
      if (0x2000 < (uVar23 & 0xffffffff)) {
        ___msl_assertion_failed("m_off <= MAX_OFFSET","lzo1a.c",s_do_compress_00925028,0x1c1);
      }
      if ((uVar13 - uVar23 & 0xffffffff) != uVar16) {
        ___msl_assertion_failed(uVar11 - 0x6830,"lzo1a.c",s_do_compress_00925028,0x1c2);
      }
      iVar10 = _lzo_memcmp(uVar16,uVar13,uVar12);
      if (iVar10 != 0) {
        ___msl_assertion_failed
                  ("lzo_memcmp(m_pos_sav,ii,m_len) == 0","lzo1a.c",s_do_compress_00925028,0x1c3);
      }
      *param_3 = (byte)((uVar12 - 2 & 0xffffffff) << 5) | (byte)(uVar23 - 1) & 0x1f;
      param_3[1] = (byte)((uVar23 - 1 << 0x20) >> 0x25);
      param_3 = param_3 + 2;
      uVar12 = uVar14;
      if ((uVar14 & 0xffffffff) <= (uVar13 & 0xffffffff)) {
        ___msl_assertion_failed("ii < ip","lzo1a.c",s_do_compress_00925028,0x1ef);
      }
    }
LAB_0036c910:
    uVar13 = uVar14;
  } while ((uVar14 & 0xffffffff) < (uVar20 & 0xffffffff));
  if ((uVar21 & 0xffffffff) < (uVar14 & 0xffffffff)) {
    ___msl_assertion_failed("ip <= in_end","lzo1a.c",s_do_compress_00925028,0x24b);
  }
  if (0 < (longlong)(param_2 - uVar12)) {
    param_3 = (byte *)FUN_0036c018(param_3,uVar12);
  }
  *piStack00000024 = (int)param_3 - (int)pbStack00000020;
  return 0;
}


