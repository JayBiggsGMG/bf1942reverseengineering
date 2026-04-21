/*
 * Program: Battlefield 1942
 * Function: _lzo1b_decompress
 * Entry: 00376f20
 * Naming: semantic
 */


undefined8 _lzo1b_decompress(ulonglong param_1,longlong param_2,ulonglong param_3,int *param_4)

{
  undefined8 uVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined1 *puVar10;
  ulonglong uVar9;
  
  uVar7 = param_1 + param_2;
  uVar2 = param_3;
  do {
    while( true ) {
      uVar8 = (ulonglong)*(byte *)param_1;
      lVar3 = param_1 + 1;
      if (uVar8 < 0x20) break;
LAB_00377090:
      puVar5 = (undefined1 *)uVar2;
      if (uVar8 < 0x40) {
        uVar8 = uVar8 & 0x1f;
        if (uVar8 == 0) {
          lVar4 = 0;
          for (; (ulonglong)*(byte *)lVar3 == 0; lVar3 = lVar3 + 1) {
            lVar4 = lVar4 + 0xff;
          }
          uVar8 = (ulonglong)*(byte *)lVar3 + lVar4 + 0x1f;
          lVar3 = lVar3 + 1;
        }
        param_1 = lVar3 + 2;
        uVar9 = (uVar2 - *(byte *)lVar3) + (ulonglong)((byte *)lVar3)[1] * -0x100;
        if ((uVar9 & 0xffffffff) == (uVar2 & 0xffffffff)) {
          if ((uVar8 & 0xffffffff) != 1) {
            ___msl_assertion_failed("t == 1","lzo1b_d.ch",s_lzo1b_decompress_009251b0,0x100);
          }
          uVar7 = uVar7 & 0xffffffff;
          *param_4 = (int)puVar5 - (int)param_3;
          if ((param_1 & 0xffffffff) == uVar7) {
            uVar1 = 0;
          }
          else {
            uVar1 = 0xfffffffffffffffc;
            if ((param_1 & 0xffffffff) < uVar7) {
              uVar1 = 0xfffffffffffffff8;
            }
          }
          return uVar1;
        }
        if ((uVar9 & 0xffffffff) < (param_3 & 0xffffffff)) {
          ___msl_assertion_failed("m_pos >= out","lzo1b_d.ch",s_lzo1b_decompress_009251b0,0xcf);
        }
        if ((uVar2 & 0xffffffff) <= (uVar9 & 0xffffffff)) {
          ___msl_assertion_failed("m_pos < op","lzo1b_d.ch",s_lzo1b_decompress_009251b0,0xcf);
        }
        puVar10 = (undefined1 *)uVar9;
        *puVar5 = *puVar10;
        puVar5[1] = puVar10[1];
        lVar3 = uVar9 + 3;
        puVar5[2] = puVar10[2];
        uVar2 = uVar2 + 3;
        do {
          puVar5 = (undefined1 *)lVar3;
          uVar8 = uVar8 - 1;
          lVar3 = lVar3 + 1;
          *(undefined1 *)uVar2 = *puVar5;
          uVar2 = uVar2 + 1;
        } while (uVar8 != 0);
      }
      else {
        param_1 = lVar3 + 1;
        uVar9 = (uVar2 - 1) - (uVar8 & 0x1f | (ulonglong)*(byte *)lVar3 << 5);
        if ((uVar9 & 0xffffffff) < (param_3 & 0xffffffff)) {
          ___msl_assertion_failed("m_pos >= out","lzo1b_d.ch",s_lzo1b_decompress_009251b0,0xab);
        }
        if ((uVar2 & 0xffffffff) <= (uVar9 & 0xffffffff)) {
          ___msl_assertion_failed("m_pos < op","lzo1b_d.ch",s_lzo1b_decompress_009251b0,0xab);
        }
        lVar3 = ((uVar8 << 0x20) >> 0x25) - 1;
        *puVar5 = *(undefined1 *)uVar9;
        lVar4 = uVar9 + 2;
        puVar5[1] = ((undefined1 *)uVar9)[1];
        uVar2 = uVar2 + 2;
        do {
          puVar5 = (undefined1 *)lVar4;
          lVar3 = lVar3 + -1;
          lVar4 = lVar4 + 1;
          *(undefined1 *)uVar2 = *puVar5;
          uVar2 = uVar2 + 1;
        } while (lVar3 != 0);
      }
    }
    lVar4 = lVar3;
    if (uVar8 != 0) {
LAB_00376fcc:
      do {
        puVar5 = (undefined1 *)lVar4;
        uVar8 = uVar8 - 1;
        lVar4 = lVar4 + 1;
        *(undefined1 *)uVar2 = *puVar5;
        uVar2 = uVar2 + 1;
      } while (uVar8 != 0);
      while( true ) {
        pbVar6 = (byte *)lVar4;
        uVar8 = (ulonglong)*pbVar6;
        lVar3 = lVar4 + 1;
        if (0x1f < uVar8) break;
        if (uVar8 != (uVar8 & 0x1f)) {
          ___msl_assertion_failed
                    ("(t & M2O_MASK) == t","lzo1b_d.ch",s_lzo1b_decompress_009251b0,0x95);
        }
        uVar8 = (uVar2 - 1) - (uVar8 | (ulonglong)*(byte *)lVar3 << 5);
        if ((uVar8 & 0xffffffff) < (param_3 & 0xffffffff)) {
          ___msl_assertion_failed("m_pos >= out","lzo1b_d.ch",s_lzo1b_decompress_009251b0,0x98);
        }
        if ((uVar2 & 0xffffffff) <= (uVar8 & 0xffffffff)) {
          ___msl_assertion_failed("m_pos < op","lzo1b_d.ch",s_lzo1b_decompress_009251b0,0x98);
        }
        puVar10 = (undefined1 *)uVar8;
        puVar5 = (undefined1 *)uVar2;
        *puVar5 = *puVar10;
        puVar5[1] = puVar10[1];
        puVar5[2] = puVar10[2];
        lVar4 = lVar4 + 3;
        puVar5[3] = pbVar6[2];
        uVar2 = uVar2 + 4;
      }
      goto LAB_00377090;
    }
    uVar8 = (ulonglong)*(byte *)lVar3;
    lVar4 = param_1 + 2;
    if (uVar8 < 0xf8) {
      uVar8 = uVar8 + 0x20;
      goto LAB_00376fcc;
    }
    lVar3 = uVar8 - 0xf8;
    if (lVar3 == 0) {
      param_1 = 0x118;
    }
    else {
      param_1 = 0x100;
      do {
        lVar3 = lVar3 + -1;
        param_1 = (param_1 & 0x7fffffff) << 1;
      } while (lVar3 != 0);
    }
    _memcpy((void *)uVar2,(void *)lVar4,(size_t)param_1);
    uVar2 = uVar2 + param_1;
    param_1 = lVar4 + param_1;
  } while( true );
}


