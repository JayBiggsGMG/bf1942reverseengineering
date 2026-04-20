// Original: lzo1x_optimize
// Cleaned: lzo1x::optimize
// Address: 0x080F0E00


int lzo1x_optimize(byte *param_1,int param_2,byte *param_3,byte *param_4)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint local_28;
  uint local_24;
  byte *local_20;
  byte *local_14;
  
  pbVar2 = param_1 + param_2;
  local_20 = (byte *)0x0;
  pbVar3 = param_3 + *(int *)param_4;
  local_24 = 0;
  param_4[0] = 0;
  param_4[1] = 0;
  param_4[2] = 0;
  param_4[3] = 0;
  bVar1 = *param_1;
  pbVar7 = param_3;
  if (bVar1 < 0x12) {
    if ((param_1 < pbVar2) && (param_3 <= pbVar3)) goto LAB_080f0e9f;
  }
  else {
    uVar4 = bVar1 - 0x11;
    pbVar11 = param_4;
    pbVar10 = param_1 + 1;
    if (3 < uVar4) goto LAB_080f0ef0;
    while( true ) {
      do {
        pbVar9 = pbVar10;
        pbVar8 = pbVar7;
        local_28 = 0xffffffff;
        *pbVar8 = *pbVar9;
        pbVar7 = pbVar8 + 1;
        uVar4 = uVar4 - 1;
        pbVar10 = pbVar9 + 1;
      } while (uVar4 != 0);
      bVar1 = pbVar9[1];
      uVar4 = (uint)bVar1;
      pbVar10 = pbVar9 + 2;
      if (pbVar2 <= pbVar10) break;
      if (pbVar7 <= pbVar3) {
        if (0xf < uVar4) goto LAB_080f0f4e;
        pbVar12 = pbVar9 + 3;
        local_14 = pbVar8 + ((uint)*pbVar10 * -4 - (uint)(bVar1 >> 2));
        if ((local_20 != (byte *)0x0) && ((pbVar9[1] & 3) == 0)) {
          if ((local_24 == 1) && (0xf < *pbVar12)) {
            local_28 = 0;
            local_24 = 3;
            *local_20 = *local_20 | 3;
            copy2(pbVar9 + 1,local_14,(int)pbVar7 - (int)local_14,pbVar11);
          }
          else if ((((pbVar9[1] & 3) == 0) && (bVar1 = *pbVar12, bVar1 < 0x10)) && (bVar1 != 0)) {
            uVar4 = (uint)bVar1;
            iVar5 = local_24 + uVar4;
            if (iVar5 + 2U < 0x10) {
              pbVar11 = pbVar9 + 4;
              *local_20 = *local_20 & 0xfc;
              copy2(pbVar9 + 2,local_14,(int)pbVar7 - (int)local_14,iVar5);
              pbVar10 = local_20 + 2;
              if (local_24 != 0) {
                lzo_memmove(local_20 + 3,pbVar10,local_24,local_24);
              }
              local_24 = iVar5 + 5;
              *pbVar10 = (char)local_24 - 3;
              *pbVar7 = *local_14;
              bVar1 = local_14[1];
              local_20 = pbVar10;
              goto LAB_080f103b;
            }
          }
        }
        *pbVar7 = *local_14;
        pbVar8[2] = local_14[1];
        pbVar7 = pbVar8 + 3;
        goto LAB_080f0fbf;
      }
      do {
        if ((pbVar2 <= pbVar10) || (pbVar3 < pbVar7)) goto LAB_080f0e86;
        bVar1 = *pbVar10;
        param_1 = pbVar10;
LAB_080f0e9f:
        pbVar11 = param_1 + 1;
        uVar4 = (uint)bVar1;
        pbVar10 = pbVar11;
        if (0xf < uVar4) goto LAB_080f0f4e;
        if (uVar4 == 0) {
          iVar5 = 0xf;
          bVar1 = *pbVar11;
          while (bVar1 == 0) {
            pbVar11 = pbVar11 + 1;
            iVar5 = iVar5 + 0xff;
            bVar1 = *pbVar11;
          }
          pbVar11 = pbVar11 + 1;
          uVar4 = iVar5 + (uint)bVar1;
        }
        local_24 = uVar4 + 3;
        local_20 = param_1;
LAB_080f0edd:
        *pbVar7 = *pbVar11;
        pbVar7[1] = pbVar11[1];
        pbVar7[2] = pbVar11[2];
        pbVar7 = pbVar7 + 3;
        pbVar10 = pbVar11 + 3;
LAB_080f0ef0:
        do {
          pbVar12 = pbVar10;
          pbVar11 = pbVar7;
          *pbVar11 = *pbVar12;
          pbVar7 = pbVar11 + 1;
          uVar4 = uVar4 - 1;
          pbVar10 = pbVar12 + 1;
        } while (uVar4 != 0);
        bVar1 = pbVar12[1];
        uVar4 = (uint)bVar1;
        pbVar10 = pbVar12 + 2;
        if (uVar4 < 0x10) {
          pbVar10 = pbVar11 + (uint)*pbVar10 * -4 + (-0x800 - (uint)(bVar1 >> 2));
          pbVar12 = pbVar12 + 3;
          local_14 = pbVar10 + 1;
          *pbVar7 = *pbVar10;
          pbVar11[2] = *local_14;
          pbVar11[3] = pbVar10[2];
          pbVar7 = pbVar11 + 4;
          goto LAB_080f0f29;
        }
LAB_080f0f4e:
        local_28 = 0xffffffff;
        if (0x3f < uVar4) {
          pbVar12 = pbVar10 + 1;
          local_14 = pbVar7 + (uint)*pbVar10 * -8 + (-1 - (uVar4 >> 2 & 7));
          uVar6 = (uVar4 >> 5) - 1;
          if (((local_20 == (byte *)0x0) || (uVar6 != 1)) ||
             ((local_24 < 4 ||
              ((((pbVar10[-1] & 3) != 0 || (bVar1 = *pbVar12, 0xf < bVar1)) || (bVar1 == 0))))))
          goto LAB_080f0f99;
          uVar4 = (uint)bVar1;
          iVar5 = local_24 + uVar4;
          if (0xf < iVar5 + 3U) goto LAB_080f0f99;
          pbVar11 = pbVar10 + 2;
          copy3(pbVar10 + -1,local_14,(int)pbVar7 - (int)local_14,iVar5);
          pbVar10 = local_20;
LAB_080f1022:
          local_20 = pbVar10;
          local_24 = iVar5 + 6;
          *local_20 = (char)local_24 - 3;
          *pbVar7 = *local_14;
          pbVar7[1] = local_14[1];
          bVar1 = local_14[2];
          pbVar8 = pbVar7;
LAB_080f103b:
          pbVar8[2] = bVar1;
          pbVar7 = pbVar8 + 3;
          goto LAB_080f0edd;
        }
        if (uVar4 < 0x20) {
          uVar6 = uVar4 & 7;
          if (uVar6 == 0) {
            iVar5 = 7;
            bVar1 = *pbVar10;
            while (bVar1 == 0) {
              pbVar10 = pbVar10 + 1;
              iVar5 = iVar5 + 0xff;
              bVar1 = *pbVar10;
            }
            pbVar10 = pbVar10 + 1;
            uVar6 = iVar5 + (uint)bVar1;
          }
          pbVar12 = pbVar10 + 2;
          if (pbVar7 + (uint)pbVar10[1] * -0x40 + ((uVar4 & 8) * -0x800 - (uint)(*pbVar10 >> 2)) ==
              pbVar7) {
            *(int *)param_4 = (int)pbVar7 - (int)param_3;
            if (pbVar12 == pbVar2) {
              return 0;
            }
            return (-(uint)(pbVar12 < pbVar2) & 0xfffffffc) - 4;
          }
          local_14 = pbVar7 + (uint)pbVar10[1] * -0x40 +
                              ((uVar4 & 8) * -0x800 - (uint)(*pbVar10 >> 2)) + -0x4000;
        }
        else {
          uVar6 = uVar4 & 0x1f;
          if (uVar6 == 0) {
            iVar5 = 0x1f;
            bVar1 = *pbVar10;
            while (bVar1 == 0) {
              pbVar10 = pbVar10 + 1;
              iVar5 = iVar5 + 0xff;
              bVar1 = *pbVar10;
            }
            pbVar10 = pbVar10 + 1;
            uVar6 = iVar5 + (uint)bVar1;
          }
          pbVar12 = pbVar10 + 2;
          local_14 = pbVar7 + (uint)pbVar10[1] * -0x40 + (-1 - (uint)(*pbVar10 >> 2));
        }
        if (local_20 == (byte *)0x0) goto LAB_080f0f99;
        if (uVar6 != 1) goto LAB_080f0f99;
        if (((local_24 != 0) || ((pbVar12[-2] & 3) != 0)) || (*pbVar12 < 0x10)) {
          if (((3 < local_24) || ((pbVar12[-2] & 3) != 0)) ||
             ((bVar1 = *pbVar12, 0xf < bVar1 || (bVar1 == 0)))) goto LAB_080f0f99;
          uVar4 = (uint)bVar1;
          iVar5 = local_24 + uVar4;
          if (0xf < iVar5 + 3U) goto LAB_080f0f99;
          pbVar11 = pbVar12 + 1;
          *local_20 = *local_20 & 0xfc;
          copy3(pbVar12 + -2,local_14,(int)pbVar7 - (int)local_14,local_20);
          pbVar10 = local_20 + 2;
          if (local_24 != 0) {
            lzo_memmove(local_20 + 3,pbVar10,local_24,local_24);
          }
          goto LAB_080f1022;
        }
        local_28 = 0;
        local_24 = 3;
        *local_20 = *local_20 | 3;
        copy3(pbVar12 + -3,local_14,(int)pbVar7 - (int)local_14,local_20);
LAB_080f0f99:
        pbVar10 = local_14 + 1;
        *pbVar7 = *local_14;
        local_14 = local_14 + 2;
        pbVar7[1] = *pbVar10;
        pbVar7 = pbVar7 + 2;
        do {
          bVar1 = *local_14;
          local_14 = local_14 + 1;
          *pbVar7 = bVar1;
          pbVar7 = pbVar7 + 1;
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
LAB_080f0fbf:
        pbVar10 = pbVar12;
        if (local_28 == 0xffffffff) {
LAB_080f0f29:
          local_20 = pbVar12 + -2;
          local_28 = pbVar12[-2] & 3;
          pbVar10 = pbVar12;
          local_24 = local_28;
        }
        pbVar11 = local_14;
        uVar4 = local_28;
      } while (local_28 == 0);
    }
  }
LAB_080f0e86:
  *(int *)param_4 = (int)pbVar7 - (int)param_3;
  return -7;
}

