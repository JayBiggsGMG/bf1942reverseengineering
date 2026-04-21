/*
 * Program: Battlefield 1942
 * Function: FUN_00383908
 * Entry: 00383908
 * Naming: address-based
 */


longlong FUN_00383908(ulonglong param_1,longlong param_2,byte *param_3,int *param_4,int param_5)

{
  uint uVar1;
  uint *puVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  byte *pbVar8;
  byte *pbVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  byte *pbVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  int *piStack00000024;
  
  param_2 = param_1 + param_2;
  uVar5 = ZEXT48("e the correct sizes: ");
  uVar6 = param_1 + 4;
  uVar7 = param_1;
  pbVar9 = param_3;
  piStack00000024 = param_4;
  do {
    while( true ) {
      pbVar8 = (byte *)uVar6;
      uVar1 = ((uint)*pbVar8 ^ ((uint)pbVar8[2] << 5 ^ (uint)pbVar8[1]) << 3) * 0x21;
      puVar2 = (uint *)((uVar1 >> 3 & 0x1ffc) + param_5);
      uVar11 = (ulonglong)*puVar2;
      if ((((param_1 & 0xffffffff) <= uVar11) && (uVar13 = uVar6 - uVar11, uVar13 != 0)) &&
         ((uVar13 & 0xffffffff) < 0xc000)) break;
LAB_00383a28:
      *puVar2 = (uint)pbVar8;
      uVar6 = uVar6 + 1;
      if ((param_2 - 0xdU & 0xffffffff) <= (uVar6 & 0xffffffff)) goto LAB_00383e8c;
    }
    if ((0x800 < (uVar13 & 0xffffffff)) && (*(byte *)(*puVar2 + 3) != pbVar8[3])) {
      puVar2 = (uint *)((uVar1 >> 5 & 0x7ff ^ 0x7ff) * 4 + param_5);
      uVar11 = (ulonglong)*puVar2;
      if (((uVar11 < (param_1 & 0xffffffff)) ||
          ((uVar13 = uVar6 - uVar11, uVar13 == 0 || (0xbfff < (uVar13 & 0xffffffff))))) ||
         ((0x800 < (uVar13 & 0xffffffff) && (*(byte *)(*puVar2 + 3) != pbVar8[3]))))
      goto LAB_00383a28;
    }
    pbVar12 = (byte *)uVar11;
    if (((*pbVar12 != *pbVar8) || ((uint)pbVar12[1] != (uint)pbVar8[1])) ||
       ((uint)pbVar12[2] != (uint)pbVar8[2])) goto LAB_00383a28;
    uVar3 = uVar6 - uVar7;
    *puVar2 = (uint)pbVar8;
    uVar10 = uVar7;
    if (0 < (longlong)uVar3) {
      if ((uVar3 & 0xffffffff) < 4) {
        if (pbVar9 + -2 <= param_3) {
          ___msl_assertion_failed("op - 2 > out","lzo1x_c.ch",s_do_compress_00925440,0x9b);
        }
        pbVar9[-2] = pbVar9[-2] | (byte)uVar3;
      }
      else if ((uVar3 & 0xffffffff) < 0x13) {
        *pbVar9 = (byte)uVar3 - 3;
        pbVar9 = pbVar9 + 1;
      }
      else {
        uVar14 = uVar3 - 0x12;
        uVar10 = (uVar3 - 0x13 & 0xffffffff) / 0xff;
        *pbVar9 = 0;
        pbVar9 = pbVar9 + 1;
        if (0xff < (uVar14 & 0xffffffff)) {
          uVar15 = (uVar10 << 0x20) >> 0x23;
          lVar4 = uVar10 * -0xff;
          if (uVar15 == 0) goto LAB_00383b08;
          do {
            *pbVar9 = 0;
            pbVar9[1] = 0;
            pbVar9[2] = 0;
            pbVar9[3] = 0;
            pbVar9[4] = 0;
            pbVar9[5] = 0;
            pbVar9[6] = 0;
            pbVar9[7] = 0;
            pbVar9 = pbVar9 + 8;
            uVar15 = uVar15 - 1;
          } while (uVar15 != 0);
          for (uVar10 = uVar10 & 7; uVar10 != 0; uVar10 = uVar10 - 1) {
LAB_00383b08:
            *pbVar9 = 0;
            pbVar9 = pbVar9 + 1;
          }
          uVar14 = uVar14 + lVar4;
        }
        if ((uVar14 & 0xffffffff) == 0) {
          ___msl_assertion_failed(ZEXT48("ipting") + uVar5,"lzo1x_c.ch",s_do_compress_00925440,0xaa)
          ;
        }
        *pbVar9 = (byte)uVar14;
        pbVar9 = pbVar9 + 1;
      }
      do {
        uVar3 = uVar3 - 1;
        uVar10 = uVar7 + 1;
        *pbVar9 = *(byte *)uVar7;
        pbVar9 = pbVar9 + 1;
        uVar7 = uVar10;
      } while (uVar3 != 0);
    }
    if ((uVar10 & 0xffffffff) != (uVar6 & 0xffffffff)) {
      ___msl_assertion_failed("ii == ip","lzo1x_c.ch",s_do_compress_00925440,0xb1);
    }
    uVar7 = uVar6 + 4;
    if ((((pbVar12[3] == pbVar8[3]) &&
         (pbVar8 = (byte *)uVar7, uVar7 = uVar6 + 5, pbVar12[4] == *pbVar8)) &&
        ((pbVar8 = (byte *)uVar7, uVar7 = uVar6 + 6, pbVar12[5] == *pbVar8 &&
         ((pbVar8 = (byte *)uVar7, uVar7 = uVar6 + 7, pbVar12[6] == *pbVar8 &&
          (pbVar8 = (byte *)uVar7, uVar7 = uVar6 + 8, pbVar12[7] == *pbVar8)))))) &&
       (pbVar8 = (byte *)uVar7, uVar7 = uVar6 + 9, pbVar12[8] == *pbVar8)) {
      for (lVar4 = uVar11 + 9;
          ((int)((uint)param_2 << (int)LZCOUNT((uint)param_2 ^ (uint)(char *)uVar7)) < 0 &&
          (*(char *)lVar4 == *(char *)uVar7)); lVar4 = lVar4 + 1) {
        uVar7 = uVar7 + 1;
      }
      uVar10 = uVar7 - uVar10;
      if ((uVar10 & 0xffffffff) < 9) {
        ___msl_assertion_failed("m_len > M2_MAX_LEN","lzo1x_c.ch",s_do_compress_00925440,0xe6);
      }
      if ((uVar13 & 0xffffffff) < 0x4001) {
        uVar13 = uVar13 - 1;
        if ((uVar10 & 0xffffffff) < 0x22) {
          *pbVar9 = (char)uVar10 - 2U | 0x20;
          pbVar9 = pbVar9 + 1;
        }
        else {
          *pbVar9 = 0x20;
          uVar10 = uVar10 - 0x21;
LAB_00383dd8:
          pbVar9 = pbVar9 + 1;
          uVar6 = (uVar10 - 1 & 0xffffffff) / 0xff;
          if (0xff < (uVar10 & 0xffffffff)) {
            uVar11 = (uVar6 << 0x20) >> 0x23;
            lVar4 = uVar6 * -0xff;
            if (uVar11 == 0) goto LAB_00383e34;
            do {
              *pbVar9 = 0;
              pbVar9[1] = 0;
              pbVar9[2] = 0;
              pbVar9[3] = 0;
              pbVar9[4] = 0;
              pbVar9[5] = 0;
              pbVar9[6] = 0;
              pbVar9[7] = 0;
              pbVar9 = pbVar9 + 8;
              uVar11 = uVar11 - 1;
            } while (uVar11 != 0);
            for (uVar6 = uVar6 & 7; uVar6 != 0; uVar6 = uVar6 - 1) {
LAB_00383e34:
              *pbVar9 = 0;
              pbVar9 = pbVar9 + 1;
            }
            uVar10 = uVar10 + lVar4;
          }
          if ((uVar10 & 0xffffffff) == 0) {
            ___msl_assertion_failed("m_len > 0","lzo1x_c.ch",s_do_compress_00925440,0x108);
          }
          *pbVar9 = (byte)uVar10;
          pbVar9 = pbVar9 + 1;
        }
      }
      else {
        uVar13 = uVar13 - 0x4000;
        if (uVar13 == 0) {
          ___msl_assertion_failed("m_off > 0","lzo1x_c.ch",s_do_compress_00925440,0xfa);
        }
        if (0x7fff < (uVar13 & 0xffffffff)) {
          ___msl_assertion_failed("m_off <= 0x7fff","lzo1x_c.ch",s_do_compress_00925440,0xfa);
        }
        if (9 < (uVar10 & 0xffffffff)) {
          *pbVar9 = (byte)((uVar13 << 0x20) >> 0x2b) & 8 | 0x10;
          uVar10 = uVar10 - 9;
          goto LAB_00383dd8;
        }
        *pbVar9 = (byte)((uVar13 << 0x20) >> 0x2b) & 8 | (char)uVar10 - 2U | 0x10;
        pbVar9 = pbVar9 + 1;
      }
LAB_00383e6c:
      *pbVar9 = (byte)((uVar13 & 0xffffffff) << 2);
      pbVar9[1] = (byte)((uVar13 << 0x20) >> 0x26);
    }
    else {
      uVar7 = uVar7 - 1;
      uVar10 = uVar7 - uVar10;
      if ((uVar10 & 0xffffffff) < 3) {
        ___msl_assertion_failed("m_len >= 3","lzo1x_c.ch",s_do_compress_00925440,0xbd);
      }
      if (8 < (uVar10 & 0xffffffff)) {
        ___msl_assertion_failed("m_len <= M2_MAX_LEN","lzo1x_c.ch",s_do_compress_00925440,0xbd);
      }
      if (0x800 < (uVar13 & 0xffffffff)) {
        if ((uVar13 & 0xffffffff) < 0x4001) {
          *pbVar9 = (char)uVar10 - 2U | 0x20;
          pbVar9 = pbVar9 + 1;
          uVar13 = uVar13 - 1;
        }
        else {
          uVar13 = uVar13 - 0x4000;
          if (uVar13 == 0) {
            ___msl_assertion_failed("m_off > 0","lzo1x_c.ch",s_do_compress_00925440,0xd4);
          }
          if (0x7fff < (uVar13 & 0xffffffff)) {
            ___msl_assertion_failed("m_off <= 0x7fff","lzo1x_c.ch",s_do_compress_00925440,0xd4);
          }
          *pbVar9 = (byte)((uVar13 << 0x20) >> 0x2b) & 8 | (char)uVar10 - 2U | 0x10;
          pbVar9 = pbVar9 + 1;
        }
        goto LAB_00383e6c;
      }
      *pbVar9 = (byte)((uVar10 - 1 & 0xffffffff) << 5) |
                (byte)((uVar13 - 1 & 0xffffffff) << 2) & 0x1c;
      pbVar9[1] = (byte)((uVar13 - 1 << 0x20) >> 0x23);
    }
    pbVar9 = pbVar9 + 2;
    uVar6 = uVar7;
  } while ((uVar7 & 0xffffffff) < (param_2 - 0xdU & 0xffffffff));
LAB_00383e8c:
  *piStack00000024 = (int)pbVar9 - (int)param_3;
  return param_2 - uVar7;
}


