// Original: lzo1z_decompress_dict_safe
// Cleaned: dict::safe
// Address: 0x080F5C40


int lzo1z_decompress_dict_safe
              (byte *param_1,int param_2,byte *param_3,int *param_4,undefined4 param_5,byte *param_6
              ,byte *param_7)

{
  byte bVar1;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *extraout_ECX_01;
  byte *extraout_ECX_02;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  byte *pbVar10;
  int iVar11;
  undefined1 auStack_2c [8];
  byte *local_24;
  byte *local_20;
  byte *local_1c;
  byte *local_18;
  byte *local_14;
  
  pbVar10 = param_7;
  puVar7 = (undefined4 *)auStack_2c;
  local_24 = (byte *)0x0;
  local_1c = param_1 + param_2;
  local_20 = param_3 + *param_4;
  if (param_6 == (byte *)0x0) {
    param_7 = (byte *)0x0;
    local_18 = (byte *)0x0;
    local_14 = local_20;
  }
  else {
    if ((byte *)0xbfff < param_7) {
      param_7 = (byte *)0xbfff;
      param_6 = pbVar10 + -0xbfff + (int)param_6;
    }
    local_18 = param_6 + (int)param_7;
    local_14 = param_7;
  }
  *param_4 = 0;
  pbVar10 = param_3;
  if (*param_1 < 0x12) goto LAB_080f6096;
  pbVar9 = param_1 + 1;
  local_14 = (byte *)(uint)*param_1;
  pbVar3 = local_14 + -0x11;
  puVar7 = (undefined4 *)auStack_2c;
  param_1 = pbVar9;
  if (pbVar3 < (byte *)0x4) goto LAB_080f5d90;
  if (local_20 + -(int)param_3 < pbVar3) {
LAB_080f5eb0:
    iVar4 = -5;
    *param_4 = (int)pbVar10 - (int)param_3;
  }
  else {
    if (local_14 + -0x10 <= local_1c + -(int)pbVar9) {
      do {
        bVar1 = *pbVar9;
        pbVar9 = pbVar9 + 1;
        *pbVar10 = bVar1;
        pbVar10 = pbVar10 + 1;
        pbVar3 = pbVar3 + -1;
        puVar7 = (undefined4 *)auStack_2c;
      } while (pbVar3 != (byte *)0x0);
LAB_080f5ce9:
      uVar6 = (uint)*pbVar9;
      param_1 = pbVar9 + 1;
      pbVar3 = local_14;
      if (0xf < uVar6) goto LAB_080f5de0;
      bVar1 = *param_1;
      param_1 = pbVar9 + 2;
      local_14 = (byte *)((bVar1 >> 2) + 0x701 + uVar6 * 0x40);
      local_24 = local_14;
      if (2 < (uint)((int)local_20 - (int)pbVar10)) {
        iVar4 = 3;
        if (pbVar10 + -(int)param_3 < local_14) {
          local_14 = local_14 + -(int)(pbVar10 + -(int)param_3);
          if (param_7 < local_14) {
LAB_080f5e9e:
            iVar11 = (int)pbVar10 - (int)param_3;
            iVar4 = -6;
LAB_080f5dd0:
            *param_4 = iVar11;
            return iVar4;
          }
          pbVar3 = local_18 + -(int)local_14;
          if ((byte *)0x2 < local_14) {
LAB_080f614e:
            *(undefined4 *)((int)puVar7 + -4) = 3;
            *(undefined4 *)((int)puVar7 + -8) = 3;
            *(byte **)((int)puVar7 + -0xc) = pbVar3;
            puVar8 = (undefined4 *)((int)puVar7 + -0x10);
            *(byte **)((int)puVar7 + -0x10) = pbVar10;
            pbVar10 = pbVar10 + 3;
            goto LAB_080f5e46;
          }
          iVar4 = 3 - (int)local_14;
          *(byte **)((int)puVar7 + -4) = local_14;
          *(byte **)((int)puVar7 + -8) = local_14;
          *(byte **)((int)puVar7 + -0xc) = pbVar3;
          *(byte **)((int)puVar7 + -0x10) = pbVar10;
          *(undefined4 *)((int)puVar7 + -0x14) = 0x80f5d6b;
          memcpy(*(void **)((int)puVar7 + -0x10),*(void **)((int)puVar7 + -0xc),
                 *(size_t *)((int)puVar7 + -8));
          pbVar10 = pbVar10 + (int)local_14;
          pbVar3 = param_3;
          do {
            bVar1 = *pbVar3;
            pbVar3 = pbVar3 + 1;
            *pbVar10 = bVar1;
            pbVar10 = pbVar10 + 1;
            iVar4 = iVar4 + -1;
            local_14 = extraout_ECX;
          } while (iVar4 != 0);
        }
        else {
          pbVar3 = pbVar10 + -(int)local_14;
          if ((byte *)0x2 < local_14) goto LAB_080f614e;
          do {
            bVar1 = *pbVar3;
            pbVar3 = pbVar3 + 1;
            *pbVar10 = bVar1;
            pbVar10 = pbVar10 + 1;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
        }
LAB_080f5d80:
        pbVar3 = (byte *)(param_1[-1] & 3);
        if ((param_1[-1] & 3) == 0) {
LAB_080f6096:
          if (local_1c <= param_1) {
LAB_080f5dc3:
            iVar11 = (int)pbVar10 - (int)param_3;
            iVar4 = -7;
            goto LAB_080f5dd0;
          }
          uVar6 = (uint)*param_1;
          param_1 = param_1 + 1;
          pbVar3 = local_14;
          if (uVar6 < 0x10) goto code_r0x080f60ad;
        }
        else {
LAB_080f5d90:
          if (local_20 + -(int)pbVar10 < pbVar3) goto LAB_080f5eb0;
          if (local_1c + -(int)param_1 < pbVar3 + 1) goto LAB_080f5f40;
          do {
            pbVar9 = param_1;
            *pbVar10 = *pbVar9;
            pbVar10 = pbVar10 + 1;
            pbVar3 = pbVar3 + -1;
            param_1 = pbVar9 + 1;
          } while (pbVar3 != (byte *)0x0);
          uVar6 = (uint)pbVar9[1];
          param_1 = pbVar9 + 2;
          pbVar3 = local_14;
          if (local_1c <= param_1) goto LAB_080f5dc3;
        }
LAB_080f5de0:
        if (uVar6 < 0x40) {
          if (0x1f < uVar6) {
            uVar5 = uVar6 & 0x1f;
            if (uVar5 == 0) {
              if (local_1c == param_1) goto LAB_080f5f40;
              iVar4 = 0;
              bVar1 = *param_1;
              while (bVar1 == 0) {
                param_1 = param_1 + 1;
                iVar4 = iVar4 + 0xff;
                if (local_1c == param_1) goto LAB_080f5f40;
                bVar1 = *param_1;
              }
              param_1 = param_1 + 1;
              uVar5 = bVar1 + 0x1f + iVar4;
            }
            pbVar3 = param_1 + 1;
            bVar1 = *param_1;
            param_1 = param_1 + 2;
            local_14 = (byte *)((*pbVar3 >> 2) + 1 + (uint)bVar1 * 0x40);
            local_24 = local_14;
            goto LAB_080f5e08;
          }
          if (0xf < uVar6) {
            uVar5 = uVar6 & 7;
            if (uVar5 == 0) {
              if (local_1c == param_1) goto LAB_080f5f40;
              iVar4 = 0;
              bVar1 = *param_1;
              while (bVar1 == 0) {
                param_1 = param_1 + 1;
                iVar4 = iVar4 + 0xff;
                if (local_1c == param_1) goto LAB_080f5f40;
                bVar1 = *param_1;
              }
              param_1 = param_1 + 1;
              uVar5 = bVar1 + 7 + iVar4;
            }
            pbVar3 = param_1 + 1;
            bVar1 = *param_1;
            param_1 = param_1 + 2;
            iVar4 = (uVar6 & 8) * 0x800 + (uint)bVar1 * 0x40 + (uint)(*pbVar3 >> 2);
            if (iVar4 == 0) {
              *param_4 = (int)pbVar10 - (int)param_3;
              if (param_1 == local_1c) {
                return 0;
              }
              return (-(uint)(param_1 < local_1c) & 0xfffffffc) - 4;
            }
            local_14 = (byte *)(iVar4 + 0x4000);
            local_24 = local_14;
            goto LAB_080f5e08;
          }
          bVar1 = *param_1;
          param_1 = param_1 + 1;
          local_14 = (byte *)((bVar1 >> 2) + 1 + uVar6 * 0x40);
          local_24 = local_14;
          if ((uint)((int)local_20 - (int)pbVar10) < 2) goto LAB_080f5eb0;
          iVar4 = 2;
          if (pbVar10 + -(int)param_3 < local_14) {
            local_14 = local_14 + -(int)(pbVar10 + -(int)param_3);
            if (param_7 < local_14) goto LAB_080f5e9e;
            pbVar9 = local_18 + -(int)local_14;
            if (local_14 < (byte *)0x2) {
              iVar4 = 2 - (int)local_14;
              *(byte **)((int)puVar7 + -4) = local_14;
              *(byte **)((int)puVar7 + -8) = local_14;
              *(byte **)((int)puVar7 + -0xc) = pbVar9;
              *(byte **)((int)puVar7 + -0x10) = pbVar10;
              *(undefined4 *)((int)puVar7 + -0x14) = 0x80f6055;
              memcpy(*(void **)((int)puVar7 + -0x10),*(void **)((int)puVar7 + -0xc),
                     *(size_t *)((int)puVar7 + -8));
              pbVar10 = pbVar10 + (int)local_14;
              pbVar3 = param_3;
              do {
                bVar1 = *pbVar3;
                pbVar3 = pbVar3 + 1;
                *pbVar10 = bVar1;
                pbVar10 = pbVar10 + 1;
                iVar4 = iVar4 + -1;
                local_14 = extraout_ECX_02;
              } while (iVar4 != 0);
              goto LAB_080f5d80;
            }
          }
          else {
            pbVar9 = pbVar10 + -(int)local_14;
            pbVar3 = local_14;
            if (local_14 < (byte *)0x2) {
              do {
                bVar1 = *pbVar9;
                pbVar9 = pbVar9 + 1;
                *pbVar10 = bVar1;
                pbVar10 = pbVar10 + 1;
                iVar4 = iVar4 + -1;
              } while (iVar4 != 0);
              goto LAB_080f5d80;
            }
          }
          *(byte **)((int)puVar7 + -4) = pbVar3;
          *(undefined4 *)((int)puVar7 + -8) = 2;
          *(byte **)((int)puVar7 + -0xc) = pbVar9;
          puVar8 = (undefined4 *)((int)puVar7 + -0x10);
          *(byte **)((int)puVar7 + -0x10) = pbVar10;
          pbVar10 = pbVar10 + 2;
LAB_080f5e46:
          puVar8[-1] = 0x80f5e4b;
          memcpy((void *)*puVar8,(void *)puVar8[1],puVar8[2]);
          puVar7 = puVar8 + 4;
          local_14 = extraout_ECX_00;
          goto LAB_080f5d80;
        }
        if ((uVar6 & 0x1f) < 0x1c) {
          bVar1 = *param_1;
          param_1 = param_1 + 1;
          local_14 = (byte *)((bVar1 >> 2) + 1 + (uVar6 & 0x1f) * 0x40);
          local_24 = local_14;
        }
        else {
          local_14 = local_24;
        }
        uVar5 = (uVar6 >> 5) - 1;
LAB_080f5e08:
        local_24 = local_14;
        pbVar3 = (byte *)(uVar5 + 2);
        if (local_20 + -(int)pbVar10 < pbVar3) goto LAB_080f5eb0;
        pbVar9 = pbVar10 + -(int)param_3;
        if (pbVar9 < local_14) {
          local_14 = local_14 + -(int)pbVar9;
          if (param_7 < local_14) goto LAB_080f5e9e;
          pbVar2 = local_18 + -(int)local_14;
          pbVar9 = local_14;
          if (pbVar3 <= local_14) goto LAB_080f5e40;
          iVar4 = (int)pbVar3 - (int)local_14;
          *(byte **)((int)puVar7 + -4) = local_14;
          *(byte **)((int)puVar7 + -8) = local_14;
          *(byte **)((int)puVar7 + -0xc) = pbVar2;
          *(byte **)((int)puVar7 + -0x10) = pbVar10;
          *(undefined4 *)((int)puVar7 + -0x14) = 0x80f5e81;
          memcpy(*(void **)((int)puVar7 + -0x10),*(void **)((int)puVar7 + -0xc),
                 *(size_t *)((int)puVar7 + -8));
          pbVar10 = pbVar10 + (int)local_14;
          pbVar3 = param_3;
          do {
            bVar1 = *pbVar3;
            pbVar3 = pbVar3 + 1;
            *pbVar10 = bVar1;
            pbVar10 = pbVar10 + 1;
            iVar4 = iVar4 + -1;
            local_14 = extraout_ECX_01;
          } while (iVar4 != 0);
        }
        else {
          pbVar2 = pbVar10 + -(int)local_14;
          if (pbVar3 <= local_14) {
LAB_080f5e40:
            *(byte **)((int)puVar7 + -4) = pbVar9;
            *(byte **)((int)puVar7 + -8) = pbVar3;
            *(byte **)((int)puVar7 + -0xc) = pbVar2;
            puVar8 = (undefined4 *)((int)puVar7 + -0x10);
            *(byte **)((int)puVar7 + -0x10) = pbVar10;
            pbVar10 = pbVar10 + (int)pbVar3;
            goto LAB_080f5e46;
          }
          do {
            bVar1 = *pbVar2;
            pbVar2 = pbVar2 + 1;
            *pbVar10 = bVar1;
            pbVar10 = pbVar10 + 1;
            pbVar3 = pbVar3 + -1;
          } while (pbVar3 != (byte *)0x0);
        }
        goto LAB_080f5d80;
      }
      goto LAB_080f5eb0;
    }
LAB_080f5f40:
    iVar4 = -4;
    *param_4 = (int)pbVar10 - (int)param_3;
  }
  return iVar4;
code_r0x080f60ad:
  if (uVar6 == 0) {
    if (local_1c == param_1) goto LAB_080f5f40;
    iVar4 = 0;
    bVar1 = *param_1;
    while (bVar1 == 0) {
      param_1 = param_1 + 1;
      iVar4 = iVar4 + 0xff;
      if (local_1c == param_1) goto LAB_080f5f40;
      bVar1 = *param_1;
    }
    param_1 = param_1 + 1;
    uVar6 = bVar1 + 0xf + iVar4;
  }
  if ((uint)((int)local_20 - (int)pbVar10) < uVar6 + 3) goto LAB_080f5eb0;
  if ((uint)((int)local_1c - (int)param_1) < uVar6 + 4) goto LAB_080f5f40;
  pbVar9 = param_1 + 4;
  *(undefined4 *)pbVar10 = *(undefined4 *)param_1;
  pbVar10 = pbVar10 + 4;
  uVar6 = uVar6 - 1;
  if (uVar6 != 0) {
    if (uVar6 < 4) {
      do {
        bVar1 = *pbVar9;
        pbVar9 = pbVar9 + 1;
        *pbVar10 = bVar1;
        pbVar10 = pbVar10 + 1;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
    else {
      do {
        uVar6 = uVar6 - 4;
        *(undefined4 *)pbVar10 = *(undefined4 *)pbVar9;
        pbVar9 = pbVar9 + 4;
        pbVar10 = pbVar10 + 4;
      } while (3 < uVar6);
      for (; uVar6 != 0; uVar6 = uVar6 - 1) {
        bVar1 = *pbVar9;
        pbVar9 = pbVar9 + 1;
        *pbVar10 = bVar1;
        pbVar10 = pbVar10 + 1;
      }
    }
  }
  goto LAB_080f5ce9;
}

