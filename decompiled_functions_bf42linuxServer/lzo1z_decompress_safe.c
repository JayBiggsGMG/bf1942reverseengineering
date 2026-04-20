// Original: lzo1z_decompress_safe
// Cleaned: decompress::safe
// Address: 0x080F5800


int lzo1z_decompress_safe(byte *param_1,int param_2,byte *param_3,int *param_4)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  int local_1c;
  
  local_1c = 0;
  pbVar7 = param_1 + param_2;
  pbVar1 = (byte *)*param_4;
  *param_4 = 0;
  bVar2 = *param_1;
  pbVar9 = param_3;
  if (bVar2 < 0x12) {
    if (param_1 < pbVar7) goto LAB_080f5b72;
LAB_080f5913:
    iVar10 = (int)pbVar9 - (int)param_3;
    iVar3 = -7;
  }
  else {
    pbVar8 = param_1 + 1;
    pbVar4 = (byte *)(bVar2 - 0x11);
    param_1 = pbVar8;
    if (pbVar4 < (byte *)0x4) goto LAB_080f58e0;
    if (pbVar4 <= pbVar1) {
      if ((uint)((int)pbVar7 - (int)pbVar8) < bVar2 - 0x10) {
LAB_080f5a81:
        *param_4 = (int)pbVar9 - (int)param_3;
        return -4;
      }
      do {
        bVar2 = *pbVar8;
        pbVar8 = pbVar8 + 1;
        *pbVar9 = bVar2;
        pbVar9 = pbVar9 + 1;
        pbVar4 = pbVar4 + -1;
      } while (pbVar4 != (byte *)0x0);
LAB_080f5879:
      uVar6 = (uint)*pbVar8;
      param_1 = pbVar8 + 1;
      if (0xf < uVar6) goto LAB_080f5930;
      bVar2 = *param_1;
      param_1 = pbVar8 + 2;
      local_1c = (bVar2 >> 2) + 0x701 + uVar6 * 0x40;
      pbVar4 = pbVar9 + -local_1c;
      if (pbVar4 < param_3) {
LAB_080f598e:
        *param_4 = (int)pbVar9 - (int)param_3;
        return -6;
      }
      if ((byte *)0x2 < param_3 + ((int)pbVar1 - (int)pbVar9)) {
        pbVar8 = pbVar4 + 1;
        *pbVar9 = *pbVar4;
        pbVar9 = pbVar9 + 1;
LAB_080f58c2:
        *pbVar9 = *pbVar8;
        pbVar9[1] = pbVar8[1];
        pbVar9 = pbVar9 + 2;
        do {
          while( true ) {
            pbVar4 = (byte *)(param_1[-1] & 3);
            if ((param_1[-1] & 3) == 0) {
              if (pbVar7 <= param_1) goto LAB_080f5913;
              bVar2 = *param_1;
LAB_080f5b72:
              param_1 = param_1 + 1;
              uVar6 = (uint)bVar2;
              if (uVar6 < 0x10) {
                if (uVar6 != 0) goto LAB_080f5bb3;
                if (pbVar7 == param_1) goto LAB_080f5a81;
                bVar2 = *param_1;
                iVar3 = 0;
                goto joined_r0x080f5b91;
              }
            }
            else {
LAB_080f58e0:
              if (param_3 + ((int)pbVar1 - (int)pbVar9) < pbVar4) goto LAB_080f5961;
              if (pbVar7 + -(int)param_1 < pbVar4 + 1) goto LAB_080f5a81;
              do {
                pbVar8 = param_1;
                *pbVar9 = *pbVar8;
                pbVar9 = pbVar9 + 1;
                pbVar4 = pbVar4 + -1;
                param_1 = pbVar8 + 1;
              } while (pbVar4 != (byte *)0x0);
              uVar6 = (uint)pbVar8[1];
              param_1 = pbVar8 + 2;
              if (pbVar7 <= param_1) goto LAB_080f5913;
            }
LAB_080f5930:
            if (uVar6 < 0x40) break;
            if ((uVar6 & 0x1f) < 0x1c) {
              bVar2 = *param_1;
              param_1 = param_1 + 1;
              local_1c = (bVar2 >> 2) + 1 + (uVar6 & 0x1f) * 0x40;
            }
            pbVar4 = pbVar9 + -local_1c;
            uVar5 = (uVar6 >> 5) - 1;
            if (pbVar4 < param_3) goto LAB_080f598e;
            if (param_3 + ((int)pbVar1 - (int)pbVar9) < (byte *)((uVar6 >> 5) + 1))
            goto LAB_080f5961;
LAB_080f5970:
            *pbVar9 = *pbVar4;
            pbVar8 = pbVar4 + 2;
            pbVar9[1] = pbVar4[1];
            pbVar9 = pbVar9 + 2;
            do {
              bVar2 = *pbVar8;
              pbVar8 = pbVar8 + 1;
              *pbVar9 = bVar2;
              pbVar9 = pbVar9 + 1;
              uVar5 = uVar5 - 1;
            } while (uVar5 != 0);
          }
          if (uVar6 < 0x20) {
            if (uVar6 < 0x10) goto LAB_080f5b30;
            uVar5 = uVar6 & 7;
            if (uVar5 == 0) {
              if (pbVar7 == param_1) goto LAB_080f5a81;
              iVar3 = 0;
              bVar2 = *param_1;
              while (bVar2 == 0) {
                param_1 = param_1 + 1;
                iVar3 = iVar3 + 0xff;
                if (pbVar7 == param_1) goto LAB_080f5a81;
                bVar2 = *param_1;
              }
              param_1 = param_1 + 1;
              uVar5 = bVar2 + 7 + iVar3;
            }
            pbVar4 = param_1 + 1;
            bVar2 = *param_1;
            param_1 = param_1 + 2;
            if (pbVar9 + ((uVar6 & 8) * -0x800 - ((uint)bVar2 * 0x40 + (uint)(*pbVar4 >> 2))) ==
                pbVar9) {
              *param_4 = (int)pbVar9 - (int)param_3;
              if (param_1 == pbVar7) {
                return 0;
              }
              return (-(uint)(param_1 < pbVar7) & 0xfffffffc) - 4;
            }
            pbVar4 = pbVar9 + ((uVar6 & 8) * -0x800 - ((uint)bVar2 * 0x40 + (uint)(*pbVar4 >> 2))) +
                     -0x4000;
            local_1c = (int)pbVar9 - (int)pbVar4;
          }
          else {
            uVar5 = uVar6 & 0x1f;
            if (uVar5 == 0) {
              if (pbVar7 == param_1) goto LAB_080f5a81;
              iVar3 = 0;
              bVar2 = *param_1;
              while (bVar2 == 0) {
                param_1 = param_1 + 1;
                iVar3 = iVar3 + 0xff;
                if (pbVar7 == param_1) goto LAB_080f5a81;
                bVar2 = *param_1;
              }
              param_1 = param_1 + 1;
              uVar5 = bVar2 + 0x1f + iVar3;
            }
            pbVar4 = param_1 + 1;
            bVar2 = *param_1;
            param_1 = param_1 + 2;
            local_1c = (*pbVar4 >> 2) + 1 + (uint)bVar2 * 0x40;
            pbVar4 = pbVar9 + -local_1c;
          }
          if (pbVar4 < param_3) goto LAB_080f598e;
          if (param_3 + ((int)pbVar1 - (int)pbVar9) < (byte *)(uVar5 + 2)) break;
          if ((uVar5 < 6) || ((int)pbVar9 - (int)pbVar4 < 4)) goto LAB_080f5970;
          uVar5 = uVar5 - 2;
          *(undefined4 *)pbVar9 = *(undefined4 *)pbVar4;
          pbVar4 = pbVar4 + 4;
          pbVar9 = pbVar9 + 4;
          do {
            uVar5 = uVar5 - 4;
            *(undefined4 *)pbVar9 = *(undefined4 *)pbVar4;
            pbVar4 = pbVar4 + 4;
            pbVar9 = pbVar9 + 4;
          } while (3 < uVar5);
          for (; uVar5 != 0; uVar5 = uVar5 - 1) {
            bVar2 = *pbVar4;
            pbVar4 = pbVar4 + 1;
            *pbVar9 = bVar2;
            pbVar9 = pbVar9 + 1;
          }
        } while( true );
      }
    }
LAB_080f5961:
    iVar3 = -5;
    iVar10 = (int)pbVar9 - (int)param_3;
  }
  *param_4 = iVar10;
  return iVar3;
joined_r0x080f5b91:
  if (bVar2 != 0) goto LAB_080f5ba9;
  param_1 = param_1 + 1;
  iVar3 = iVar3 + 0xff;
  if (pbVar7 == param_1) goto LAB_080f5a81;
  bVar2 = *param_1;
  goto joined_r0x080f5b91;
LAB_080f5ba9:
  param_1 = param_1 + 1;
  uVar6 = bVar2 + 0xf + iVar3;
LAB_080f5bb3:
  if (param_3 + ((int)pbVar1 - (int)pbVar9) < (byte *)(uVar6 + 3)) goto LAB_080f5961;
  if ((uint)((int)pbVar7 - (int)param_1) < uVar6 + 4) goto LAB_080f5a81;
  pbVar8 = param_1 + 4;
  *(undefined4 *)pbVar9 = *(undefined4 *)param_1;
  pbVar9 = pbVar9 + 4;
  uVar6 = uVar6 - 1;
  if (uVar6 != 0) {
    if (uVar6 < 4) {
      do {
        bVar2 = *pbVar8;
        pbVar8 = pbVar8 + 1;
        *pbVar9 = bVar2;
        pbVar9 = pbVar9 + 1;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
    else {
      do {
        uVar6 = uVar6 - 4;
        *(undefined4 *)pbVar9 = *(undefined4 *)pbVar8;
        pbVar8 = pbVar8 + 4;
        pbVar9 = pbVar9 + 4;
      } while (3 < uVar6);
      for (; uVar6 != 0; uVar6 = uVar6 - 1) {
        bVar2 = *pbVar8;
        pbVar8 = pbVar8 + 1;
        *pbVar9 = bVar2;
        pbVar9 = pbVar9 + 1;
      }
    }
  }
  goto LAB_080f5879;
LAB_080f5b30:
  bVar2 = *param_1;
  param_1 = param_1 + 1;
  local_1c = (bVar2 >> 2) + 1 + uVar6 * 0x40;
  pbVar8 = pbVar9 + -local_1c;
  if (pbVar8 < param_3) goto LAB_080f598e;
  if (param_3 + ((int)pbVar1 - (int)pbVar9) < (byte *)0x2) goto LAB_080f5961;
  goto LAB_080f58c2;
}

