/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::HeightMap::expandDataTo16Bit
 * Entry: 003072d4
 * Naming: semantic
 */


/* dice::ref2::geom::HeightMap::expandDataTo16Bit(unsigned char*, unsigned char*, int) */

longlong __thiscall
dice::ref2::geom::HeightMap::expandDataTo16Bit
          (HeightMap *this,uchar *param_1,uchar *param_2,int param_3)

{
  bool bVar1;
  ulonglong uVar2;
  longlong lVar3;
  byte *pbVar4;
  void *pvVar7;
  longlong lVar5;
  longlong lVar6;
  byte *pbVar8;
  longlong lVar9;
  short *psVar10;
  int iVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  ulonglong uVar15;
  
  lVar12 = (longlong)param_3;
  pvVar7 = operator_new__(param_3 * param_3 * 2);
  lVar5 = (longlong)(int)pvVar7;
  if (lVar5 == 0) {
    lVar5 = 0;
  }
  else {
    if (param_2 == (uchar *)0x0) {
      uVar2 = 0;
      for (iVar11 = 0; iVar11 < param_3; iVar11 = iVar11 + 1) {
        lVar9 = lVar5 + (uVar2 & 0x7fffffff) * 2;
        lVar6 = (longlong)(int)param_1 + uVar2;
        lVar3 = 0;
        if (0 < param_3) {
          if (8 < param_3) {
            bVar1 = false;
            if ((-1 < param_3) && (param_3 < 0x7fffffff)) {
              bVar1 = true;
            }
            if ((bVar1) && (uVar15 = (ulonglong)(lVar12 + -1 << 0x20) >> 0x23, 0 < param_3 + -8)) {
              do {
                pbVar4 = (byte *)lVar6;
                lVar3 = lVar3 + 8;
                psVar10 = (short *)lVar9;
                *psVar10 = (ushort)*pbVar4 << 8;
                psVar10[1] = (ushort)pbVar4[1] << 8;
                psVar10[2] = (ushort)pbVar4[2] << 8;
                psVar10[3] = (ushort)pbVar4[3] << 8;
                psVar10[4] = (ushort)pbVar4[4] << 8;
                psVar10[5] = (ushort)pbVar4[5] << 8;
                psVar10[6] = (ushort)pbVar4[6] << 8;
                lVar6 = lVar6 + 8;
                psVar10[7] = (ushort)pbVar4[7] << 8;
                lVar9 = lVar9 + 0x10;
                uVar15 = uVar15 - 1;
              } while (uVar15 != 0);
            }
          }
          lVar13 = lVar12 - lVar3;
          if ((int)lVar3 < param_3) {
            do {
              pbVar4 = (byte *)lVar6;
              lVar6 = lVar6 + 1;
              *(short *)lVar9 = (ushort)*pbVar4 << 8;
              lVar9 = lVar9 + 2;
              lVar13 = lVar13 + -1;
            } while (lVar13 != 0);
          }
        }
        uVar2 = uVar2 + lVar12;
      }
    }
    else {
      uVar2 = 0;
      for (iVar11 = 0; iVar11 < param_3; iVar11 = iVar11 + 1) {
        lVar9 = lVar5 + (uVar2 & 0x7fffffff) * 2;
        lVar6 = (longlong)(int)param_1 + uVar2;
        lVar3 = (longlong)(int)param_2 + uVar2;
        lVar13 = 0;
        if (0 < param_3) {
          if (8 < param_3) {
            bVar1 = false;
            if ((-1 < param_3) && (param_3 < 0x7fffffff)) {
              bVar1 = true;
            }
            if ((bVar1) && (uVar15 = (ulonglong)(lVar12 + -1 << 0x20) >> 0x23, 0 < param_3 + -8)) {
              do {
                pbVar8 = (byte *)lVar6;
                lVar13 = lVar13 + 8;
                pbVar4 = (byte *)lVar3;
                psVar10 = (short *)lVar9;
                *psVar10 = (ushort)*pbVar4 + (ushort)*pbVar8 * 0x100;
                psVar10[1] = (ushort)pbVar4[1] + (ushort)pbVar8[1] * 0x100;
                psVar10[2] = (ushort)pbVar4[2] + (ushort)pbVar8[2] * 0x100;
                psVar10[3] = (ushort)pbVar4[3] + (ushort)pbVar8[3] * 0x100;
                psVar10[4] = (ushort)pbVar4[4] + (ushort)pbVar8[4] * 0x100;
                psVar10[5] = (ushort)pbVar4[5] + (ushort)pbVar8[5] * 0x100;
                psVar10[6] = (ushort)pbVar4[6] + (ushort)pbVar8[6] * 0x100;
                lVar6 = lVar6 + 8;
                lVar3 = lVar3 + 8;
                psVar10[7] = (ushort)pbVar4[7] + (ushort)pbVar8[7] * 0x100;
                lVar9 = lVar9 + 0x10;
                uVar15 = uVar15 - 1;
              } while (uVar15 != 0);
            }
          }
          lVar14 = lVar12 - lVar13;
          if ((int)lVar13 < param_3) {
            do {
              pbVar4 = (byte *)lVar6;
              lVar6 = lVar6 + 1;
              *(short *)lVar9 = (ushort)*(byte *)lVar3 + (ushort)*pbVar4 * 0x100;
              lVar9 = lVar9 + 2;
              lVar3 = lVar3 + 1;
              lVar14 = lVar14 + -1;
            } while (lVar14 != 0);
          }
        }
        uVar2 = uVar2 + lVar12;
      }
    }
    operator_delete__(param_1);
    if (param_2 != (uchar *)0x0) {
      operator_delete__(param_2);
    }
  }
  return lVar5;
}


