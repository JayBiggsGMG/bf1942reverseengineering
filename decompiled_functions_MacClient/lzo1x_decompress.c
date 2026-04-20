/*
 * Program: Battlefield 1942
 * Function: _lzo1x_decompress
 * Entry: 00387534
 * Naming: semantic
 */


undefined8 _lzo1x_decompress(byte *param_1,int param_2,ulonglong param_3,int *param_4)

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
  longlong lVar11;
  undefined1 *puVar12;
  
  *param_4 = 0;
  pbVar7 = param_1 + param_2;
  uVar4 = param_3;
  if ((ulonglong)*param_1 < 0x12) goto LAB_003875c8;
  uVar8 = (ulonglong)*param_1 - 0x11;
  param_1 = param_1 + 1;
  if ((uVar8 & 0xffffffff) < 4) goto LAB_0038785c;
  if ((uVar8 & 0xffffffff) == 0) {
    ___msl_assertion_failed("t > 0","lzo1x_d.ch",s_lzo1x_decompress_00925578,0x5d);
  }
  do {
    bVar1 = *param_1;
    uVar8 = uVar8 - 1;
    param_1 = param_1 + 1;
    *(byte *)uVar4 = bVar1;
    uVar4 = uVar4 + 1;
  } while (uVar8 != 0);
LAB_00387664:
  uVar8 = (ulonglong)*param_1;
  pbVar6 = param_1 + 1;
  if (0xf < uVar8) goto LAB_003876b0;
  puVar12 = (undefined1 *)uVar4;
  puVar3 = puVar12 + (uint)*pbVar6 * -4 + (-0x801 - (uint)(*param_1 >> 2));
  param_1 = param_1 + 2;
  *puVar12 = *puVar3;
  puVar12[1] = puVar3[1];
  puVar12[2] = puVar3[2];
  uVar4 = uVar4 + 3;
LAB_00387850:
  uVar8 = (ulonglong)param_1[-2] & 3;
  if ((param_1[-2] & 3) == 0) {
LAB_003875c8:
    uVar8 = (ulonglong)*param_1;
    pbVar6 = param_1 + 1;
    if (uVar8 < 0x10) goto code_r0x003875d8;
  }
  else {
LAB_0038785c:
    if ((uVar8 & 0xffffffff) == 0) {
      ___msl_assertion_failed("t > 0","lzo1x_d.ch",s_lzo1x_decompress_00925578,400);
    }
    do {
      pbVar6 = param_1;
      uVar8 = uVar8 - 1;
      *(byte *)uVar4 = *pbVar6;
      uVar4 = uVar4 + 1;
      param_1 = pbVar6 + 1;
    } while (uVar8 != 0);
    uVar8 = (ulonglong)pbVar6[1];
    pbVar6 = pbVar6 + 2;
  }
LAB_003876b0:
  puVar12 = (undefined1 *)uVar4;
  if (uVar8 < 0x40) {
    if (0x1f < uVar8) {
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
      lVar10 = (uVar4 - 1) - ((longlong)((int)(uint)*pbVar6 >> 2) + (ulonglong)pbVar6[1] * 0x40);
LAB_003877f8:
      if ((uVar9 & 0xffffffff) == 0) {
        ___msl_assertion_failed("t > 0","lzo1x_d.ch",s_lzo1x_decompress_00925578,0x169);
      }
      goto LAB_00387820;
    }
    if (0xf < uVar8) {
      uVar9 = uVar8 & 7;
      if (uVar9 == 0) {
        lVar10 = 0;
        for (; (ulonglong)*pbVar6 == 0; pbVar6 = pbVar6 + 1) {
          lVar10 = lVar10 + 0xff;
        }
        uVar9 = (ulonglong)*pbVar6 + lVar10 + 7;
        pbVar6 = pbVar6 + 1;
      }
      param_1 = pbVar6 + 2;
      uVar8 = (uVar4 + (uVar8 & 8) * -0x800) -
              ((longlong)((int)(uint)*pbVar6 >> 2) + (ulonglong)pbVar6[1] * 0x40);
      if ((uVar8 & 0xffffffff) == (uVar4 & 0xffffffff)) {
        if ((uVar9 & 0xffffffff) != 1) {
          ___msl_assertion_failed("t == 1","lzo1x_d.ch",s_lzo1x_decompress_00925578,0x19d);
        }
        *param_4 = (int)puVar12 - (int)param_3;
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
      lVar10 = uVar8 - 0x4000;
      goto LAB_003877f8;
    }
    bVar1 = *pbVar6;
    param_1 = pbVar6 + 1;
    *puVar12 = puVar12[(uint)bVar1 * -4 + (-1 - ((uint)uVar8 >> 2))];
    puVar12[1] = (puVar12 + (uint)bVar1 * -4 + (-1 - ((uint)uVar8 >> 2)))[1];
    uVar4 = uVar4 + 2;
  }
  else {
    uVar9 = ((uVar8 << 0x20) >> 0x25) - 1;
    lVar10 = ((uVar4 - 1) - ((uVar8 << 0x20) >> 0x22 & 7)) + (ulonglong)*pbVar6 * -8;
    param_1 = pbVar6 + 1;
    if (uVar9 == 0) {
      ___msl_assertion_failed("t > 0","lzo1x_d.ch",s_lzo1x_decompress_00925578,0xea);
    }
LAB_00387820:
    *puVar12 = *(undefined1 *)lVar10;
    lVar11 = lVar10 + 2;
    puVar12[1] = ((undefined1 *)lVar10)[1];
    uVar4 = uVar4 + 2;
    do {
      puVar12 = (undefined1 *)lVar11;
      uVar9 = uVar9 - 1;
      lVar11 = lVar11 + 1;
      *(undefined1 *)uVar4 = *puVar12;
      uVar4 = uVar4 + 1;
    } while (uVar9 != 0);
  }
  goto LAB_00387850;
code_r0x003875d8:
  if (uVar8 == 0) {
    lVar10 = 0;
    for (; (ulonglong)*pbVar6 == 0; pbVar6 = pbVar6 + 1) {
      lVar10 = lVar10 + 0xff;
    }
    uVar8 = (ulonglong)*pbVar6 + lVar10 + 0xf;
    pbVar6 = pbVar6 + 1;
  }
  if ((uVar8 & 0xffffffff) == 0) {
    ___msl_assertion_failed("t > 0","lzo1x_d.ch",s_lzo1x_decompress_00925578,0x74);
  }
  pbVar5 = (byte *)uVar4;
  *pbVar5 = *pbVar6;
  pbVar5[1] = pbVar6[1];
  param_1 = pbVar6 + 3;
  pbVar5[2] = pbVar6[2];
  uVar4 = uVar4 + 3;
  do {
    bVar1 = *param_1;
    uVar8 = uVar8 - 1;
    param_1 = param_1 + 1;
    *(byte *)uVar4 = bVar1;
    uVar4 = uVar4 + 1;
  } while (uVar8 != 0);
  goto LAB_00387664;
}


