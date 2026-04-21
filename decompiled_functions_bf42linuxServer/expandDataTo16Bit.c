// Original: expandDataTo16Bit
// Cleaned: expandDataTo16Bit
// Address: 0x08395C20


/* dice::ref2::geom::HeightMap::expandDataTo16Bit(unsigned char*, unsigned char*, int) */

void * __thiscall
dice::ref2::geom::HeightMap::expandDataTo16Bit
          (HeightMap *this,uchar *param_1,uchar *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  short *psVar9;
  int local_1c;
  int local_14;
  
  pvVar3 = operator_new__(param_3 * param_3 * 2);
  pvVar4 = (void *)0x0;
  if (pvVar3 != (void *)0x0) {
    if (param_2 == (uchar *)0x0) {
      if (0 < param_3) {
        iVar5 = 0;
        local_14 = param_3;
        do {
          pbVar7 = param_1 + iVar5;
          psVar9 = (short *)((int)pvVar3 + iVar5 * 2);
          iVar6 = param_3;
          if (0 < param_3) {
            do {
              bVar1 = *pbVar7;
              pbVar7 = pbVar7 + 1;
              *psVar9 = (ushort)bVar1 << 8;
              psVar9 = psVar9 + 1;
              iVar6 = iVar6 + -1;
            } while (iVar6 != 0);
          }
          iVar5 = iVar5 + param_3;
          local_14 = local_14 + -1;
        } while (local_14 != 0);
      }
    }
    else {
      local_14 = 0;
      if (0 < param_3) {
        local_1c = 0;
        do {
          pbVar8 = param_1 + local_1c;
          pbVar7 = param_2 + local_1c;
          psVar9 = (short *)((int)pvVar3 + local_1c * 2);
          iVar5 = param_3;
          if (0 < param_3) {
            do {
              bVar1 = *pbVar8;
              bVar2 = *pbVar7;
              pbVar8 = pbVar8 + 1;
              pbVar7 = pbVar7 + 1;
              *psVar9 = (ushort)bVar2 + (ushort)bVar1 * 0x100;
              psVar9 = psVar9 + 1;
              iVar5 = iVar5 + -1;
            } while (iVar5 != 0);
          }
          local_1c = local_1c + param_3;
          local_14 = local_14 + 1;
        } while (local_14 < param_3);
      }
    }
    if (param_1 != (uchar *)0x0) {
      operator_delete__(param_1);
    }
    pvVar4 = pvVar3;
    if (param_2 != (uchar *)0x0) {
      operator_delete__(param_2);
    }
  }
  return pvVar4;
}

