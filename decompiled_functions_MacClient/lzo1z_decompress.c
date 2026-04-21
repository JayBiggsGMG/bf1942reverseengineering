/*
 * Program: Battlefield 1942
 * Function: _lzo1z_decompress
 * Entry: 0038d68c
 * Naming: semantic
 */


undefined8 _lzo1z_decompress(byte *param_1,int param_2,ulonglong param_3,int *param_4)

{
  byte bVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong lVar12;
  undefined1 *puVar13;
  
  uVar8 = 0;
  *param_4 = 0;
  pbVar7 = param_1 + param_2;
  uVar4 = param_3;
  if ((ulonglong)*param_1 < 0x12) goto LAB_0038d720;
  uVar9 = (ulonglong)*param_1 - 0x11;
  param_1 = param_1 + 1;
  if ((uVar9 & 0xffffffff) < 4) goto LAB_0038da04;
  if ((uVar9 & 0xffffffff) == 0) {
    ___msl_assertion_failed("t > 0","lzo1x_d.ch",s_lzo1z_decompress_00925780,0x5d);
  }
  do {
    bVar1 = *param_1;
    uVar9 = uVar9 - 1;
    param_1 = param_1 + 1;
    *(byte *)uVar4 = bVar1;
    uVar4 = uVar4 + 1;
    pbVar6 = param_1;
  } while (uVar9 != 0);
LAB_0038d7bc:
  uVar9 = (ulonglong)*pbVar6;
  param_1 = pbVar6 + 1;
  if (0xf < uVar9) goto LAB_0038d80c;
  bVar1 = *param_1;
  param_1 = pbVar6 + 2;
  uVar8 = uVar9 * 0x40 + (longlong)((int)(uint)bVar1 >> 2) + 0x701;
  puVar13 = (undefined1 *)uVar4;
  puVar2 = puVar13 + -(int)uVar8;
  *puVar13 = *puVar2;
  puVar13[1] = puVar2[1];
  puVar13[2] = puVar2[2];
  uVar4 = uVar4 + 3;
LAB_0038d9f8:
  uVar9 = (ulonglong)param_1[-1] & 3;
  if ((param_1[-1] & 3) == 0) {
LAB_0038d720:
    uVar9 = (ulonglong)*param_1;
    param_1 = param_1 + 1;
    if (uVar9 < 0x10) goto code_r0x0038d730;
  }
  else {
LAB_0038da04:
    if ((uVar9 & 0xffffffff) == 0) {
      ___msl_assertion_failed("t > 0","lzo1x_d.ch",s_lzo1z_decompress_00925780,400);
    }
    do {
      pbVar6 = param_1;
      uVar9 = uVar9 - 1;
      *(byte *)uVar4 = *pbVar6;
      uVar4 = uVar4 + 1;
      param_1 = pbVar6 + 1;
    } while (uVar9 != 0);
    uVar9 = (ulonglong)pbVar6[1];
    param_1 = pbVar6 + 2;
  }
LAB_0038d80c:
  puVar13 = (undefined1 *)uVar4;
  if (uVar9 < 0x40) {
    if (0x1f < uVar9) {
      uVar10 = uVar9 & 0x1f;
      if (uVar10 == 0) {
        lVar11 = 0;
        for (; (ulonglong)*param_1 == 0; param_1 = param_1 + 1) {
          lVar11 = lVar11 + 0xff;
        }
        uVar10 = (ulonglong)*param_1 + lVar11 + 0x1f;
        param_1 = param_1 + 1;
      }
      bVar1 = *param_1;
      pbVar6 = param_1 + 1;
      param_1 = param_1 + 2;
      uVar8 = (ulonglong)bVar1 * 0x40 + (longlong)((int)(uint)*pbVar6 >> 2) + 1;
      lVar11 = uVar4 - uVar8;
LAB_0038d9a0:
      if ((uVar10 & 0xffffffff) == 0) {
        ___msl_assertion_failed("t > 0","lzo1x_d.ch",s_lzo1z_decompress_00925780,0x169);
      }
      goto LAB_0038d9c8;
    }
    if (0xf < uVar9) {
      uVar10 = uVar9 & 7;
      if (uVar10 == 0) {
        lVar11 = 0;
        for (; (ulonglong)*param_1 == 0; param_1 = param_1 + 1) {
          lVar11 = lVar11 + 0xff;
        }
        uVar10 = (ulonglong)*param_1 + lVar11 + 7;
        param_1 = param_1 + 1;
      }
      bVar1 = *param_1;
      pbVar6 = param_1 + 1;
      param_1 = param_1 + 2;
      uVar8 = (uVar4 + (uVar9 & 8) * -0x800) -
              ((ulonglong)bVar1 * 0x40 + (longlong)((int)(uint)*pbVar6 >> 2));
      if ((uVar8 & 0xffffffff) == (uVar4 & 0xffffffff)) {
        if ((uVar10 & 0xffffffff) != 1) {
          ___msl_assertion_failed("t == 1","lzo1x_d.ch",s_lzo1z_decompress_00925780,0x19d);
        }
        *param_4 = (int)puVar13 - (int)param_3;
        if (param_1 == pbVar7) {
          uVar3 = 0;
        }
        else {
          uVar3 = 0xfffffffffffffffc;
          if (param_1 < pbVar7) {
            uVar3 = 0xfffffffffffffff8;
          }
        }
        return uVar3;
      }
      lVar11 = uVar8 - 0x4000;
      uVar8 = uVar4 - lVar11;
      goto LAB_0038d9a0;
    }
    bVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar8 = uVar9 * 0x40 + (longlong)((int)(uint)bVar1 >> 2) + 1;
    *puVar13 = puVar13[-(int)uVar8];
    puVar13[1] = (puVar13 + -(int)uVar8)[1];
    uVar4 = uVar4 + 2;
  }
  else {
    if ((uVar9 & 0x1f) < 0x1c) {
      bVar1 = *param_1;
      param_1 = param_1 + 1;
      uVar8 = (uVar9 & 0x1f) * 0x40 + (longlong)((int)(uint)bVar1 >> 2) + 1;
    }
    else if ((uVar8 & 0xffffffff) == 0) {
      ___msl_assertion_failed("last_m_off > 0","lzo1x_d.ch",s_lzo1z_decompress_00925780,0xde);
    }
    lVar11 = uVar4 - uVar8;
    uVar10 = ((uVar9 << 0x20) >> 0x25) - 1;
    if (uVar10 == 0) {
      ___msl_assertion_failed("t > 0","lzo1x_d.ch",s_lzo1z_decompress_00925780,0xea);
    }
LAB_0038d9c8:
    *puVar13 = *(undefined1 *)lVar11;
    lVar12 = lVar11 + 2;
    puVar13[1] = ((undefined1 *)lVar11)[1];
    uVar4 = uVar4 + 2;
    do {
      puVar13 = (undefined1 *)lVar12;
      uVar10 = uVar10 - 1;
      lVar12 = lVar12 + 1;
      *(undefined1 *)uVar4 = *puVar13;
      uVar4 = uVar4 + 1;
    } while (uVar10 != 0);
  }
  goto LAB_0038d9f8;
code_r0x0038d730:
  if (uVar9 == 0) {
    lVar11 = 0;
    for (; (ulonglong)*param_1 == 0; param_1 = param_1 + 1) {
      lVar11 = lVar11 + 0xff;
    }
    uVar9 = (ulonglong)*param_1 + lVar11 + 0xf;
    param_1 = param_1 + 1;
  }
  if ((uVar9 & 0xffffffff) == 0) {
    ___msl_assertion_failed("t > 0","lzo1x_d.ch",s_lzo1z_decompress_00925780,0x74);
  }
  pbVar5 = (byte *)uVar4;
  *pbVar5 = *param_1;
  pbVar5[1] = param_1[1];
  pbVar6 = param_1 + 3;
  pbVar5[2] = param_1[2];
  uVar4 = uVar4 + 3;
  do {
    bVar1 = *pbVar6;
    uVar9 = uVar9 - 1;
    pbVar6 = pbVar6 + 1;
    *(byte *)uVar4 = bVar1;
    uVar4 = uVar4 + 1;
  } while (uVar9 != 0);
  goto LAB_0038d7bc;
}


