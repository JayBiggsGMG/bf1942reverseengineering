/*
 * Program: Battlefield 1942
 * Function: _lzo1a_decompress
 * Entry: 0036bd8c
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x0036c000) */

undefined8 _lzo1a_decompress(ulonglong param_1,longlong param_2,ulonglong param_3,int *param_4)

{
  undefined8 uVar1;
  ulonglong uVar2;
  undefined1 *puVar3;
  ulonglong uVar4;
  byte *pbVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined1 *puVar11;
  ulonglong uVar9;
  longlong lVar10;
  
  uVar6 = param_1 + param_2;
  uVar2 = param_3;
LAB_0036bfdc:
  do {
    uVar4 = uVar6 & 0xffffffff;
    if (uVar4 <= (param_1 & 0xffffffff)) {
      *param_4 = (int)(void *)uVar2 - (int)param_3;
      if ((param_1 & 0xffffffff) == uVar4) {
        uVar1 = 0;
      }
      else {
        uVar1 = 0xfffffffffffffffc;
      }
      return uVar1;
    }
    uVar7 = (ulonglong)*(byte *)param_1;
    uVar4 = param_1 + 1;
    if (uVar7 == 0) {
      uVar7 = (ulonglong)*(byte *)uVar4;
      uVar4 = param_1 + 2;
      if (0xf7 < uVar7) {
        lVar8 = uVar7 - 0xf8;
        if (lVar8 == 0) {
          param_1 = 0x118;
        }
        else {
          param_1 = 0x100;
          do {
            lVar8 = lVar8 + -1;
            param_1 = (param_1 & 0x7fffffff) << 1;
          } while (lVar8 != 0);
        }
        _memcpy((void *)uVar2,(void *)uVar4,(size_t)param_1);
        uVar2 = uVar2 + param_1;
        param_1 = uVar4 + param_1;
        goto LAB_0036bfdc;
      }
      uVar7 = uVar7 + 0x20;
    }
    else if (0x1f < uVar7) {
LAB_0036bf10:
      param_1 = uVar4 + 1;
      uVar9 = (uVar2 - 1) - (uVar7 & 0x1f | (ulonglong)*(byte *)uVar4 << 5);
      if ((uVar9 & 0xffffffff) < (param_3 & 0xffffffff)) {
        ___msl_assertion_failed("m_pos >= out","lzo1a.c",s_lzo1a_decompress_00925008,0xd4);
      }
      if ((uVar2 & 0xffffffff) <= (uVar9 & 0xffffffff)) {
        ___msl_assertion_failed("m_pos < op","lzo1a.c",s_lzo1a_decompress_00925008,0xd4);
      }
      puVar11 = (undefined1 *)uVar9;
      puVar3 = (undefined1 *)uVar2;
      if (uVar7 < 0xe0) {
        uVar4 = (uVar7 << 0x20) >> 0x25;
        *puVar3 = *puVar11;
        lVar8 = uVar9 + 2;
        puVar3[1] = puVar11[1];
        uVar2 = uVar2 + 2;
        do {
          puVar3 = (undefined1 *)lVar8;
          uVar4 = uVar4 - 1;
          lVar8 = lVar8 + 1;
          *(undefined1 *)uVar2 = *puVar3;
          uVar2 = uVar2 + 1;
        } while (uVar4 != 0);
      }
      else {
        pbVar5 = (byte *)param_1;
        param_1 = uVar4 + 2;
        lVar8 = (ulonglong)*pbVar5 + 7;
        *puVar3 = *puVar11;
        lVar10 = uVar9 + 2;
        puVar3[1] = puVar11[1];
        uVar2 = uVar2 + 2;
        do {
          puVar3 = (undefined1 *)lVar10;
          lVar8 = lVar8 + -1;
          lVar10 = lVar10 + 1;
          *(undefined1 *)uVar2 = *puVar3;
          uVar2 = uVar2 + 1;
        } while (lVar8 != 0);
      }
      goto LAB_0036bfdc;
    }
    do {
      uVar7 = uVar7 - 1;
      param_1 = uVar4 + 1;
      *(undefined1 *)uVar2 = *(undefined1 *)uVar4;
      uVar2 = uVar2 + 1;
      uVar4 = param_1;
    } while (uVar7 != 0);
    for (; (param_1 & 0xffffffff) < (uVar6 & 0xffffffff); param_1 = param_1 + 3) {
      uVar7 = (ulonglong)*(byte *)param_1;
      uVar4 = param_1 + 1;
      if (0x1f < uVar7) goto LAB_0036bf10;
      if (uVar7 != (uVar7 & 0x1f)) {
        ___msl_assertion_failed("(t & OMASK) == t","lzo1a.c",s_lzo1a_decompress_00925008,0xc4);
      }
      uVar4 = (uVar2 - 1) - (uVar7 | (ulonglong)*(byte *)uVar4 << 5);
      if ((uVar4 & 0xffffffff) < (param_3 & 0xffffffff)) {
        ___msl_assertion_failed("m_pos >= out","lzo1a.c",s_lzo1a_decompress_00925008,199);
      }
      if ((uVar2 & 0xffffffff) <= (uVar4 & 0xffffffff)) {
        ___msl_assertion_failed("m_pos < op","lzo1a.c",s_lzo1a_decompress_00925008,199);
      }
      puVar11 = (undefined1 *)uVar4;
      puVar3 = (undefined1 *)uVar2;
      *puVar3 = *puVar11;
      puVar3[1] = puVar11[1];
      puVar3[2] = puVar11[2];
      puVar3[3] = ((byte *)param_1)[2];
      uVar2 = uVar2 + 4;
    }
  } while( true );
}


