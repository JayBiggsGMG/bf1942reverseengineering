/*
 * Program: Battlefield 1942
 * Function: _lzo2a_decompress
 * Entry: 0038f55c
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x0038f5d0) */

undefined8 _lzo2a_decompress(byte *param_1,int param_2,byte *param_3,int *param_4)

{
  byte bVar1;
  ulonglong uVar2;
  uint uVar3;
  undefined8 uVar4;
  byte *pbVar5;
  ulonglong uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  longlong lVar10;
  byte *pbVar11;
  byte *pbVar12;
  
  pbVar5 = param_1 + param_2;
  uVar6 = 0;
  iVar7 = 0;
  pbVar12 = param_3;
  do {
    while( true ) {
      while( true ) {
        if (iVar7 == 0) {
          bVar1 = *param_1;
          param_1 = param_1 + 1;
          iVar7 = 8;
          uVar6 = uVar6 | bVar1;
        }
        if ((uVar6 & 1) != 0) break;
        if (iVar7 == 0) {
          ___msl_assertion_failed("k >= 1","lzo2a_d.ch",s_lzo2a_decompress_00925828,0x52);
        }
        bVar1 = *param_1;
        uVar6 = (uVar6 << 0x20) >> 0x21;
        param_1 = param_1 + 1;
        *pbVar12 = bVar1;
        pbVar12 = pbVar12 + 1;
        iVar7 = iVar7 + -1;
      }
      if (iVar7 == 0) {
        ___msl_assertion_failed("k >= 1","lzo2a_d.ch",s_lzo2a_decompress_00925828,0x58);
      }
      uVar8 = iVar7 - 1;
      uVar6 = (uVar6 << 0x20) >> 0x21;
      if (uVar8 == 0) {
        bVar1 = *param_1;
        param_1 = param_1 + 1;
        uVar8 = iVar7 + 7;
        uVar6 = uVar6 | bVar1;
        if (0x20 < uVar8) {
          ___msl_assertion_failed("k <= 32","lzo2a_d.ch",s_lzo2a_decompress_00925828,0x5a);
        }
      }
      if ((uVar6 & 1) != 0) break;
      if (uVar8 == 0) {
        ___msl_assertion_failed("k >= 1","lzo2a_d.ch",s_lzo2a_decompress_00925828,0x5d);
      }
      uVar9 = uVar8 - 1;
      uVar6 = (uVar6 << 0x20) >> 0x21;
      if (uVar9 < 2) {
        bVar1 = *param_1;
        param_1 = param_1 + 1;
        uVar3 = uVar9 & 0x3f;
        uVar9 = uVar8 + 7;
        uVar6 = uVar6 | (uint)bVar1 << uVar3;
        if (0x20 < uVar9) {
          ___msl_assertion_failed("k <= 32","lzo2a_d.ch",s_lzo2a_decompress_00925828,0x5f);
        }
      }
      lVar10 = (uVar6 & 3) + 2;
      if (uVar9 < 2) {
        ___msl_assertion_failed("k >= 2","lzo2a_d.ch",s_lzo2a_decompress_00925828,0x61);
      }
      uVar6 = (uVar6 << 0x20) >> 0x22;
      pbVar11 = pbVar12 + (-1 - (uint)*param_1);
      iVar7 = uVar9 - 2;
      param_1 = param_1 + 1;
      if (pbVar11 < param_3) {
        ___msl_assertion_failed("m_pos >= out","lzo2a_d.ch",s_lzo2a_decompress_00925828,100);
      }
      if (pbVar12 <= pbVar11) {
        ___msl_assertion_failed("m_pos < op","lzo2a_d.ch",s_lzo2a_decompress_00925828,100);
      }
      do {
        bVar1 = *pbVar11;
        lVar10 = lVar10 + -1;
        pbVar11 = pbVar11 + 1;
        *pbVar12 = bVar1;
        pbVar12 = pbVar12 + 1;
      } while (lVar10 != 0);
    }
    if (uVar8 == 0) {
      ___msl_assertion_failed("k >= 1","lzo2a_d.ch",s_lzo2a_decompress_00925828,0x69);
    }
    bVar1 = *param_1;
    uVar6 = (uVar6 << 0x20) >> 0x21;
    pbVar11 = param_1 + 1;
    param_1 = param_1 + 2;
    uVar2 = ((ulonglong)(uint)bVar1 << 0x20) >> 0x25;
    pbVar11 = pbVar12 + -(bVar1 & 0x1f | (uint)*pbVar11 << 5);
    iVar7 = uVar8 - 1;
    if (uVar2 == 0) {
      lVar10 = 9;
      for (; (ulonglong)*param_1 == 0; param_1 = param_1 + 1) {
        lVar10 = lVar10 + 0xff;
      }
      lVar10 = lVar10 + (ulonglong)*param_1;
      param_1 = param_1 + 1;
    }
    else {
      if (pbVar11 == pbVar12) {
        if (uVar2 != 1) {
          ___msl_assertion_failed("t == 1","lzo2a_d.ch",s_lzo2a_decompress_00925828,0xa1);
        }
        *param_4 = (int)pbVar12 - (int)param_3;
        if (param_1 == pbVar5) {
          uVar4 = 0;
        }
        else {
          uVar4 = 0xfffffffffffffffc;
          if (param_1 < pbVar5) {
            uVar4 = 0xfffffffffffffff8;
          }
        }
        return uVar4;
      }
      lVar10 = uVar2 + 2;
    }
    if (pbVar11 < param_3) {
      ___msl_assertion_failed("m_pos >= out","lzo2a_d.ch",s_lzo2a_decompress_00925828,0x92);
    }
    if (pbVar12 <= pbVar11) {
      ___msl_assertion_failed("m_pos < op","lzo2a_d.ch",s_lzo2a_decompress_00925828,0x92);
    }
    do {
      bVar1 = *pbVar11;
      lVar10 = lVar10 + -1;
      pbVar11 = pbVar11 + 1;
      *pbVar12 = bVar1;
      pbVar12 = pbVar12 + 1;
    } while (lVar10 != 0);
  } while( true );
}


