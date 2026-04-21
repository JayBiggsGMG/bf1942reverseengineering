// Original: do_compress
// Cleaned: do::compress
// Address: 0x080E3640


undefined4 do_compress(byte *param_1,int param_2,byte *param_3,int *param_4,void *param_5)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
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
  byte *local_14;
  
  pbVar4 = param_1 + param_2;
  pbVar5 = pbVar4 + -9;
  memset(param_5,0,0x40000);
  local_24 = param_1;
  local_18 = param_3;
  uVar10 = ((uint)*param_1 << 5 ^ (uint)param_1[1]) << 5 ^ (uint)param_1[2];
  local_14 = (byte *)0x1;
  *(byte **)((int)param_5 + (uVar10 * 0x9f5f >> 2 & 0xfff8) * 4) = param_1;
  param_1 = param_1 + 1;
  local_28 = pbVar5;
LAB_080e36bc:
  uVar10 = uVar10 ^ (uint)param_1[-1] << 10;
  bVar1 = param_1[2];
  do {
    uVar10 = uVar10 << 5 ^ (uint)bVar1;
    local_38 = 8;
    local_30 = (byte *)0x0;
    puVar2 = (undefined4 *)((int)param_5 + (uVar10 * 0x9f5f & 0x3ffe0));
    do {
      puVar11 = puVar2;
      pbVar8 = (byte *)*puVar11;
      pbVar7 = local_30;
      uVar3 = local_2c;
      if ((pbVar8 == (byte *)0x0) || (uVar6 = (int)param_1 - (int)pbVar8, 0x2000 < uVar6)) {
        *puVar11 = param_1;
      }
      else if (pbVar8[(int)local_30] == param_1[(int)local_30]) {
        if (*pbVar8 == *param_1) {
          if (pbVar8[1] == param_1[1]) {
            if (pbVar8[2] == param_1[2]) {
              pbVar9 = param_1 + 4;
              if (pbVar8[3] == param_1[3]) {
                bVar1 = *pbVar9;
                pbVar9 = param_1 + 5;
                if (pbVar8[4] == bVar1) {
                  bVar1 = *pbVar9;
                  pbVar9 = param_1 + 6;
                  if (pbVar8[5] == bVar1) {
                    bVar1 = *pbVar9;
                    pbVar9 = param_1 + 7;
                    if (pbVar8[6] == bVar1) {
                      bVar1 = *pbVar9;
                      pbVar9 = param_1 + 8;
                      if ((pbVar8[7] == bVar1) &&
                         (bVar1 = *pbVar9, pbVar9 = param_1 + 9, pbVar8[8] == bVar1)) {
                        if ((local_30 < (byte *)0x9) || (uVar6 < local_2c)) {
                          local_30 = (byte *)0x9;
                          pbVar7 = local_30;
                          uVar3 = uVar6;
                        }
                        goto LAB_080e371a;
                      }
                    }
                  }
                }
              }
              pbVar9 = pbVar9 + (-1 - (int)param_1);
              pbVar7 = pbVar9;
              uVar3 = uVar6;
              if (((pbVar9 <= local_30) && (pbVar7 = local_30, uVar3 = local_2c, pbVar9 == local_30)
                  ) && (uVar6 < local_2c)) {
                uVar3 = uVar6;
              }
            }
          }
        }
      }
LAB_080e371a:
      local_2c = uVar3;
      local_30 = pbVar7;
      uVar3 = local_2c;
      local_38 = local_38 + -1;
      puVar2 = puVar11 + 1;
    } while (local_38 != 0);
    puVar11[(int)(local_14 + -7)] = param_1;
    local_14 = (byte *)((uint)(local_14 + 1) & 7);
    if ((local_30 < (byte *)0x4) && (local_30 != (byte *)0x3)) break;
    uVar6 = (int)param_1 - (int)local_24;
    if (0 < (int)uVar6) {
      if (param_1 == local_28) {
        local_18[-2] = local_18[-2] & 0x1f;
        bVar1 = *local_24;
        local_24 = local_24 + 1;
        *local_18 = bVar1;
        local_18 = local_18 + 1;
        local_28 = param_1 + 4;
      }
      else {
        if (uVar6 < 0x20) {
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
            local_18 = (byte *)_lzo1b_store_run(local_18,local_24,uVar6,puVar11 + 1);
            local_24 = param_1;
            goto LAB_080e37ce;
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
    }
LAB_080e37ce:
    param_1 = param_1 + (int)local_30;
    if (local_30 < (byte *)0x9) {
      uVar6 = local_2c - 1;
      local_2c._0_1_ = (byte)uVar6;
      *local_18 = ((char)local_30 + -2) * ' ' | (byte)local_2c & 0x1f;
      local_18[1] = (byte)(uVar6 >> 5);
      pbVar8 = local_18 + 2;
      pbVar7 = param_1;
      local_18 = pbVar8;
      if (pbVar5 <= param_1) goto LAB_080e3746;
      local_24 = local_24 + 1;
      do {
        uVar10 = (uVar10 ^ (uint)local_24[-1] << 10) << 5 ^ (uint)local_24[2];
        *(byte **)((int)param_5 + (uVar10 * 0x9f5f & 0x3ffe0)) = local_24;
        local_24 = local_24 + 1;
      } while (local_24 < param_1);
    }
    else {
      pbVar7 = param_1 + -local_2c;
      pbVar8 = pbVar4;
      if (param_1 + 0xff < pbVar4) {
        pbVar8 = param_1 + 0xff;
      }
      if ((param_1 < pbVar8) && (*pbVar7 == *param_1)) {
        do {
          param_1 = param_1 + 1;
          pbVar7 = pbVar7 + 1;
          if (pbVar8 <= param_1) break;
        } while (*pbVar7 == *param_1);
      }
      local_30._0_1_ = (char)param_1 - (char)local_24;
      uVar6 = local_2c - 1;
      local_2c._0_1_ = (byte)uVar6;
      *local_18 = (byte)local_2c | 0xe0;
      local_18[1] = (byte)(uVar6 >> 5);
      local_18[2] = (char)local_30 - 9;
      pbVar8 = local_18 + 3;
      pbVar7 = param_1;
      local_18 = pbVar8;
      if (pbVar5 <= param_1) goto LAB_080e3746;
      local_24 = local_24 + 1;
      do {
        uVar10 = (uVar10 ^ (uint)local_24[-1] << 10) << 5 ^ (uint)local_24[2];
        *(byte **)((int)param_5 + (uVar10 * 0x9f5f & 0x3ffe0)) = local_24;
        local_24 = local_24 + 1;
      } while (local_24 < param_1);
    }
    local_2c = uVar3 - 1;
    uVar10 = uVar10 ^ (uint)local_24[-1] << 10;
    bVar1 = local_24[2];
  } while( true );
  param_1 = param_1 + 1;
  pbVar8 = local_14;
  pbVar7 = local_24;
  if (pbVar5 <= param_1) {
LAB_080e3746:
    local_24 = pbVar7;
    if (0 < (int)pbVar4 - (int)local_24) {
      local_18 = (byte *)_lzo1b_store_run(local_18,local_24,(int)pbVar4 - (int)local_24,pbVar8);
    }
    *param_4 = (int)local_18 - (int)param_3;
    return 0;
  }
  goto LAB_080e36bc;
}

