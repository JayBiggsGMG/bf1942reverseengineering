/*
 * Program: Battlefield 1942
 * Function: _lzo1x_decompress_safe
 * Entry: 00387908
 * Naming: semantic
 */


undefined8
_lzo1x_decompress_safe(ulonglong param_1,longlong param_2,ulonglong param_3,uint *param_4)

{
  byte bVar1;
  uint uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined1 *puVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  byte *pbVar10;
  ulonglong uVar11;
  longlong lVar12;
  ulonglong uVar13;
  longlong lVar14;
  
  puVar5 = (undefined1 *)param_3;
  uVar2 = *param_4;
  *param_4 = 0;
  uVar3 = (ulonglong)*(byte *)param_1;
  uVar11 = param_1 + param_2;
  lVar12 = param_3 + uVar2;
  uVar6 = param_3;
  if (uVar3 < 0x12) goto LAB_00387d84;
  uVar13 = uVar3 - 0x11;
  uVar7 = param_1 + 1;
  param_1 = uVar7;
  if ((uVar13 & 0xffffffff) < 4) goto LAB_00387d18;
  if ((uVar13 & 0xffffffff) == 0) {
    ___msl_assertion_failed("t > 0","lzo1x_d.ch",s_lzo1x_decompress_safe_0092558c,0x5d);
  }
  puVar8 = puVar5;
  if ((lVar12 - param_3 & 0xffffffff) < (uVar13 & 0xffffffff)) {
LAB_00387dfc:
    *param_4 = (int)puVar8 - (int)puVar5;
    uVar4 = 0xfffffffffffffffb;
  }
  else {
    if ((uVar3 - 0x10 & 0xffffffff) <= (uVar11 - uVar7 & 0xffffffff)) {
      do {
        puVar8 = (undefined1 *)uVar7;
        uVar13 = uVar13 - 1;
        uVar7 = uVar7 + 1;
        *(undefined1 *)uVar6 = *puVar8;
        uVar6 = uVar6 + 1;
      } while (uVar13 != 0);
LAB_00387a94:
      puVar8 = (undefined1 *)uVar6;
      uVar3 = (ulonglong)*(byte *)uVar7;
      param_1 = uVar7 + 1;
      if (0xf < uVar3) goto LAB_00387af4;
      uVar3 = ((uVar6 - 0x801) - ((uVar3 << 0x20) >> 0x22)) + (ulonglong)*(byte *)param_1 * -4;
      param_1 = uVar7 + 2;
      if ((uVar3 & 0xffffffff) < (param_3 & 0xffffffff)) {
LAB_00387e0c:
        *param_4 = (int)puVar8 - (int)puVar5;
        return 0xfffffffffffffffa;
      }
      if (2 < (lVar12 - uVar6 & 0xffffffff)) {
        puVar9 = (undefined1 *)uVar3;
        *puVar8 = *puVar9;
        puVar8[1] = puVar9[1];
        puVar8[2] = puVar9[2];
        uVar6 = uVar6 + 3;
LAB_00387d0c:
        bVar1 = *(byte *)((int)param_1 + -2);
        uVar13 = (ulonglong)bVar1 & 3;
        if ((bVar1 & 3) == 0) {
LAB_00387d84:
          puVar8 = (undefined1 *)uVar6;
          if ((uVar11 & 0xffffffff) <= (param_1 & 0xffffffff)) {
            *param_4 = (int)puVar8 - (int)puVar5;
            return 0xfffffffffffffff9;
          }
          uVar3 = (ulonglong)*(byte *)param_1;
          param_1 = param_1 + 1;
          if (uVar3 < 0x10) goto code_r0x003879d0;
        }
        else {
LAB_00387d18:
          puVar8 = (undefined1 *)uVar6;
          if ((uVar13 & 0xffffffff) == 0) {
            ___msl_assertion_failed("t > 0","lzo1x_d.ch",s_lzo1x_decompress_safe_0092558c,400);
          }
          if ((lVar12 - uVar6 & 0xffffffff) < (uVar13 & 0xffffffff)) goto LAB_00387dfc;
          if ((uVar11 - param_1 & 0xffffffff) < (uVar13 + 1 & 0xffffffff)) goto LAB_00387dec;
          do {
            uVar7 = param_1;
            uVar13 = uVar13 - 1;
            *(undefined1 *)uVar6 = *(undefined1 *)uVar7;
            uVar6 = uVar6 + 1;
            param_1 = uVar7 + 1;
          } while (uVar13 != 0);
          uVar3 = (ulonglong)*(byte *)(uVar7 + 1);
          param_1 = uVar7 + 2;
          if ((uVar11 & 0xffffffff) <= (param_1 & 0xffffffff)) goto LAB_00387d84;
        }
LAB_00387af4:
        puVar8 = (undefined1 *)uVar6;
        if (uVar3 < 0x40) {
          if (0x1f < uVar3) {
            uVar13 = uVar3 & 0x1f;
            if (uVar13 == 0) {
              if ((uVar11 - param_1 & 0xffffffff) == 0) goto LAB_00387dec;
              lVar14 = 0;
              while ((ulonglong)*(byte *)param_1 == 0) {
                param_1 = param_1 + 1;
                lVar14 = lVar14 + 0xff;
                if ((uVar11 - param_1 & 0xffffffff) == 0) goto LAB_00387dec;
              }
              uVar13 = (ulonglong)*(byte *)param_1 + lVar14 + 0x1f;
              param_1 = param_1 + 1;
            }
            pbVar10 = (byte *)param_1;
            param_1 = param_1 + 2;
            uVar7 = (uVar6 - 1) -
                    ((longlong)((int)(uint)*pbVar10 >> 2) + (ulonglong)pbVar10[1] * 0x40);
LAB_00387c9c:
            if ((param_3 & 0xffffffff) <= (uVar7 & 0xffffffff)) {
              if ((uVar13 & 0xffffffff) == 0) {
                ___msl_assertion_failed("t > 0","lzo1x_d.ch",s_lzo1x_decompress_safe_0092558c,0x169)
                ;
              }
              if ((uVar13 + 2 & 0xffffffff) <= (lVar12 - uVar6 & 0xffffffff)) goto LAB_00387cdc;
              goto LAB_00387dfc;
            }
            goto LAB_00387e0c;
          }
          if (0xf < uVar3) {
            uVar13 = uVar3 & 7;
            if (uVar13 == 0) {
              if ((uVar11 - param_1 & 0xffffffff) == 0) goto LAB_00387dec;
              lVar14 = 0;
              while ((ulonglong)*(byte *)param_1 == 0) {
                param_1 = param_1 + 1;
                lVar14 = lVar14 + 0xff;
                if ((uVar11 - param_1 & 0xffffffff) == 0) goto LAB_00387dec;
              }
              uVar13 = (ulonglong)*(byte *)param_1 + lVar14 + 7;
              param_1 = param_1 + 1;
            }
            pbVar10 = (byte *)param_1;
            param_1 = param_1 + 2;
            uVar7 = (uVar6 + (uVar3 & 8) * -0x800) -
                    ((longlong)((int)(uint)*pbVar10 >> 2) + (ulonglong)pbVar10[1] * 0x40);
            if ((uVar7 & 0xffffffff) == (uVar6 & 0xffffffff)) {
              if ((uVar13 & 0xffffffff) != 1) {
                ___msl_assertion_failed
                          ("t == 1","lzo1x_d.ch",s_lzo1x_decompress_safe_0092558c,0x19d);
              }
              *param_4 = (int)puVar8 - (int)puVar5;
              if ((param_1 & 0xffffffff) == (uVar11 & 0xffffffff)) {
                return 0;
              }
              if ((uVar11 & 0xffffffff) <= (param_1 & 0xffffffff)) {
                return 0xfffffffffffffffc;
              }
              return 0xfffffffffffffff8;
            }
            uVar7 = uVar7 - 0x4000;
            goto LAB_00387c9c;
          }
          uVar3 = ((uVar6 - 1) - ((uVar3 << 0x20) >> 0x22)) + (ulonglong)*(byte *)param_1 * -4;
          param_1 = param_1 + 1;
          if ((uVar3 & 0xffffffff) < (param_3 & 0xffffffff)) goto LAB_00387e0c;
          if ((lVar12 - uVar6 & 0xffffffff) < 2) goto LAB_00387dfc;
          puVar9 = (undefined1 *)uVar3;
          *puVar8 = *puVar9;
          puVar8[1] = puVar9[1];
          uVar6 = uVar6 + 2;
        }
        else {
          uVar7 = ((uVar6 - 1) - ((uVar3 << 0x20) >> 0x22 & 7)) + (ulonglong)*(byte *)param_1 * -8;
          uVar3 = (uVar3 << 0x20) >> 0x25;
          uVar13 = uVar3 - 1;
          param_1 = param_1 + 1;
          if ((uVar7 & 0xffffffff) < (param_3 & 0xffffffff)) goto LAB_00387e0c;
          if ((uVar13 & 0xffffffff) == 0) {
            ___msl_assertion_failed("t > 0","lzo1x_d.ch",s_lzo1x_decompress_safe_0092558c,0xea);
          }
          if ((lVar12 - uVar6 & 0xffffffff) < uVar3 + 1) goto LAB_00387dfc;
LAB_00387cdc:
          *puVar8 = *(undefined1 *)uVar7;
          lVar14 = uVar7 + 2;
          puVar8[1] = ((undefined1 *)uVar7)[1];
          uVar6 = uVar6 + 2;
          do {
            puVar8 = (undefined1 *)lVar14;
            uVar13 = uVar13 - 1;
            lVar14 = lVar14 + 1;
            *(undefined1 *)uVar6 = *puVar8;
            uVar6 = uVar6 + 1;
          } while (uVar13 != 0);
        }
        goto LAB_00387d0c;
      }
      goto LAB_00387dfc;
    }
LAB_00387dec:
    *param_4 = (int)puVar8 - (int)puVar5;
    uVar4 = 0xfffffffffffffffc;
  }
  return uVar4;
code_r0x003879d0:
  if (uVar3 == 0) {
    if ((uVar11 - param_1 & 0xffffffff) == 0) goto LAB_00387dec;
    lVar14 = 0;
    while ((ulonglong)*(byte *)param_1 == 0) {
      param_1 = param_1 + 1;
      lVar14 = lVar14 + 0xff;
      if ((uVar11 - param_1 & 0xffffffff) == 0) goto LAB_00387dec;
    }
    uVar3 = (ulonglong)*(byte *)param_1 + lVar14 + 0xf;
    param_1 = param_1 + 1;
  }
  if ((uVar3 & 0xffffffff) == 0) {
    ___msl_assertion_failed("t > 0","lzo1x_d.ch",s_lzo1x_decompress_safe_0092558c,0x74);
  }
  if ((lVar12 - uVar6 & 0xffffffff) < (uVar3 + 3 & 0xffffffff)) goto LAB_00387dfc;
  if ((uVar11 - param_1 & 0xffffffff) < (uVar3 + 4 & 0xffffffff)) goto LAB_00387dec;
  puVar9 = (undefined1 *)param_1;
  *puVar8 = *puVar9;
  puVar8[1] = puVar9[1];
  uVar7 = param_1 + 3;
  puVar8[2] = puVar9[2];
  uVar6 = uVar6 + 3;
  do {
    puVar8 = (undefined1 *)uVar7;
    uVar3 = uVar3 - 1;
    uVar7 = uVar7 + 1;
    *(undefined1 *)uVar6 = *puVar8;
    uVar6 = uVar6 + 1;
  } while (uVar3 != 0);
  goto LAB_00387a94;
}


