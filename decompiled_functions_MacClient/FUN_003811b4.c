/*
 * Program: Battlefield 1942
 * Function: FUN_003811b4
 * Entry: 003811b4
 * Naming: address-based
 */


undefined8 FUN_003811b4(ulonglong param_1,longlong param_2,byte *param_3,int *param_4,int param_5)

{
  uint uVar1;
  ulonglong uVar2;
  uint *puVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  byte *pbVar7;
  byte *pbVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  byte *pbVar12;
  longlong lVar11;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  int *piStack00000024;
  
  param_2 = param_1 + param_2;
  uVar5 = ZEXT48(" been reached!");
  uVar2 = param_1 + 1;
  uVar6 = param_1;
  pbVar8 = param_3;
  piStack00000024 = param_4;
  do {
    while( true ) {
      pbVar7 = (byte *)uVar2;
      uVar4 = (uint)pbVar7[3];
      uVar1 = ((uint)*pbVar7 ^ ((uint)pbVar7[1] ^ (uVar4 << 6 ^ (uint)pbVar7[2]) << 5) << 5) * 0x21;
      puVar3 = (uint *)((uVar1 >> 3 & 0xfffc) + param_5);
      uVar10 = (ulonglong)*puVar3;
      if ((((param_1 & 0xffffffff) <= uVar10) && (uVar13 = uVar2 - uVar10, uVar13 != 0)) &&
         ((uVar13 & 0xffffffff) < 0x4000)) break;
LAB_003812e0:
      *puVar3 = (uint)pbVar7;
      uVar2 = uVar2 + 1;
      if ((param_2 - 9U & 0xffffffff) <= (uVar2 & 0xffffffff)) goto LAB_00381680;
    }
    if ((0x800 < (uVar13 & 0xffffffff)) && (*(byte *)(*puVar3 + 3) != uVar4)) {
      puVar3 = (uint *)((uVar1 >> 5 & 0x7ff ^ 0x201f) * 4 + param_5);
      uVar10 = (ulonglong)*puVar3;
      if (((uVar10 < (param_1 & 0xffffffff)) ||
          ((uVar13 = uVar2 - uVar10, uVar13 == 0 || (0x3fff < (uVar13 & 0xffffffff))))) ||
         ((0x800 < (uVar13 & 0xffffffff) && (*(byte *)(*puVar3 + 3) != uVar4)))) goto LAB_003812e0;
    }
    pbVar12 = (byte *)uVar10;
    if (((*pbVar12 != *pbVar7) || ((uint)pbVar12[1] != (uint)pbVar7[1])) ||
       ((uint)pbVar12[2] != (uint)pbVar7[2])) goto LAB_003812e0;
    uVar14 = uVar2 - uVar6;
    *puVar3 = (uint)pbVar7;
    uVar9 = uVar6;
    if (uVar14 != 0) {
      uVar15 = uVar14;
      if (((uVar14 & 0xffffffff) < 4) && (param_3 < pbVar8)) {
        pbVar8[-2] = pbVar8[-2] | (byte)uVar14;
      }
      else if ((uVar14 & 0xffffffff) < 0x20) {
        *pbVar8 = (byte)uVar14;
        pbVar8 = pbVar8 + 1;
      }
      else {
        uVar16 = uVar14 - 0x1f;
        uVar9 = (uVar14 - 0x20 & 0xffffffff) / 0xff;
        *pbVar8 = 0;
        pbVar8 = pbVar8 + 1;
        if (0xff < (uVar16 & 0xffffffff)) {
          uVar17 = (uVar9 << 0x20) >> 0x23;
          lVar11 = uVar9 * -0xff;
          if (uVar17 == 0) goto LAB_003813a4;
          do {
            *pbVar8 = 0;
            pbVar8[1] = 0;
            pbVar8[2] = 0;
            pbVar8[3] = 0;
            pbVar8[4] = 0;
            pbVar8[5] = 0;
            pbVar8[6] = 0;
            pbVar8[7] = 0;
            pbVar8 = pbVar8 + 8;
            uVar17 = uVar17 - 1;
          } while (uVar17 != 0);
          for (uVar9 = uVar9 & 7; uVar9 != 0; uVar9 = uVar9 - 1) {
LAB_003813a4:
            *pbVar8 = 0;
            pbVar8 = pbVar8 + 1;
          }
          uVar16 = uVar16 + lVar11;
        }
        if ((uVar16 & 0xffffffff) == 0) {
          ___msl_assertion_failed("tt > 0","lzo1f_1.c",s_do_compress_00925360,0xa5);
        }
        *pbVar8 = (byte)uVar16;
        pbVar8 = pbVar8 + 1;
      }
      do {
        uVar15 = uVar15 - 1;
        uVar9 = uVar6 + 1;
        *pbVar8 = *(byte *)uVar6;
        pbVar8 = pbVar8 + 1;
        uVar6 = uVar9;
      } while (uVar15 != 0);
    }
    if ((uVar9 & 0xffffffff) != (uVar2 & 0xffffffff)) {
      ___msl_assertion_failed(uVar5 + 0x48b8,"lzo1f_1.c",s_do_compress_00925360,0xaa);
    }
    uVar6 = uVar2 + 4;
    if (((pbVar12[3] == pbVar7[3]) &&
        (pbVar7 = (byte *)uVar6, uVar6 = uVar2 + 5, pbVar12[4] == *pbVar7)) &&
       ((pbVar7 = (byte *)uVar6, uVar6 = uVar2 + 6, pbVar12[5] == *pbVar7 &&
        ((pbVar7 = (byte *)uVar6, uVar6 = uVar2 + 7, pbVar12[6] == *pbVar7 &&
         (pbVar7 = (byte *)uVar6, uVar6 = uVar2 + 8, pbVar12[7] == *pbVar7)))))) {
      lVar11 = uVar10 + 9;
      pbVar7 = (byte *)uVar6;
      uVar6 = uVar2 + 9;
      if (pbVar12[8] != *pbVar7) goto LAB_00381488;
      for (; ((int)((uint)param_2 << (int)LZCOUNT((uint)param_2 ^ (uint)(char *)uVar6)) < 0 &&
             (*(char *)lVar11 == *(char *)uVar6)); lVar11 = lVar11 + 1) {
        uVar6 = uVar6 + 1;
      }
      uVar9 = uVar6 - uVar9;
      if ((uVar9 & 0xffffffff) < 3) {
        ___msl_assertion_failed("m_len >= 3","lzo1f_1.c",s_do_compress_00925360,0xd3);
      }
      if ((uVar9 & 0xffffffff) < 0x22) {
        *pbVar8 = (char)uVar9 - 2U | 0xe0;
      }
      else {
        uVar2 = (uVar9 - 0x22 & 0xffffffff) / 0xff;
        uVar9 = uVar9 - 0x21;
        *pbVar8 = 0xe0;
        pbVar8 = pbVar8 + 1;
        if (0xff < (uVar9 & 0xffffffff)) {
          uVar10 = (uVar2 << 0x20) >> 0x23;
          lVar11 = uVar2 * -0xff;
          if (uVar10 == 0) goto LAB_00381628;
          do {
            *pbVar8 = 0;
            pbVar8[1] = 0;
            pbVar8[2] = 0;
            pbVar8[3] = 0;
            pbVar8[4] = 0;
            pbVar8[5] = 0;
            pbVar8[6] = 0;
            pbVar8[7] = 0;
            pbVar8 = pbVar8 + 8;
            uVar10 = uVar10 - 1;
          } while (uVar10 != 0);
          for (uVar2 = uVar2 & 7; uVar2 != 0; uVar2 = uVar2 - 1) {
LAB_00381628:
            *pbVar8 = 0;
            pbVar8 = pbVar8 + 1;
          }
          uVar9 = uVar9 + lVar11;
        }
        if ((uVar9 & 0xffffffff) == 0) {
          ___msl_assertion_failed("m_len > 0","lzo1f_1.c",s_do_compress_00925360,0xe0);
        }
        *pbVar8 = (byte)uVar9;
      }
      pbVar8[1] = (byte)((uVar13 & 0xffffffff) << 2);
      pbVar8[2] = (byte)((uVar13 << 0x20) >> 0x26);
      pbVar8 = pbVar8 + 3;
    }
    else {
LAB_00381488:
      uVar6 = uVar6 - 1;
      uVar9 = uVar6 - uVar9;
      if ((uVar9 & 0xffffffff) < 3) {
        ___msl_assertion_failed("m_len >= 3","lzo1f_1.c",s_do_compress_00925360,0xb4);
      }
      if (8 < (uVar9 & 0xffffffff)) {
        ___msl_assertion_failed("m_len <= 8","lzo1f_1.c",s_do_compress_00925360,0xb4);
      }
      if ((uVar13 & 0xffffffff) < 0x801) {
        *pbVar8 = (byte)((uVar9 - 2 & 0xffffffff) << 5) |
                  (byte)((uVar13 - 1 & 0xffffffff) << 2) & 0x1c;
        pbVar8[1] = (byte)((uVar13 - 1 << 0x20) >> 0x23);
        pbVar8 = pbVar8 + 2;
      }
      else if ((((uVar9 & 0xffffffff) == 3) && ((uVar13 & 0xffffffff) < 0x1001)) &&
              ((uVar14 & 0xffffffff) != 0)) {
        *pbVar8 = (byte)((uVar13 - 1 & 0xffffffff) << 2) & 0x1c;
        pbVar8[1] = (byte)((uVar13 - 1 << 0x20) >> 0x23);
        pbVar8 = pbVar8 + 2;
      }
      else {
        *pbVar8 = (char)uVar9 - 2U | 0xe0;
        pbVar8[1] = (byte)((uVar13 & 0xffffffff) << 2);
        pbVar8[2] = (byte)((uVar13 << 0x20) >> 0x26);
        pbVar8 = pbVar8 + 3;
      }
    }
    uVar2 = uVar6;
  } while ((uVar6 & 0xffffffff) < (param_2 - 9U & 0xffffffff));
LAB_00381680:
  uVar2 = param_2 - uVar6;
  if (0 < (longlong)uVar2) {
    if (((uVar2 & 0xffffffff) < 4) && (param_3 < pbVar8)) {
      pbVar8[-2] = pbVar8[-2] | (byte)uVar2;
    }
    else if ((uVar2 & 0xffffffff) < 0x20) {
      *pbVar8 = (byte)uVar2;
      pbVar8 = pbVar8 + 1;
    }
    else {
      uVar10 = uVar2 - 0x1f;
      uVar5 = (uVar2 - 0x20 & 0xffffffff) / 0xff;
      *pbVar8 = 0;
      pbVar8 = pbVar8 + 1;
      if (0xff < (uVar10 & 0xffffffff)) {
        uVar13 = (uVar5 << 0x20) >> 0x23;
        lVar11 = uVar5 * -0xff;
        if (uVar13 == 0) goto LAB_0038172c;
        do {
          *pbVar8 = 0;
          pbVar8[1] = 0;
          pbVar8[2] = 0;
          pbVar8[3] = 0;
          pbVar8[4] = 0;
          pbVar8[5] = 0;
          pbVar8[6] = 0;
          pbVar8[7] = 0;
          pbVar8 = pbVar8 + 8;
          uVar13 = uVar13 - 1;
        } while (uVar13 != 0);
        for (uVar5 = uVar5 & 7; uVar5 != 0; uVar5 = uVar5 - 1) {
LAB_0038172c:
          *pbVar8 = 0;
          pbVar8 = pbVar8 + 1;
        }
        uVar10 = uVar10 + lVar11;
      }
      if ((uVar10 & 0xffffffff) == 0) {
        ___msl_assertion_failed("tt > 0","lzo1f_1.c",s_do_compress_00925360,0x100);
      }
      *pbVar8 = (byte)uVar10;
      pbVar8 = pbVar8 + 1;
    }
    do {
      pbVar7 = (byte *)uVar6;
      uVar2 = uVar2 - 1;
      uVar6 = uVar6 + 1;
      *pbVar8 = *pbVar7;
      pbVar8 = pbVar8 + 1;
    } while (uVar2 != 0);
  }
  *piStack00000024 = (int)pbVar8 - (int)param_3;
  return 0;
}


