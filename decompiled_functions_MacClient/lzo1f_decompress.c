/*
 * Program: Battlefield 1942
 * Function: _lzo1f_decompress
 * Entry: 00382f28
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00383114) */

undefined8 _lzo1f_decompress(byte *param_1,int param_2,ulonglong param_3,int *param_4)

{
  byte bVar1;
  undefined1 *puVar3;
  undefined8 uVar2;
  ulonglong uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined1 *puVar11;
  
  *param_4 = 0;
  pbVar7 = param_1 + param_2;
  uVar4 = param_3;
  do {
    uVar8 = (ulonglong)*param_1;
    pbVar6 = param_1 + 1;
    if (0x1f < uVar8) goto LAB_00383024;
    if (uVar8 == 0) {
      lVar10 = 0;
      for (; (ulonglong)*pbVar6 == 0; pbVar6 = pbVar6 + 1) {
        lVar10 = lVar10 + 0xff;
      }
      uVar8 = (ulonglong)*pbVar6 + lVar10 + 0x1f;
      pbVar6 = pbVar6 + 1;
    }
    if ((uVar8 & 0xffffffff) == 0) {
      ___msl_assertion_failed("t > 0","lzo1f_d.ch",s_lzo1f_decompress_0092540c,0x50);
    }
    do {
      pbVar5 = pbVar6;
      uVar8 = uVar8 - 1;
      *(byte *)uVar4 = *pbVar5;
      uVar4 = uVar4 + 1;
      pbVar6 = pbVar5 + 1;
    } while (uVar8 != 0);
    bVar1 = pbVar5[1];
    while( true ) {
      pbVar6 = pbVar5 + 2;
      uVar8 = (ulonglong)bVar1;
      if (uVar8 < 0x20) {
        puVar11 = (undefined1 *)uVar4;
        puVar3 = puVar11 + (uint)*pbVar6 * -8 + (-0x801 - (bVar1 >> 2 & 7));
        param_1 = pbVar5 + 3;
        *puVar11 = *puVar3;
        puVar11[1] = puVar3[1];
        puVar11[2] = puVar3[2];
        uVar4 = uVar4 + 3;
      }
      else {
LAB_00383024:
        puVar11 = (undefined1 *)uVar4;
        if (uVar8 < 0xe0) {
          uVar9 = (uVar8 << 0x20) >> 0x25;
          uVar8 = ((uVar4 - 1) - ((uVar8 << 0x20) >> 0x22 & 7)) + (ulonglong)*pbVar6 * -8;
          param_1 = pbVar6 + 1;
          if (uVar9 == 0) {
            ___msl_assertion_failed("t > 0","lzo1f_d.ch",s_lzo1f_decompress_0092540c,0x74);
          }
        }
        else {
          uVar9 = uVar8 & 0x1f;
          if (uVar9 == 0) {
            lVar10 = 0;
            for (; (ulonglong)*pbVar6 == 0; pbVar6 = pbVar6 + 1) {
              lVar10 = lVar10 + 0xff;
            }
            uVar9 = (ulonglong)*pbVar6 + lVar10 + 0x1f;
            pbVar6 = pbVar6 + 1;
          }
          param_1 = pbVar6 + 2;
          uVar8 = (uVar4 - (longlong)((int)(uint)*pbVar6 >> 2)) + (ulonglong)pbVar6[1] * -0x40;
          if ((uVar8 & 0xffffffff) == (uVar4 & 0xffffffff)) {
            if ((uVar9 & 0xffffffff) != 1) {
              ___msl_assertion_failed("t == 1","lzo1f_d.ch",s_lzo1f_decompress_0092540c,0xb9);
            }
            *param_4 = (int)puVar11 - (int)param_3;
            if (param_1 == pbVar7) {
              uVar2 = 0;
            }
            else {
              uVar2 = 0xfffffffffffffffc;
              if (param_1 < pbVar7) {
                uVar2 = 0xfffffffffffffff8;
              }
            }
            return uVar2;
          }
          if ((uVar9 & 0xffffffff) == 0) {
            ___msl_assertion_failed("t > 0","lzo1f_d.ch",s_lzo1f_decompress_0092540c,0x93);
          }
        }
        *puVar11 = *(undefined1 *)uVar8;
        lVar10 = uVar8 + 2;
        puVar11[1] = ((undefined1 *)uVar8)[1];
        uVar4 = uVar4 + 2;
        do {
          puVar11 = (undefined1 *)lVar10;
          uVar9 = uVar9 - 1;
          lVar10 = lVar10 + 1;
          *(undefined1 *)uVar4 = *puVar11;
          uVar4 = uVar4 + 1;
        } while (uVar9 != 0);
      }
      uVar8 = (ulonglong)param_1[-2] & 3;
      if ((param_1[-2] & 3) == 0) break;
      do {
        pbVar5 = param_1;
        uVar8 = uVar8 - 1;
        *(byte *)uVar4 = *pbVar5;
        uVar4 = uVar4 + 1;
        param_1 = pbVar5 + 1;
      } while (uVar8 != 0);
      bVar1 = pbVar5[1];
    }
  } while( true );
}


