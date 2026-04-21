// Original: lzo1f_decompress_safe
// Cleaned: decompress::safe
// Address: 0x080ED9A0


undefined8 lzo1f_decompress_safe(ushort *param_1,int param_2,byte *param_3,int *param_4)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ushort *puVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  ushort *puVar12;
  
  puVar6 = (ushort *)(param_2 + (int)param_1);
  pbVar7 = param_3 + *param_4;
  *param_4 = 0;
  pbVar8 = param_3;
joined_r0x080ed9ce:
  if (param_1 < puVar6) {
    uVar4 = (uint)(byte)*param_1;
    param_1 = (ushort *)((int)param_1 + 1);
    puVar12 = param_1;
    if (0x1f < uVar4) goto LAB_080edb30;
    if (uVar4 == 0) {
      if (puVar6 != param_1) {
        iVar3 = 0;
        bVar1 = *(byte *)param_1;
        while (bVar1 == 0) {
          param_1 = (ushort *)((int)param_1 + 1);
          iVar3 = iVar3 + 0xff;
          if (puVar6 == param_1) goto LAB_080edadf;
          bVar1 = *(byte *)param_1;
        }
        param_1 = (ushort *)((int)param_1 + 1);
        uVar4 = bVar1 + 0x1f + iVar3;
        goto LAB_080eda15;
      }
      goto LAB_080edadf;
    }
LAB_080eda15:
    if (uVar4 <= (uint)((int)pbVar7 - (int)pbVar8)) goto code_r0x080eda22;
LAB_080edaf5:
    iVar9 = (int)pbVar8 - (int)param_3;
    iVar3 = -5;
  }
  else {
LAB_080edb0f:
    iVar9 = (int)pbVar8 - (int)param_3;
    iVar3 = -7;
  }
  *param_4 = iVar9;
LAB_080edaee:
  return CONCAT44(pbVar7,iVar3);
code_r0x080eda22:
  if (uVar4 + 1 <= (uint)((int)puVar6 - (int)param_1)) {
    if (uVar4 < 4) {
      do {
        uVar2 = *param_1;
        param_1 = (ushort *)((int)param_1 + 1);
        *pbVar8 = (byte)uVar2;
        pbVar8 = pbVar8 + 1;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
    else {
      do {
        uVar4 = uVar4 - 4;
        *(undefined4 *)pbVar8 = *(undefined4 *)param_1;
        param_1 = param_1 + 2;
        pbVar8 = pbVar8 + 4;
      } while (3 < uVar4);
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        uVar2 = *param_1;
        param_1 = (ushort *)((int)param_1 + 1);
        *pbVar8 = (byte)uVar2;
        pbVar8 = pbVar8 + 1;
      }
    }
    do {
      uVar4 = (uint)(byte)*param_1;
      puVar12 = (ushort *)((int)param_1 + 1);
      if (puVar6 <= puVar12) goto LAB_080edb0f;
      if (0x1f < uVar4) {
LAB_080edb30:
        if (uVar4 < 0xe0) {
          uVar5 = uVar4 >> 5;
          param_1 = (ushort *)((int)puVar12 + 1);
          pbVar10 = pbVar8 + (uint)(byte)*puVar12 * -8 + (-1 - (uVar4 >> 2 & 7));
          if (param_3 <= pbVar10) {
            if (uVar5 + 2 <= (uint)((int)pbVar7 - (int)pbVar8)) {
LAB_080edb63:
              *pbVar8 = *pbVar10;
              pbVar11 = pbVar10 + 2;
              pbVar8[1] = pbVar10[1];
              pbVar8 = pbVar8 + 2;
              do {
                bVar1 = *pbVar11;
                pbVar11 = pbVar11 + 1;
                *pbVar8 = bVar1;
                pbVar8 = pbVar8 + 1;
                uVar5 = uVar5 - 1;
              } while (uVar5 != 0);
              goto LAB_080edab3;
            }
            goto LAB_080edaf5;
          }
        }
        else {
          uVar5 = uVar4 & 0x1f;
          if (uVar5 == 0) {
            if (puVar6 == puVar12) break;
            iVar3 = 0;
            bVar1 = (byte)*puVar12;
            while (bVar1 == 0) {
              puVar12 = (ushort *)((int)puVar12 + 1);
              iVar3 = iVar3 + 0xff;
              if (puVar6 == puVar12) goto LAB_080edadf;
              bVar1 = *(byte *)puVar12;
            }
            puVar12 = (ushort *)((int)puVar12 + 1);
            uVar5 = bVar1 + 0x1f + iVar3;
          }
          if ((uint)((int)puVar6 - (int)puVar12) < 2) break;
          param_1 = puVar12 + 1;
          pbVar10 = pbVar8 + -(uint)(*puVar12 >> 2);
          if (pbVar10 == pbVar8) {
            *param_4 = (int)pbVar8 - (int)param_3;
            iVar3 = 0;
            if (param_1 != puVar6) {
              iVar3 = (-(uint)(param_1 < puVar6) & 0xfffffffc) - 4;
            }
            goto LAB_080edaee;
          }
          if (param_3 <= pbVar10) {
            if (uVar5 + 2 <= (uint)((int)pbVar7 - (int)pbVar8)) {
              if ((5 < uVar5) && (3 < (int)pbVar8 - (int)pbVar10)) {
                uVar5 = uVar5 - 2;
                *(undefined4 *)pbVar8 = *(undefined4 *)pbVar10;
                pbVar10 = pbVar10 + 4;
                pbVar8 = pbVar8 + 4;
                do {
                  uVar5 = uVar5 - 4;
                  *(undefined4 *)pbVar8 = *(undefined4 *)pbVar10;
                  pbVar10 = pbVar10 + 4;
                  pbVar8 = pbVar8 + 4;
                } while (3 < uVar5);
                for (; uVar5 != 0; uVar5 = uVar5 - 1) {
                  bVar1 = *pbVar10;
                  pbVar10 = pbVar10 + 1;
                  *pbVar8 = bVar1;
                  pbVar8 = pbVar8 + 1;
                }
                goto LAB_080edab3;
              }
              goto LAB_080edb63;
            }
            goto LAB_080edaf5;
          }
        }
LAB_080edb1e:
        *param_4 = (int)pbVar8 - (int)param_3;
        iVar3 = -6;
        goto LAB_080edaee;
      }
      param_1 = param_1 + 1;
      pbVar10 = pbVar8 + (uint)*(byte *)puVar12 * -8 + (-0x801 - ((uVar4 & 0x1c) >> 2));
      if (pbVar10 < param_3) goto LAB_080edb1e;
      if ((uint)((int)pbVar7 - (int)pbVar8) < 3) goto LAB_080edaf5;
      *pbVar8 = *pbVar10;
      pbVar8[1] = pbVar10[1];
      pbVar8[2] = pbVar10[2];
      pbVar8 = pbVar8 + 3;
LAB_080edab3:
      uVar4 = (byte)param_1[-1] & 3;
      if (((byte)param_1[-1] & 3) == 0) goto joined_r0x080ed9ce;
      if ((uint)((int)pbVar7 - (int)pbVar8) < uVar4) goto LAB_080edaf5;
      if ((uint)((int)puVar6 - (int)param_1) < uVar4 + 1) break;
      do {
        uVar2 = *param_1;
        param_1 = (ushort *)((int)param_1 + 1);
        *pbVar8 = (byte)uVar2;
        pbVar8 = pbVar8 + 1;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    } while( true );
  }
LAB_080edadf:
  iVar3 = -4;
  *param_4 = (int)pbVar8 - (int)param_3;
  goto LAB_080edaee;
}

