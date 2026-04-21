/*
 * Program: Battlefield 1942
 * Function: _lzo1c_decompress
 * Entry: 00380cb4
 * Naming: semantic
 */


undefined8 _lzo1c_decompress(ulonglong param_1,longlong param_2,ulonglong param_3,int *param_4)

{
  undefined8 uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined1 *puVar6;
  longlong lVar5;
  ulonglong uVar7;
  undefined1 *puVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  byte *pbVar11;
  
  uVar2 = param_1 + param_2;
  uVar7 = param_3;
LAB_00380cf4:
  do {
    uVar3 = (ulonglong)*(byte *)param_1;
    uVar9 = param_1 + 1;
    if (0x1f < uVar3) goto LAB_00380e24;
    if (uVar3 != 0) {
LAB_00380d60:
      while( true ) {
        do {
          uVar3 = uVar3 - 1;
          uVar10 = uVar9 + 1;
          *(undefined1 *)uVar7 = *(undefined1 *)uVar9;
          uVar7 = uVar7 + 1;
          uVar9 = uVar10;
        } while (uVar3 != 0);
        while( true ) {
          pbVar11 = (byte *)uVar10;
          uVar3 = (ulonglong)*pbVar11;
          uVar9 = uVar10 + 1;
          if (0x1f < uVar3) break;
          if (uVar3 != (uVar3 & 0x1f)) {
            ___msl_assertion_failed
                      ("(t & M2O_MASK) == t","lzo1b_d.ch",s_lzo1c_decompress_00925338,0x95);
          }
          uVar3 = (uVar7 - 1) - (uVar3 | (ulonglong)*(byte *)uVar9 << 5);
          if ((uVar3 & 0xffffffff) < (param_3 & 0xffffffff)) {
            ___msl_assertion_failed("m_pos >= out","lzo1b_d.ch",s_lzo1c_decompress_00925338,0x98);
          }
          if ((uVar7 & 0xffffffff) <= (uVar3 & 0xffffffff)) {
            ___msl_assertion_failed("m_pos < op","lzo1b_d.ch",s_lzo1c_decompress_00925338,0x98);
          }
          puVar6 = (undefined1 *)uVar3;
          puVar8 = (undefined1 *)uVar7;
          *puVar8 = *puVar6;
          puVar8[1] = puVar6[1];
          puVar8[2] = puVar6[2];
          uVar10 = uVar10 + 3;
          puVar8[3] = pbVar11[2];
          uVar7 = uVar7 + 4;
        }
LAB_00380e24:
        puVar6 = (undefined1 *)uVar7;
        if (0x3f < uVar3) break;
        uVar3 = uVar3 & 0x1f;
        if (uVar3 == 0) {
          lVar4 = 0;
          for (; (ulonglong)*(byte *)uVar9 == 0; uVar9 = uVar9 + 1) {
            lVar4 = lVar4 + 0xff;
          }
          uVar3 = (ulonglong)*(byte *)uVar9 + lVar4 + 0x1f;
          uVar9 = uVar9 + 1;
        }
        pbVar11 = (byte *)uVar9;
        param_1 = uVar9 + 2;
        uVar9 = (uVar7 - ((ulonglong)*pbVar11 & 0x3f)) + (ulonglong)pbVar11[1] * -0x40;
        if ((uVar9 & 0xffffffff) == (uVar7 & 0xffffffff)) {
          if ((uVar3 & 0xffffffff) != 1) {
            ___msl_assertion_failed("t == 1","lzo1b_d.ch",s_lzo1c_decompress_00925338,0x100);
          }
          uVar2 = uVar2 & 0xffffffff;
          *param_4 = (int)puVar6 - (int)param_3;
          if ((param_1 & 0xffffffff) == uVar2) {
            uVar1 = 0;
          }
          else {
            uVar1 = 0xfffffffffffffffc;
            if ((param_1 & 0xffffffff) < uVar2) {
              uVar1 = 0xfffffffffffffff8;
            }
          }
          return uVar1;
        }
        if ((uVar9 & 0xffffffff) < (param_3 & 0xffffffff)) {
          ___msl_assertion_failed("m_pos >= out","lzo1b_d.ch",s_lzo1c_decompress_00925338,0xcf);
        }
        if ((uVar7 & 0xffffffff) <= (uVar9 & 0xffffffff)) {
          ___msl_assertion_failed("m_pos < op","lzo1b_d.ch",s_lzo1c_decompress_00925338,0xcf);
        }
        puVar8 = (undefined1 *)uVar9;
        *puVar6 = *puVar8;
        puVar6[1] = puVar8[1];
        lVar4 = uVar9 + 3;
        puVar6[2] = puVar8[2];
        uVar7 = uVar7 + 3;
        do {
          puVar6 = (undefined1 *)lVar4;
          uVar3 = uVar3 - 1;
          lVar4 = lVar4 + 1;
          *(undefined1 *)uVar7 = *puVar6;
          uVar7 = uVar7 + 1;
        } while (uVar3 != 0);
        uVar3 = (ulonglong)((int)(uint)*pbVar11 >> 6);
        uVar9 = param_1;
        if (uVar3 == 0) goto LAB_00380cf4;
      }
      param_1 = uVar9 + 1;
      uVar9 = (uVar7 - 1) - (uVar3 & 0x1f | (ulonglong)*(byte *)uVar9 << 5);
      if ((uVar9 & 0xffffffff) < (param_3 & 0xffffffff)) {
        ___msl_assertion_failed("m_pos >= out","lzo1b_d.ch",s_lzo1c_decompress_00925338,0xab);
      }
      if ((uVar7 & 0xffffffff) <= (uVar9 & 0xffffffff)) {
        ___msl_assertion_failed("m_pos < op","lzo1b_d.ch",s_lzo1c_decompress_00925338,0xab);
      }
      lVar4 = ((uVar3 << 0x20) >> 0x25) - 1;
      *puVar6 = *(undefined1 *)uVar9;
      lVar5 = uVar9 + 2;
      puVar6[1] = ((undefined1 *)uVar9)[1];
      uVar7 = uVar7 + 2;
      do {
        puVar6 = (undefined1 *)lVar5;
        lVar4 = lVar4 + -1;
        lVar5 = lVar5 + 1;
        *(undefined1 *)uVar7 = *puVar6;
        uVar7 = uVar7 + 1;
      } while (lVar4 != 0);
      goto LAB_00380cf4;
    }
    uVar3 = (ulonglong)*(byte *)uVar9;
    uVar9 = param_1 + 2;
    if (uVar3 < 0xf8) {
      uVar3 = uVar3 + 0x20;
      goto LAB_00380d60;
    }
    lVar4 = uVar3 - 0xf8;
    if (lVar4 == 0) {
      param_1 = 0x118;
    }
    else {
      param_1 = 0x100;
      do {
        lVar4 = lVar4 + -1;
        param_1 = (param_1 & 0x7fffffff) << 1;
      } while (lVar4 != 0);
    }
    _memcpy((void *)uVar7,(void *)uVar9,(size_t)param_1);
    uVar7 = uVar7 + param_1;
    param_1 = uVar9 + param_1;
  } while( true );
}


