// Original: do_compress
// Cleaned: do::compress
// Address: 0x080E67B0


undefined4 do_compress(byte *param_1,int param_2,byte *param_3,int *param_4,void *param_5)

{
  undefined4 *puVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  undefined4 *puVar11;
  int local_38;
  byte *local_30;
  uint local_2c;
  byte *local_28;
  byte *local_24;
  byte *local_18;
  uint local_14;
  
  pbVar3 = param_1 + param_2;
  pbVar4 = pbVar3 + -9;
  memset(param_5,0,0x40000);
  local_24 = param_1;
  local_18 = param_3;
  uVar10 = ((uint)*param_1 << 5 ^ (uint)param_1[1]) << 5 ^ (uint)param_1[2];
  local_14 = 1;
  *(byte **)((int)param_5 + (uVar10 * 0x9f5f >> 2 & 0xfff8) * 4) = param_1;
  param_1 = param_1 + 1;
  local_28 = pbVar4;
LAB_080e682c:
  uVar10 = uVar10 ^ (uint)param_1[-1] << 10;
  bVar2 = param_1[2];
  do {
    uVar10 = uVar10 << 5 ^ (uint)bVar2;
    local_38 = 8;
    local_30 = (byte *)0x0;
    puVar1 = (undefined4 *)((int)param_5 + (uVar10 * 0x9f5f & 0x3ffe0));
    do {
      puVar11 = puVar1;
      pbVar7 = (byte *)*puVar11;
      pbVar8 = local_30;
      uVar6 = local_2c;
      if ((pbVar7 == (byte *)0x0) || (uVar5 = (int)param_1 - (int)pbVar7, 0xffff < uVar5)) {
        *puVar11 = param_1;
      }
      else if (pbVar7[(int)local_30] == param_1[(int)local_30]) {
        if (*pbVar7 == *param_1) {
          if (pbVar7[1] == param_1[1]) {
            if (pbVar7[2] == param_1[2]) {
              pbVar9 = param_1 + 4;
              uVar6 = uVar5;
              if (pbVar7[3] == param_1[3]) {
                bVar2 = *pbVar9;
                pbVar9 = param_1 + 5;
                if (pbVar7[4] != bVar2) goto LAB_080e6b8f;
                bVar2 = *pbVar9;
                pbVar9 = param_1 + 6;
                if (pbVar7[5] != bVar2) goto LAB_080e6b8f;
                bVar2 = *pbVar9;
                pbVar9 = param_1 + 7;
                if (pbVar7[6] != bVar2) goto LAB_080e6b8f;
                bVar2 = *pbVar9;
                pbVar9 = param_1 + 8;
                if (pbVar7[7] != bVar2) goto LAB_080e6b8f;
                bVar2 = *pbVar9;
                pbVar9 = param_1 + 9;
                pbVar8 = pbVar7 + 9;
                if (pbVar7[8] != bVar2) goto LAB_080e6b8f;
                if ((pbVar9 < pbVar3) && (*pbVar8 == *pbVar9)) {
                  do {
                    pbVar9 = pbVar9 + 1;
                    pbVar8 = pbVar8 + 1;
                    if (pbVar3 <= pbVar9) break;
                  } while (*pbVar8 == *pbVar9);
                }
                pbVar7 = pbVar9 + -(int)param_1;
                if (local_30 < pbVar7) {
                  local_30 = pbVar7;
                  pbVar8 = pbVar7;
                  local_2c = uVar5;
                  if (pbVar9 < pbVar3) goto LAB_080e688a;
                  goto LAB_080e68fd;
                }
              }
              else {
LAB_080e6b8f:
                pbVar7 = pbVar9 + (-1 - (int)param_1);
                pbVar8 = pbVar7;
                if (local_30 < pbVar7) goto LAB_080e688a;
              }
              pbVar8 = local_30;
              uVar6 = local_2c;
              if ((pbVar7 == local_30) && (uVar5 < local_2c)) {
                uVar6 = uVar5;
              }
            }
          }
        }
      }
LAB_080e688a:
      local_2c = uVar6;
      local_30 = pbVar8;
      local_38 = local_38 + -1;
      puVar1 = puVar11 + 1;
    } while (local_38 != 0);
    puVar11[local_14 - 7] = param_1;
    uVar5 = local_14 + 1 & 7;
    local_14 = uVar5;
    if ((local_30 < (byte *)0x4) && ((local_30 != (byte *)0x3 || (0x2000 < local_2c)))) break;
LAB_080e68fd:
    uVar6 = (int)param_1 - (int)local_24;
    if (0 < (int)uVar6) {
      if (param_1 == local_28) {
        local_18[-2] = local_18[-2] & 0x1f;
        bVar2 = *local_24;
        local_24 = local_24 + 1;
        *local_18 = bVar2;
        local_18 = local_18 + 1;
      }
      else if (uVar6 < 0x20) {
        *local_18 = (byte)uVar6;
        local_18 = local_18 + 1;
        do {
          *local_18 = *local_24;
          local_18 = local_18 + 1;
          local_24 = local_24 + 1;
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
      }
      else {
        if (0x117 < uVar6) {
          local_18 = (byte *)_lzo1b_store_run(local_18,local_24,uVar6,uVar5);
          local_24 = param_1;
          goto LAB_080e6943;
        }
        *local_18 = 0;
        local_18[1] = (byte)uVar6 - 0x20;
        local_18 = local_18 + 2;
        do {
          *local_18 = *local_24;
          local_18 = local_18 + 1;
          local_24 = local_24 + 1;
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
      }
      local_28 = param_1 + 4;
    }
LAB_080e6943:
    param_1 = param_1 + (int)local_30;
    bVar2 = (byte)(local_2c >> 8);
    pbVar7 = param_1;
    if (local_30 < (byte *)0x9) {
      if (local_2c < 0x2001) {
        local_2c = local_2c - 1;
        *local_18 = ((byte)local_30 + -1) * ' ' | (byte)local_2c & 0x1f;
        local_18[1] = (byte)(local_2c >> 5);
        local_18 = local_18 + 2;
      }
      else {
        *local_18 = (byte)local_30 - 3 | 0x20;
        local_18[1] = (byte)local_2c;
        local_18[2] = bVar2;
        local_18 = local_18 + 3;
      }
      if (pbVar4 <= param_1) goto LAB_080e68b6;
      local_24 = local_24 + 1;
      do {
        uVar10 = (uVar10 ^ (uint)local_24[-1] << 10) << 5 ^ (uint)local_24[2];
        *(byte **)((int)param_5 + (uVar10 * 0x9f5f & 0x3ffe0)) = local_24;
        local_24 = local_24 + 1;
      } while (local_24 < param_1);
    }
    else {
      pbVar8 = local_18;
      if (local_30 < (byte *)0x23) {
        *local_18 = (byte)local_30 - 3 | 0x20;
      }
      else {
        *local_18 = 0x20;
        for (local_30 = local_30 + -0x22; pbVar8 = pbVar8 + 1, (byte *)0xff < local_30;
            local_30 = local_30 + -0xff) {
          *pbVar8 = 0;
        }
        *pbVar8 = (byte)local_30;
      }
      local_18 = pbVar8 + 1;
      *local_18 = (byte)local_2c;
      pbVar8[2] = bVar2;
      local_18 = pbVar8 + 3;
      if (pbVar4 <= param_1) goto LAB_080e68b6;
      local_24 = local_24 + 1;
      do {
        uVar10 = (uVar10 ^ (uint)local_24[-1] << 10) << 5 ^ (uint)local_24[2];
        *(byte **)((int)param_5 + (uVar10 * 0x9f5f & 0x3ffe0)) = local_24;
        local_24 = local_24 + 1;
      } while (local_24 < param_1);
    }
    uVar10 = uVar10 ^ (uint)local_24[-1] << 10;
    bVar2 = local_24[2];
  } while( true );
  param_1 = param_1 + 1;
  pbVar7 = local_24;
  if (pbVar4 <= param_1) {
LAB_080e68b6:
    local_24 = pbVar7;
    if (0 < (int)pbVar3 - (int)local_24) {
      local_18 = (byte *)_lzo1b_store_run(local_18,local_24,(int)pbVar3 - (int)local_24,param_1);
    }
    *param_4 = (int)local_18 - (int)param_3;
    return 0;
  }
  goto LAB_080e682c;
}

