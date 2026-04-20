// Original: lzo1y_decompress_safe
// Cleaned: decompress::safe
// Address: 0x080F3000


undefined8 lzo1y_decompress_safe(ushort *param_1,int param_2,byte *param_3,int *param_4)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ushort *puVar6;
  byte *pbVar7;
  ushort *puVar8;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  
  puVar6 = (ushort *)(param_2 + (int)param_1);
  pbVar7 = param_3 + *param_4;
  *param_4 = 0;
  bVar1 = (byte)*param_1;
  pbVar9 = param_3;
  if (bVar1 < 0x12) {
    if (param_1 < puVar6) goto LAB_080f3310;
LAB_080f3103:
    iVar10 = (int)pbVar9 - (int)param_3;
    iVar3 = -7;
  }
  else {
    param_1 = (ushort *)((int)param_1 + 1);
    uVar4 = bVar1 - 0x11;
    if (uVar4 < 4) goto LAB_080f30d0;
    if (uVar4 <= (uint)((int)pbVar7 - (int)param_3)) {
      if (bVar1 - 0x10 <= (uint)((int)puVar6 - (int)param_1)) {
        do {
          uVar2 = *param_1;
          param_1 = (ushort *)((int)param_1 + 1);
          *pbVar9 = (byte)uVar2;
          pbVar9 = pbVar9 + 1;
          uVar4 = uVar4 - 1;
        } while (uVar4 != 0);
LAB_080f306e:
        uVar2 = *param_1;
        uVar4 = (uint)(byte)uVar2;
        puVar8 = (ushort *)((int)param_1 + 1);
        if (0xf < uVar4) goto LAB_080f3120;
        param_1 = param_1 + 1;
        pbVar11 = pbVar9 + (uint)*(byte *)puVar8 * -4 + (-0x401 - (uint)(byte)((byte)uVar2 >> 2));
        if (param_3 <= pbVar11) {
          if (2 < (uint)((int)pbVar7 - (int)pbVar9)) {
            pbVar12 = pbVar11 + 1;
            *pbVar9 = *pbVar11;
            pbVar9 = pbVar9 + 1;
LAB_080f30ae:
            *pbVar9 = *pbVar12;
            pbVar9[1] = pbVar12[1];
            pbVar9 = pbVar9 + 2;
            do {
              while( true ) {
                uVar4 = (byte)param_1[-1] & 3;
                if (((byte)param_1[-1] & 3) == 0) {
                  if (puVar6 <= param_1) goto LAB_080f3103;
                  bVar1 = (byte)*param_1;
LAB_080f3310:
                  uVar4 = (uint)bVar1;
                  puVar8 = (ushort *)((int)param_1 + 1);
                  if (uVar4 < 0x10) {
                    if (uVar4 != 0) goto LAB_080f3351;
                    if (puVar6 == puVar8) goto LAB_080f3241;
                    bVar1 = *(byte *)puVar8;
                    iVar3 = 0;
                    goto joined_r0x080f332f;
                  }
                }
                else {
LAB_080f30d0:
                  if ((uint)((int)pbVar7 - (int)pbVar9) < uVar4) goto LAB_080f3153;
                  if ((uint)((int)puVar6 - (int)param_1) < uVar4 + 1) goto LAB_080f3241;
                  do {
                    puVar8 = param_1;
                    *pbVar9 = (byte)*puVar8;
                    pbVar9 = pbVar9 + 1;
                    uVar4 = uVar4 - 1;
                    param_1 = (ushort *)((int)puVar8 + 1);
                  } while (uVar4 != 0);
                  uVar4 = (uint)*(byte *)((int)puVar8 + 1);
                  puVar8 = puVar8 + 1;
                  if (puVar6 <= puVar8) goto LAB_080f3103;
                }
LAB_080f3120:
                if (uVar4 < 0x40) break;
                param_1 = (ushort *)((int)puVar8 + 1);
                pbVar11 = pbVar9 + (uint)(byte)*puVar8 * -4 + (-1 - (uVar4 >> 2 & 3));
                uVar5 = (uVar4 >> 4) - 3;
                if (pbVar11 < param_3) goto LAB_080f317e;
                if ((uint)((int)pbVar7 - (int)pbVar9) < (uVar4 >> 4) - 1) goto LAB_080f3153;
LAB_080f3162:
                *pbVar9 = *pbVar11;
                pbVar12 = pbVar11 + 2;
                pbVar9[1] = pbVar11[1];
                pbVar9 = pbVar9 + 2;
                do {
                  bVar1 = *pbVar12;
                  pbVar12 = pbVar12 + 1;
                  *pbVar9 = bVar1;
                  pbVar9 = pbVar9 + 1;
                  uVar5 = uVar5 - 1;
                } while (uVar5 != 0);
              }
              if (uVar4 < 0x20) {
                if (uVar4 < 0x10) goto LAB_080f32d7;
                uVar5 = uVar4 & 7;
                if (uVar5 == 0) {
                  if (puVar6 == puVar8) goto LAB_080f3241;
                  iVar3 = 0;
                  bVar1 = (byte)*puVar8;
                  while (bVar1 == 0) {
                    puVar8 = (ushort *)((int)puVar8 + 1);
                    iVar3 = iVar3 + 0xff;
                    if (puVar6 == puVar8) goto LAB_080f3241;
                    bVar1 = *(byte *)puVar8;
                  }
                  puVar8 = (ushort *)((int)puVar8 + 1);
                  uVar5 = bVar1 + 7 + iVar3;
                }
                param_1 = puVar8 + 1;
                if (pbVar9 + ((uVar4 & 8) * -0x800 - (uint)(*puVar8 >> 2)) == pbVar9) {
                  *param_4 = (int)pbVar9 - (int)param_3;
                  iVar3 = 0;
                  if (param_1 != puVar6) {
                    iVar3 = (-(uint)(param_1 < puVar6) & 0xfffffffc) - 4;
                  }
                  goto LAB_080f3112;
                }
                pbVar11 = pbVar9 + ((uVar4 & 8) * -0x800 - (uint)(*puVar8 >> 2)) + -0x4000;
              }
              else {
                uVar5 = uVar4 & 0x1f;
                if (uVar5 == 0) {
                  if (puVar6 == puVar8) goto LAB_080f3241;
                  iVar3 = 0;
                  bVar1 = (byte)*puVar8;
                  while (bVar1 == 0) {
                    puVar8 = (ushort *)((int)puVar8 + 1);
                    iVar3 = iVar3 + 0xff;
                    if (puVar6 == puVar8) goto LAB_080f3241;
                    bVar1 = *(byte *)puVar8;
                  }
                  puVar8 = (ushort *)((int)puVar8 + 1);
                  uVar5 = bVar1 + 0x1f + iVar3;
                }
                param_1 = puVar8 + 1;
                pbVar11 = pbVar9 + (-1 - (uint)(*puVar8 >> 2));
              }
              if (pbVar11 < param_3) goto LAB_080f317e;
              if ((uint)((int)pbVar7 - (int)pbVar9) < uVar5 + 2) break;
              if ((uVar5 < 6) || ((int)pbVar9 - (int)pbVar11 < 4)) goto LAB_080f3162;
              uVar5 = uVar5 - 2;
              *(undefined4 *)pbVar9 = *(undefined4 *)pbVar11;
              pbVar11 = pbVar11 + 4;
              pbVar9 = pbVar9 + 4;
              do {
                uVar5 = uVar5 - 4;
                *(undefined4 *)pbVar9 = *(undefined4 *)pbVar11;
                pbVar11 = pbVar11 + 4;
                pbVar9 = pbVar9 + 4;
              } while (3 < uVar5);
              for (; uVar5 != 0; uVar5 = uVar5 - 1) {
                bVar1 = *pbVar11;
                pbVar11 = pbVar11 + 1;
                *pbVar9 = bVar1;
                pbVar9 = pbVar9 + 1;
              }
            } while( true );
          }
          goto LAB_080f3153;
        }
LAB_080f317e:
        *param_4 = (int)pbVar9 - (int)param_3;
        iVar3 = -6;
        goto LAB_080f3112;
      }
LAB_080f3241:
      iVar3 = -4;
      *param_4 = (int)pbVar9 - (int)param_3;
      goto LAB_080f3112;
    }
LAB_080f3153:
    iVar10 = (int)pbVar9 - (int)param_3;
    iVar3 = -5;
  }
  *param_4 = iVar10;
LAB_080f3112:
  return CONCAT44(pbVar7,iVar3);
joined_r0x080f332f:
  if (bVar1 != 0) goto LAB_080f3347;
  puVar8 = (ushort *)((int)puVar8 + 1);
  iVar3 = iVar3 + 0xff;
  if (puVar6 == puVar8) goto LAB_080f3241;
  bVar1 = *(byte *)puVar8;
  goto joined_r0x080f332f;
LAB_080f3347:
  puVar8 = (ushort *)((int)puVar8 + 1);
  uVar4 = bVar1 + 0xf + iVar3;
LAB_080f3351:
  if ((uint)((int)pbVar7 - (int)pbVar9) < uVar4 + 3) goto LAB_080f3153;
  if ((uint)((int)puVar6 - (int)puVar8) < uVar4 + 4) goto LAB_080f3241;
  param_1 = puVar8 + 2;
  *(undefined4 *)pbVar9 = *(undefined4 *)puVar8;
  pbVar9 = pbVar9 + 4;
  uVar4 = uVar4 - 1;
  if (uVar4 != 0) {
    if (uVar4 < 4) {
      do {
        uVar2 = *param_1;
        param_1 = (ushort *)((int)param_1 + 1);
        *pbVar9 = (byte)uVar2;
        pbVar9 = pbVar9 + 1;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
    else {
      do {
        uVar4 = uVar4 - 4;
        *(undefined4 *)pbVar9 = *(undefined4 *)param_1;
        param_1 = param_1 + 2;
        pbVar9 = pbVar9 + 4;
      } while (3 < uVar4);
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        uVar2 = *param_1;
        param_1 = (ushort *)((int)param_1 + 1);
        *pbVar9 = (byte)uVar2;
        pbVar9 = pbVar9 + 1;
      }
    }
  }
  goto LAB_080f306e;
LAB_080f32d7:
  param_1 = (ushort *)((int)puVar8 + 1);
  pbVar12 = pbVar9 + (uint)(byte)*puVar8 * -4 + (-1 - (uVar4 >> 2));
  if (pbVar12 < param_3) goto LAB_080f317e;
  if ((uint)((int)pbVar7 - (int)pbVar9) < 2) goto LAB_080f3153;
  goto LAB_080f30ae;
}

