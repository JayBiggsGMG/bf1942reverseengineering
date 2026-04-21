// Original: lzo1x_decompress_dict_safe
// Cleaned: dict::safe
// Address: 0x080F0870


int lzo1x_decompress_dict_safe
              (byte *param_1,int param_2,byte *param_3,int *param_4,undefined4 param_5,int param_6,
              uint param_7)

{
  byte bVar1;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  undefined1 auStack_2c [12];
  byte *local_20;
  byte *local_1c;
  uint local_18;
  uint local_14;
  
  uVar4 = param_7;
  puVar5 = (undefined4 *)auStack_2c;
  local_1c = param_1 + param_2;
  iVar3 = *param_4;
  local_20 = param_3 + iVar3;
  if (param_6 == 0) {
    param_7 = 0;
    local_18 = 0;
  }
  else {
    if (0xbfff < param_7) {
      param_7 = 0xbfff;
      param_6 = (uVar4 - 0xbfff) + param_6;
    }
    local_18 = param_6 + param_7;
  }
  *param_4 = 0;
  bVar1 = *param_1;
  uVar4 = local_18;
  pbVar8 = param_3;
  if (bVar1 < 0x12) goto LAB_080f0c80;
  param_1 = param_1 + 1;
  local_14 = (uint)bVar1;
  uVar2 = local_14 - 0x11;
  puVar5 = (undefined4 *)auStack_2c;
  if (uVar2 < 4) goto LAB_080f09b0;
  if ((uint)((int)(param_3 + iVar3) - (int)param_3) < uVar2) {
LAB_080f0ad2:
    iVar9 = (int)pbVar8 - (int)param_3;
    iVar3 = -5;
LAB_080f09f0:
    *param_4 = iVar9;
  }
  else {
    if (local_14 - 0x10 <= (uint)((int)local_1c - (int)param_1)) {
      do {
        bVar1 = *param_1;
        param_1 = param_1 + 1;
        *pbVar8 = bVar1;
        pbVar8 = pbVar8 + 1;
        uVar2 = uVar2 - 1;
        uVar4 = local_14;
        puVar5 = (undefined4 *)auStack_2c;
      } while (uVar2 != 0);
LAB_080f090d:
      bVar1 = *param_1;
      uVar2 = (uint)bVar1;
      pbVar7 = param_1 + 1;
      if (0xf < uVar2) goto LAB_080f0a00;
      param_1 = param_1 + 2;
      local_14 = (bVar1 >> 2) + 0x801 + (uint)*pbVar7 * 4;
      if (2 < (uint)((int)local_20 - (int)pbVar8)) {
        iVar3 = 3;
        if ((uint)((int)pbVar8 - (int)param_3) < local_14) {
          local_14 = local_14 - ((int)pbVar8 - (int)param_3);
          if (param_7 < local_14) {
LAB_080f0abe:
            *param_4 = (int)pbVar8 - (int)param_3;
            return -6;
          }
          pbVar7 = (byte *)(local_18 - local_14);
          if (2 < local_14) {
LAB_080f0d3e:
            *(undefined4 *)((int)puVar5 + -4) = 3;
            *(undefined4 *)((int)puVar5 + -8) = 3;
            *(byte **)((int)puVar5 + -0xc) = pbVar7;
            puVar6 = (undefined4 *)((int)puVar5 + -0x10);
            *(byte **)((int)puVar5 + -0x10) = pbVar8;
            pbVar8 = pbVar8 + 3;
            goto LAB_080f0a64;
          }
          iVar3 = 3 - local_14;
          *(uint *)((int)puVar5 + -4) = local_14;
          *(uint *)((int)puVar5 + -8) = local_14;
          *(byte **)((int)puVar5 + -0xc) = pbVar7;
          *(byte **)((int)puVar5 + -0x10) = pbVar8;
          *(undefined4 *)((int)puVar5 + -0x14) = 0x80f0986;
          memcpy(*(void **)((int)puVar5 + -0x10),*(void **)((int)puVar5 + -0xc),
                 *(size_t *)((int)puVar5 + -8));
          pbVar8 = pbVar8 + local_14;
          pbVar7 = param_3;
          do {
            bVar1 = *pbVar7;
            pbVar7 = pbVar7 + 1;
            *pbVar8 = bVar1;
            pbVar8 = pbVar8 + 1;
            iVar3 = iVar3 + -1;
            local_14 = extraout_ECX;
          } while (iVar3 != 0);
        }
        else {
          pbVar7 = pbVar8 + -local_14;
          if (2 < local_14) goto LAB_080f0d3e;
          do {
            bVar1 = *pbVar7;
            pbVar7 = pbVar7 + 1;
            *pbVar8 = bVar1;
            pbVar8 = pbVar8 + 1;
            iVar3 = iVar3 + -1;
          } while (iVar3 != 0);
        }
LAB_080f09a0:
        uVar2 = param_1[-2] & 3;
        uVar4 = local_14;
        if ((param_1[-2] & 3) == 0) {
LAB_080f0c80:
          if (local_1c <= param_1) {
LAB_080f09e3:
            iVar9 = (int)pbVar8 - (int)param_3;
            iVar3 = -7;
            goto LAB_080f09f0;
          }
          uVar2 = (uint)*param_1;
          pbVar7 = param_1 + 1;
          if (uVar2 < 0x10) goto code_r0x080f0c97;
        }
        else {
LAB_080f09b0:
          if ((uint)((int)local_20 - (int)pbVar8) < uVar2) goto LAB_080f0ad2;
          if ((uint)((int)local_1c - (int)param_1) < uVar2 + 1) goto LAB_080f0b37;
          do {
            pbVar7 = param_1;
            *pbVar8 = *pbVar7;
            pbVar8 = pbVar8 + 1;
            uVar2 = uVar2 - 1;
            param_1 = pbVar7 + 1;
          } while (uVar2 != 0);
          uVar2 = (uint)pbVar7[1];
          pbVar7 = pbVar7 + 2;
          uVar4 = local_14;
          if (local_1c <= pbVar7) goto LAB_080f09e3;
        }
LAB_080f0a00:
        if (0x3f < uVar2) {
          param_1 = pbVar7 + 1;
          local_14 = (uVar2 >> 2 & 7) + 1 + (uint)*pbVar7 * 8;
          uVar4 = (uVar2 >> 5) - 1;
LAB_080f0a25:
          uVar4 = uVar4 + 2;
          if ((uint)((int)local_20 - (int)pbVar8) < uVar4) goto LAB_080f0ad2;
          uVar2 = (int)pbVar8 - (int)param_3;
          if (uVar2 < local_14) {
            local_14 = local_14 - uVar2;
            if (param_7 < local_14) goto LAB_080f0abe;
            pbVar7 = (byte *)(local_18 - local_14);
            uVar2 = local_14;
            if (local_14 < uVar4) {
              iVar3 = uVar4 - local_14;
              *(uint *)((int)puVar5 + -4) = local_14;
              *(uint *)((int)puVar5 + -8) = local_14;
              *(byte **)((int)puVar5 + -0xc) = pbVar7;
              *(byte **)((int)puVar5 + -0x10) = pbVar8;
              *(undefined4 *)((int)puVar5 + -0x14) = 0x80f0a9f;
              memcpy(*(void **)((int)puVar5 + -0x10),*(void **)((int)puVar5 + -0xc),
                     *(size_t *)((int)puVar5 + -8));
              pbVar8 = pbVar8 + local_14;
              pbVar7 = param_3;
              do {
                bVar1 = *pbVar7;
                pbVar7 = pbVar7 + 1;
                *pbVar8 = bVar1;
                pbVar8 = pbVar8 + 1;
                iVar3 = iVar3 + -1;
                local_14 = extraout_ECX_01;
              } while (iVar3 != 0);
              goto LAB_080f09a0;
            }
          }
          else {
            pbVar7 = pbVar8 + -local_14;
            if (local_14 < uVar4) {
              do {
                bVar1 = *pbVar7;
                pbVar7 = pbVar7 + 1;
                *pbVar8 = bVar1;
                pbVar8 = pbVar8 + 1;
                uVar4 = uVar4 - 1;
              } while (uVar4 != 0);
              goto LAB_080f09a0;
            }
          }
          *(uint *)((int)puVar5 + -4) = uVar2;
          *(uint *)((int)puVar5 + -8) = uVar4;
          *(byte **)((int)puVar5 + -0xc) = pbVar7;
          puVar6 = (undefined4 *)((int)puVar5 + -0x10);
          *(byte **)((int)puVar5 + -0x10) = pbVar8;
          pbVar8 = pbVar8 + uVar4;
LAB_080f0a64:
          puVar6[-1] = 0x80f0a69;
          memcpy((void *)*puVar6,(void *)puVar6[1],puVar6[2]);
          puVar5 = puVar6 + 4;
          local_14 = extraout_ECX_00;
          goto LAB_080f09a0;
        }
        if (0x1f < uVar2) {
          uVar4 = uVar2 & 0x1f;
          if (uVar4 == 0) {
            if (local_1c == pbVar7) goto LAB_080f0b37;
            iVar3 = 0;
            bVar1 = *pbVar7;
            while (bVar1 == 0) {
              pbVar7 = pbVar7 + 1;
              iVar3 = iVar3 + 0xff;
              if (local_1c == pbVar7) goto LAB_080f0b37;
              bVar1 = *pbVar7;
            }
            pbVar7 = pbVar7 + 1;
            uVar4 = bVar1 + 0x1f + iVar3;
          }
          param_1 = pbVar7 + 2;
          local_14 = (uint)pbVar7[1] * 0x40 + 1 + (uint)(*pbVar7 >> 2);
          goto LAB_080f0a25;
        }
        if (0xf < uVar2) {
          uVar4 = uVar2 & 7;
          if (uVar4 == 0) {
            if (local_1c == pbVar7) goto LAB_080f0b37;
            iVar3 = 0;
            bVar1 = *pbVar7;
            while (bVar1 == 0) {
              pbVar7 = pbVar7 + 1;
              iVar3 = iVar3 + 0xff;
              if (local_1c == pbVar7) goto LAB_080f0b37;
              bVar1 = *pbVar7;
            }
            pbVar7 = pbVar7 + 1;
            uVar4 = bVar1 + 7 + iVar3;
          }
          param_1 = pbVar7 + 2;
          iVar3 = (uVar2 & 8) * 0x800 + (uint)(*pbVar7 >> 2) + (uint)pbVar7[1] * 0x40;
          if (iVar3 == 0) {
            *param_4 = (int)pbVar8 - (int)param_3;
            if (param_1 == local_1c) {
              return 0;
            }
            return (-(uint)(param_1 < local_1c) & 0xfffffffc) - 4;
          }
          local_14 = iVar3 + 0x4000;
          goto LAB_080f0a25;
        }
        param_1 = pbVar7 + 1;
        local_14 = (uVar2 >> 2) + 1 + (uint)*pbVar7 * 4;
        if ((uint)((int)local_20 - (int)pbVar8) < 2) goto LAB_080f0ad2;
        iVar3 = 2;
        if ((uint)((int)pbVar8 - (int)param_3) < local_14) {
          local_14 = local_14 - ((int)pbVar8 - (int)param_3);
          if (param_7 < local_14) goto LAB_080f0abe;
          pbVar7 = (byte *)(local_18 - local_14);
          if (1 < local_14) {
LAB_080f0c56:
            *(uint *)((int)puVar5 + -4) = uVar4;
            *(undefined4 *)((int)puVar5 + -8) = 2;
            *(byte **)((int)puVar5 + -0xc) = pbVar7;
            puVar6 = (undefined4 *)((int)puVar5 + -0x10);
            *(byte **)((int)puVar5 + -0x10) = pbVar8;
            pbVar8 = pbVar8 + 2;
            goto LAB_080f0a64;
          }
          iVar3 = 2 - local_14;
          *(uint *)((int)puVar5 + -4) = local_14;
          *(uint *)((int)puVar5 + -8) = local_14;
          *(byte **)((int)puVar5 + -0xc) = pbVar7;
          *(byte **)((int)puVar5 + -0x10) = pbVar8;
          *(undefined4 *)((int)puVar5 + -0x14) = 0x80f0c3d;
          memcpy(*(void **)((int)puVar5 + -0x10),*(void **)((int)puVar5 + -0xc),
                 *(size_t *)((int)puVar5 + -8));
          pbVar8 = pbVar8 + local_14;
          pbVar7 = param_3;
          do {
            bVar1 = *pbVar7;
            pbVar7 = pbVar7 + 1;
            *pbVar8 = bVar1;
            pbVar8 = pbVar8 + 1;
            iVar3 = iVar3 + -1;
            local_14 = extraout_ECX_02;
          } while (iVar3 != 0);
        }
        else {
          pbVar7 = pbVar8 + -local_14;
          uVar4 = local_14;
          if (1 < local_14) goto LAB_080f0c56;
          do {
            bVar1 = *pbVar7;
            pbVar7 = pbVar7 + 1;
            *pbVar8 = bVar1;
            pbVar8 = pbVar8 + 1;
            iVar3 = iVar3 + -1;
          } while (iVar3 != 0);
        }
        goto LAB_080f09a0;
      }
      goto LAB_080f0ad2;
    }
LAB_080f0b37:
    iVar3 = -4;
    *param_4 = (int)pbVar8 - (int)param_3;
  }
  return iVar3;
code_r0x080f0c97:
  if (uVar2 == 0) {
    if (local_1c == pbVar7) goto LAB_080f0b37;
    bVar1 = *pbVar7;
    iVar3 = 0;
    if (bVar1 == 0) {
      iVar3 = 0;
      do {
        pbVar7 = pbVar7 + 1;
        iVar3 = iVar3 + 0xff;
        if (local_1c == pbVar7) goto LAB_080f0b37;
        bVar1 = *pbVar7;
      } while (bVar1 == 0);
    }
    pbVar7 = pbVar7 + 1;
    uVar2 = bVar1 + 0xf + iVar3;
  }
  if ((uint)((int)local_20 - (int)pbVar8) < uVar2 + 3) goto LAB_080f0ad2;
  if ((uint)((int)local_1c - (int)pbVar7) < uVar2 + 4) goto LAB_080f0b37;
  param_1 = pbVar7 + 4;
  *(undefined4 *)pbVar8 = *(undefined4 *)pbVar7;
  pbVar8 = pbVar8 + 4;
  uVar2 = uVar2 - 1;
  if (uVar2 != 0) {
    if (uVar2 < 4) {
      do {
        bVar1 = *param_1;
        param_1 = param_1 + 1;
        *pbVar8 = bVar1;
        pbVar8 = pbVar8 + 1;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    else {
      do {
        uVar2 = uVar2 - 4;
        *(undefined4 *)pbVar8 = *(undefined4 *)param_1;
        param_1 = param_1 + 4;
        pbVar8 = pbVar8 + 4;
      } while (3 < uVar2);
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        bVar1 = *param_1;
        param_1 = param_1 + 1;
        *pbVar8 = bVar1;
        pbVar8 = pbVar8 + 1;
      }
    }
  }
  goto LAB_080f090d;
}

