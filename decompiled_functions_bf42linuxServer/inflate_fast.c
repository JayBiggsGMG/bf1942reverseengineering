// Original: inflate_fast
// Cleaned: inflate::fast
// Address: 0x080FF5C0


undefined4 inflate_fast(int param_1,int param_2,int param_3,int param_4,int param_5,int *param_6)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint local_2c;
  byte *local_20;
  byte *local_1c;
  uint local_18;
  byte *local_14;
  
  local_14 = (byte *)*param_6;
  uVar10 = *(uint *)(param_5 + 0x20);
  local_18 = param_6[1];
  local_1c = *(byte **)(param_5 + 0x34);
  uVar9 = *(uint *)(param_5 + 0x1c);
  if (local_1c < *(byte **)(param_5 + 0x30)) {
    local_20 = *(byte **)(param_5 + 0x30) + (-1 - (int)local_1c);
  }
  else {
    local_20 = (byte *)(*(int *)(param_5 + 0x2c) - (int)local_1c);
  }
  uVar2 = *(uint *)(inflate_mask + param_1 * 4);
  uVar3 = *(uint *)(inflate_mask + param_2 * 4);
  while( true ) {
    for (; uVar9 < 0x14; uVar9 = uVar9 + 8) {
      local_18 = local_18 - 1;
      bVar1 = *local_14;
      local_14 = local_14 + 1;
      uVar10 = uVar10 | (uint)bVar1 << ((byte)uVar9 & 0x1f);
    }
    pbVar7 = (byte *)(param_3 + (uVar2 & uVar10) * 8);
    uVar8 = (uint)*pbVar7;
    if (uVar8 != 0) break;
LAB_080ff657:
    bVar1 = pbVar7[1];
    uVar10 = uVar10 >> (bVar1 & 0x1f);
    *local_1c = pbVar7[4];
    uVar9 = uVar9 - bVar1;
    local_1c = local_1c + 1;
    local_20 = local_20 + -1;
LAB_080ff673:
    if ((local_20 < (byte *)0x102) || (local_18 < 10)) {
      local_2c = param_6[1] - local_18;
      if (uVar9 >> 3 < param_6[1] - local_18) {
        local_2c = uVar9 >> 3;
      }
      iVar4 = *param_6;
      *(uint *)(param_5 + 0x20) = uVar10;
      *(uint *)(param_5 + 0x1c) = uVar9 + local_2c * -8;
      param_6[1] = local_18 + local_2c;
      param_6[2] = param_6[2] + (((int)local_14 - local_2c) - iVar4);
      *param_6 = (int)local_14 - local_2c;
      *(byte **)(param_5 + 0x34) = local_1c;
      return 0;
    }
  }
LAB_080ff6f0:
  uVar10 = uVar10 >> (pbVar7[1] & 0x1f);
  uVar9 = uVar9 - pbVar7[1];
  if ((uVar8 & 0x10) == 0) {
    if ((uVar8 & 0x40) == 0) goto code_r0x080ff707;
    if ((uVar8 & 0x20) != 0) {
      local_2c = param_6[1] - local_18;
      if (uVar9 >> 3 < param_6[1] - local_18) {
        local_2c = uVar9 >> 3;
      }
      *(uint *)(param_5 + 0x20) = uVar10;
      *(uint *)(param_5 + 0x1c) = uVar9 + local_2c * -8;
      param_6[1] = local_18 + local_2c;
      iVar4 = *param_6;
      *param_6 = (int)local_14 - local_2c;
      param_6[2] = param_6[2] + (((int)local_14 - local_2c) - iVar4);
      *(byte **)(param_5 + 0x34) = local_1c;
      return 1;
    }
    param_6[6] = (int)"invalid literal/length code";
  }
  else {
    uVar8 = uVar8 & 0xf;
    local_2c = (*(uint *)(inflate_mask + uVar8 * 4) & uVar10) + *(int *)(pbVar7 + 4);
    uVar10 = uVar10 >> (sbyte)uVar8;
    for (uVar9 = uVar9 - uVar8; uVar9 < 0xf; uVar9 = uVar9 + 8) {
      local_18 = local_18 - 1;
      bVar1 = *local_14;
      local_14 = local_14 + 1;
      uVar10 = uVar10 | (uint)bVar1 << ((byte)uVar9 & 0x1f);
    }
    pbVar7 = (byte *)(param_4 + (uVar3 & uVar10) * 8);
    while( true ) {
      bVar1 = *pbVar7;
      uVar10 = uVar10 >> (pbVar7[1] & 0x1f);
      uVar9 = uVar9 - pbVar7[1];
      if ((bVar1 & 0x10) != 0) {
        uVar8 = bVar1 & 0xf;
        for (; uVar9 < uVar8; uVar9 = uVar9 + 8) {
          local_18 = local_18 - 1;
          uVar10 = uVar10 | (uint)*local_14 << ((byte)uVar9 & 0x1f);
          local_14 = local_14 + 1;
        }
        uVar9 = uVar9 - uVar8;
        uVar5 = (uVar10 & *(uint *)(inflate_mask + uVar8 * 4)) + *(int *)(pbVar7 + 4);
        uVar10 = uVar10 >> (sbyte)uVar8;
        local_20 = local_20 + -local_2c;
        uVar8 = (int)local_1c - *(int *)(param_5 + 0x28);
        if (uVar8 < uVar5) {
          uVar5 = uVar5 - uVar8;
          pbVar7 = (byte *)(*(int *)(param_5 + 0x2c) - uVar5);
          if (uVar5 < local_2c) {
            local_2c = local_2c - uVar5;
            do {
              bVar1 = *pbVar7;
              pbVar7 = pbVar7 + 1;
              *local_1c = bVar1;
              local_1c = local_1c + 1;
              uVar5 = uVar5 - 1;
            } while (uVar5 != 0);
            pbVar7 = *(byte **)(param_5 + 0x28);
          }
        }
        else {
          pbVar6 = local_1c + -uVar5;
          *local_1c = *pbVar6;
          pbVar7 = pbVar6 + 2;
          local_1c[1] = pbVar6[1];
          local_1c = local_1c + 2;
          local_2c = local_2c - 2;
        }
        do {
          bVar1 = *pbVar7;
          pbVar7 = pbVar7 + 1;
          *local_1c = bVar1;
          local_1c = local_1c + 1;
          local_2c = local_2c - 1;
        } while (local_2c != 0);
        goto LAB_080ff673;
      }
      if ((bVar1 & 0x40) != 0) break;
      pbVar7 = pbVar7 + (uVar10 & *(uint *)(inflate_mask + (uint)bVar1 * 4)) * 8 +
                        *(int *)(pbVar7 + 4) * 8;
    }
    param_6[6] = (int)"invalid distance code";
  }
  local_2c = param_6[1] - local_18;
  if (uVar9 >> 3 < param_6[1] - local_18) {
    local_2c = uVar9 >> 3;
  }
  *(uint *)(param_5 + 0x20) = uVar10;
  *(uint *)(param_5 + 0x1c) = uVar9 + local_2c * -8;
  iVar4 = *param_6;
  param_6[1] = local_18 + local_2c;
  *param_6 = (int)local_14 - local_2c;
  param_6[2] = param_6[2] + (((int)local_14 - local_2c) - iVar4);
  *(byte **)(param_5 + 0x34) = local_1c;
  return 0xfffffffd;
code_r0x080ff707:
  pbVar7 = pbVar7 + (uVar10 & *(uint *)(inflate_mask + uVar8 * 4)) * 8 + *(int *)(pbVar7 + 4) * 8;
  uVar8 = (uint)*pbVar7;
  if (uVar8 == 0) goto LAB_080ff657;
  goto LAB_080ff6f0;
}

