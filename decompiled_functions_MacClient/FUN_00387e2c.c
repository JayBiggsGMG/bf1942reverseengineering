/*
 * Program: Battlefield 1942
 * Function: FUN_00387e2c
 * Entry: 00387e2c
 * Naming: address-based
 */


longlong FUN_00387e2c(ulonglong param_1,longlong param_2,byte *param_3,int *param_4,int param_5)

{
  longlong lVar1;
  uint *puVar2;
  ulonglong uVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  byte *pbVar9;
  byte *pbVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  byte *pbVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  int *piStack00000024;
  
  param_2 = param_1 + param_2;
  uVar6 = ZEXT48("ScoreManager");
  uVar7 = param_1 + 4;
  uVar8 = param_1;
  pbVar10 = param_3;
  piStack00000024 = param_4;
  do {
    while( true ) {
      pbVar9 = (byte *)uVar7;
      uVar4 = (uint)pbVar9[3];
      uVar5 = (uint)*pbVar9 ^ ((uint)pbVar9[1] ^ (uVar4 << 6 ^ (uint)pbVar9[2]) << 5) << 5;
      uVar5 = uVar5 + (uVar5 >> 5);
      puVar2 = (uint *)((uVar5 * 4 & 0xfffc) + param_5);
      uVar12 = (ulonglong)*puVar2;
      if ((((param_1 & 0xffffffff) <= uVar12) && (uVar14 = uVar7 - uVar12, uVar14 != 0)) &&
         ((uVar14 & 0xffffffff) < 0xc000)) break;
LAB_00387f58:
      *puVar2 = (uint)pbVar9;
      uVar7 = uVar7 + 1;
      if ((param_2 - 0x13U & 0xffffffff) <= (uVar7 & 0xffffffff)) goto LAB_003883e0;
    }
    if ((0x400 < (uVar14 & 0xffffffff)) && (*(byte *)(*puVar2 + 3) != uVar4)) {
      puVar2 = (uint *)((uVar5 & 0x7ff ^ 0x201f) * 4 + param_5);
      uVar12 = (ulonglong)*puVar2;
      if (((uVar12 < (param_1 & 0xffffffff)) ||
          ((uVar14 = uVar7 - uVar12, uVar14 == 0 || (0xbfff < (uVar14 & 0xffffffff))))) ||
         ((0x400 < (uVar14 & 0xffffffff) && (*(byte *)(*puVar2 + 3) != uVar4)))) goto LAB_00387f58;
    }
    pbVar13 = (byte *)uVar12;
    if ((((uint)*pbVar13 != (uint)*pbVar9) || ((uint)pbVar13[1] != (uint)pbVar9[1])) ||
       ((uint)pbVar13[2] != (uint)pbVar9[2])) goto LAB_00387f58;
    uVar3 = uVar7 - uVar8;
    *puVar2 = (uint)pbVar9;
    uVar11 = uVar8;
    if (0 < (longlong)uVar3) {
      if ((uVar3 & 0xffffffff) < 4) {
        if (pbVar10 + -2 <= param_3) {
          ___msl_assertion_failed("op - 2 > out","lzo1x_c.ch",s_do_compress_009255a4,0x9b);
        }
        pbVar10[-2] = pbVar10[-2] | (byte)uVar3;
      }
      else if ((uVar3 & 0xffffffff) < 0x13) {
        *pbVar10 = (byte)uVar3 - 3;
        pbVar10 = pbVar10 + 1;
      }
      else {
        uVar15 = uVar3 - 0x12;
        uVar11 = (uVar3 - 0x13 & 0xffffffff) / 0xff;
        *pbVar10 = 0;
        pbVar10 = pbVar10 + 1;
        if (0xff < (uVar15 & 0xffffffff)) {
          uVar16 = (uVar11 << 0x20) >> 0x23;
          lVar1 = uVar11 * -0xff;
          if (uVar16 == 0) goto LAB_00388038;
          do {
            *pbVar10 = 0;
            pbVar10[1] = 0;
            pbVar10[2] = 0;
            pbVar10[3] = 0;
            pbVar10[4] = 0;
            pbVar10[5] = 0;
            pbVar10[6] = 0;
            pbVar10[7] = 0;
            pbVar10 = pbVar10 + 8;
            uVar16 = uVar16 - 1;
          } while (uVar16 != 0);
          for (uVar11 = uVar11 & 7; uVar11 != 0; uVar11 = uVar11 - 1) {
LAB_00388038:
            *pbVar10 = 0;
            pbVar10 = pbVar10 + 1;
          }
          uVar15 = uVar15 + lVar1;
        }
        if ((uVar15 & 0xffffffff) == 0) {
          ___msl_assertion_failed("tt > 0","lzo1x_c.ch",s_do_compress_009255a4,0xaa);
        }
        *pbVar10 = (byte)uVar15;
        pbVar10 = pbVar10 + 1;
      }
      do {
        uVar3 = uVar3 - 1;
        uVar11 = uVar8 + 1;
        *pbVar10 = *(byte *)uVar8;
        pbVar10 = pbVar10 + 1;
        uVar8 = uVar11;
      } while (uVar3 != 0);
    }
    if ((uVar11 & 0xffffffff) != (uVar7 & 0xffffffff)) {
      ___msl_assertion_failed("ii == ip","lzo1x_c.ch",s_do_compress_009255a4,0xb1);
    }
    uVar8 = uVar7 + 4;
    if ((((pbVar13[3] == pbVar9[3]) &&
         (pbVar9 = (byte *)uVar8, uVar8 = uVar7 + 5, pbVar13[4] == *pbVar9)) &&
        ((pbVar9 = (byte *)uVar8, uVar8 = uVar7 + 6, pbVar13[5] == *pbVar9 &&
         ((pbVar9 = (byte *)uVar8, uVar8 = uVar7 + 7, pbVar13[6] == *pbVar9 &&
          (pbVar9 = (byte *)uVar8, uVar8 = uVar7 + 8, pbVar13[7] == *pbVar9)))))) &&
       ((pbVar9 = (byte *)uVar8, uVar8 = uVar7 + 9, pbVar13[8] == *pbVar9 &&
        (((((pbVar9 = (byte *)uVar8, uVar8 = uVar7 + 10, pbVar13[9] == *pbVar9 &&
            (pbVar9 = (byte *)uVar8, uVar8 = uVar7 + 0xb, pbVar13[10] == *pbVar9)) &&
           (pbVar9 = (byte *)uVar8, uVar8 = uVar7 + 0xc, pbVar13[0xb] == *pbVar9)) &&
          ((pbVar9 = (byte *)uVar8, uVar8 = uVar7 + 0xd, pbVar13[0xc] == *pbVar9 &&
           (pbVar9 = (byte *)uVar8, uVar8 = uVar7 + 0xe, pbVar13[0xd] == *pbVar9)))) &&
         (pbVar9 = (byte *)uVar8, uVar8 = uVar7 + 0xf, pbVar13[0xe] == *pbVar9)))))) {
      for (lVar1 = uVar12 + 0xf;
          ((int)((uint)param_2 << (int)LZCOUNT((uint)param_2 ^ (uint)(char *)uVar8)) < 0 &&
          (*(char *)lVar1 == *(char *)uVar8)); lVar1 = lVar1 + 1) {
        uVar8 = uVar8 + 1;
      }
      uVar11 = uVar8 - uVar11;
      if ((uVar11 & 0xffffffff) < 0xf) {
        ___msl_assertion_failed("m_len > M2_MAX_LEN","lzo1x_c.ch",s_do_compress_009255a4,0xe6);
      }
      if ((uVar14 & 0xffffffff) < 0x4001) {
        uVar14 = uVar14 - 1;
        if ((uVar11 & 0xffffffff) < 0x22) {
          *pbVar10 = (char)uVar11 - 2U | 0x20;
          pbVar10 = pbVar10 + 1;
        }
        else {
          *pbVar10 = 0x20;
          uVar11 = uVar11 - 0x21;
LAB_0038832c:
          pbVar10 = pbVar10 + 1;
          uVar7 = (uVar11 - 1 & 0xffffffff) / 0xff;
          if (0xff < (uVar11 & 0xffffffff)) {
            uVar12 = (uVar7 << 0x20) >> 0x23;
            lVar1 = uVar7 * -0xff;
            if (uVar12 == 0) goto LAB_00388388;
            do {
              *pbVar10 = 0;
              pbVar10[1] = 0;
              pbVar10[2] = 0;
              pbVar10[3] = 0;
              pbVar10[4] = 0;
              pbVar10[5] = 0;
              pbVar10[6] = 0;
              pbVar10[7] = 0;
              pbVar10 = pbVar10 + 8;
              uVar12 = uVar12 - 1;
            } while (uVar12 != 0);
            for (uVar7 = uVar7 & 7; uVar7 != 0; uVar7 = uVar7 - 1) {
LAB_00388388:
              *pbVar10 = 0;
              pbVar10 = pbVar10 + 1;
            }
            uVar11 = uVar11 + lVar1;
          }
          if ((uVar11 & 0xffffffff) == 0) {
            ___msl_assertion_failed("m_len > 0","lzo1x_c.ch",s_do_compress_009255a4,0x108);
          }
          *pbVar10 = (byte)uVar11;
          pbVar10 = pbVar10 + 1;
        }
      }
      else {
LAB_003882b4:
        uVar14 = uVar14 - 0x4000;
        if (uVar14 == 0) {
          ___msl_assertion_failed("m_off > 0","lzo1x_c.ch",s_do_compress_009255a4,0xfa);
        }
        if (0x7fff < (uVar14 & 0xffffffff)) {
          ___msl_assertion_failed("m_off <= 0x7fff","lzo1x_c.ch",s_do_compress_009255a4,0xfa);
        }
        if (9 < (uVar11 & 0xffffffff)) {
          *pbVar10 = (byte)((uVar14 << 0x20) >> 0x2b) & 8 | 0x10;
          uVar11 = uVar11 - 9;
          goto LAB_0038832c;
        }
        *pbVar10 = (byte)((uVar14 << 0x20) >> 0x2b) & 8 | (char)uVar11 - 2U | 0x10;
        pbVar10 = pbVar10 + 1;
      }
LAB_003883c0:
      *pbVar10 = (byte)((uVar14 & 0xffffffff) << 2);
      pbVar10[1] = (byte)((uVar14 << 0x20) >> 0x26);
    }
    else {
      uVar8 = uVar8 - 1;
      uVar11 = uVar8 - uVar11;
      if ((uVar11 & 0xffffffff) < 3) {
        ___msl_assertion_failed(uVar6 - 0x1ce4,"lzo1x_c.ch",s_do_compress_009255a4,0xbd);
      }
      if (0xe < (uVar11 & 0xffffffff)) {
        ___msl_assertion_failed("m_len <= M2_MAX_LEN","lzo1x_c.ch",s_do_compress_009255a4,0xbd);
      }
      if (0x400 < (uVar14 & 0xffffffff)) {
        if ((uVar14 & 0xffffffff) < ZEXT48(&DAT_00004001)) {
          *pbVar10 = (char)uVar11 - 2U | 0x20;
          pbVar10 = pbVar10 + 1;
          uVar14 = uVar14 - 1;
          goto LAB_003883c0;
        }
        goto LAB_003882b4;
      }
      *pbVar10 = (byte)((uVar11 + 1 & 0xffffffff) << 4) |
                 (byte)((uVar14 - 1 & 0xffffffff) << 2) & 0xc;
      pbVar10[1] = (byte)((uVar14 - 1 << 0x20) >> 0x22);
    }
    pbVar10 = pbVar10 + 2;
    uVar7 = uVar8;
  } while ((uVar8 & 0xffffffff) < (param_2 - 0x13U & 0xffffffff));
LAB_003883e0:
  *piStack00000024 = (int)pbVar10 - (int)param_3;
  return param_2 - uVar8;
}


