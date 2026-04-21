// Original: do_compress
// Cleaned: do::compress
// Address: 0x080E5660


undefined4 do_compress(byte *param_1,int param_2,byte *param_3,int *param_4,void *param_5)

{
  undefined4 *puVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  int local_40;
  int local_38;
  byte *local_30;
  uint local_2c;
  byte *local_28;
  byte *local_24;
  byte *local_18;
  uint local_14;
  
  pbVar3 = param_1 + param_2;
  pbVar4 = pbVar3 + -9;
  pbVar8 = param_1 + 1;
  memset(param_5,0,0x10000);
  local_24 = param_1;
  local_18 = param_3;
  uVar10 = ((uint)*param_1 << 5 ^ (uint)param_1[1]) << 5 ^ (uint)param_1[2];
  local_14 = 1;
  *(byte **)((int)param_5 + (uVar10 * 0x9f5f >> 3 & 0x3ffc) * 4) = param_1;
  local_28 = pbVar4;
  do {
    uVar5 = (uint)pbVar8[-1] << 10;
    while( true ) {
      uVar10 = (uVar10 ^ uVar5) << 5 ^ (uint)pbVar8[2];
      local_38 = 4;
      local_30 = (byte *)0x0;
      local_40 = 0;
      puVar1 = (undefined4 *)((int)param_5 + (uVar10 * 0x9f5f >> 1 & 0xfff0));
      do {
        puVar7 = puVar1;
        pbVar6 = (byte *)*puVar7;
        if (((pbVar6 != (byte *)0x0) && (uVar5 = (int)pbVar8 - (int)pbVar6, uVar5 < 0x10000)) &&
           (pbVar6[(int)local_30] == pbVar8[(int)local_30])) {
          if (*pbVar6 == *pbVar8) {
            if (pbVar6[1] == pbVar8[1]) {
              if (pbVar6[2] == pbVar8[2]) {
                pbVar9 = pbVar8 + 4;
                if (pbVar6[3] == pbVar8[3]) {
                  bVar2 = *pbVar9;
                  pbVar9 = pbVar8 + 5;
                  if (pbVar6[4] == bVar2) {
                    bVar2 = *pbVar9;
                    pbVar9 = pbVar8 + 6;
                    if (pbVar6[5] == bVar2) {
                      bVar2 = *pbVar9;
                      pbVar9 = pbVar8 + 7;
                      if (pbVar6[6] == bVar2) {
                        bVar2 = *pbVar9;
                        pbVar9 = pbVar8 + 8;
                        if ((pbVar6[7] == bVar2) &&
                           (bVar2 = *pbVar9, pbVar9 = pbVar8 + 9, pbVar6[8] == bVar2)) {
                          local_30 = (byte *)0x9;
                          *(byte **)((int)puVar7 + (local_14 * 4 - local_40)) = pbVar8;
                          local_14 = local_14 + 1 & 3;
                          local_2c = uVar5;
                          goto LAB_080e57c4;
                        }
                      }
                    }
                  }
                }
                if (local_30 < pbVar9 + (-1 - (int)pbVar8)) {
                  local_30 = pbVar9 + (-1 - (int)pbVar8);
                  local_2c = uVar5;
                }
              }
            }
          }
        }
        local_40 = local_40 + 4;
        local_38 = local_38 + -1;
        puVar1 = puVar7 + 1;
      } while (local_38 != 0);
      puVar7[local_14 - 3] = pbVar8;
      local_14 = local_14 + 1 & 3;
      if ((local_30 < (byte *)0x4) && ((local_30 != (byte *)0x3 || (0x2000 < local_2c)))) break;
LAB_080e57c4:
      uVar5 = (int)pbVar8 - (int)local_24;
      if (0 < (int)uVar5) {
        if (pbVar8 == local_28) {
          local_18[-2] = local_18[-2] & 0x1f;
          bVar2 = *local_24;
          local_24 = local_24 + 1;
          *local_18 = bVar2;
          local_18 = local_18 + 1;
        }
        else if (uVar5 < 0x20) {
          *local_18 = (byte)uVar5;
          local_18 = local_18 + 1;
          do {
            *local_18 = *local_24;
            local_18 = local_18 + 1;
            local_24 = local_24 + 1;
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
        }
        else {
          if (0x117 < uVar5) {
            local_18 = (byte *)_lzo1b_store_run(local_18,local_24,uVar5,uVar5);
            local_24 = pbVar8;
            goto LAB_080e580e;
          }
          *local_18 = 0;
          local_18[1] = (byte)uVar5 - 0x20;
          local_18 = local_18 + 2;
          do {
            *local_18 = *local_24;
            local_18 = local_18 + 1;
            local_24 = local_24 + 1;
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
        }
        local_28 = pbVar8 + 4;
      }
LAB_080e580e:
      pbVar8 = pbVar8 + (int)local_30;
      bVar2 = (byte)(local_2c >> 8);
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
        pbVar6 = pbVar8;
        if (pbVar4 <= pbVar8) goto LAB_080e577d;
        uVar10 = (uVar10 ^ (uint)*local_24 << 10) << 5 ^ (uint)local_24[3];
        *(byte **)((int)param_5 + ((uVar10 * 0x9f5f >> 3 & 0x3ffc) + local_14) * 4) = local_24 + 1;
        local_14 = local_14 + 1 & 3;
        *(byte **)((int)param_5 +
                  ((((uVar10 ^ (uint)local_24[1] << 10) << 5 ^ (uint)local_24[4]) * 0x9f5f >> 3 &
                   0x3ffc) + local_14) * 4) = local_24 + 2;
      }
      else {
        pbVar6 = pbVar8 + -local_2c;
        if ((pbVar8 < pbVar3) && (*pbVar6 == *pbVar8)) {
          do {
            pbVar8 = pbVar8 + 1;
            pbVar6 = pbVar6 + 1;
            if (pbVar3 <= pbVar8) break;
          } while (*pbVar6 == *pbVar8);
        }
        uVar5 = (int)pbVar8 - (int)local_24;
        pbVar6 = local_18;
        if (uVar5 < 0x23) {
          local_30._0_1_ = (byte)uVar5;
          *local_18 = (byte)local_30 - 3 | 0x20;
        }
        else {
          *local_18 = 0x20;
          for (uVar5 = uVar5 - 0x22; pbVar6 = pbVar6 + 1, 0xff < uVar5; uVar5 = uVar5 - 0xff) {
            *pbVar6 = 0;
          }
          local_30._0_1_ = (byte)uVar5;
          *pbVar6 = (byte)local_30;
        }
        local_18 = pbVar6 + 1;
        *local_18 = (byte)local_2c;
        pbVar6[2] = bVar2;
        local_18 = pbVar6 + 3;
        pbVar6 = pbVar8;
        if (pbVar4 <= pbVar8) goto LAB_080e577d;
        uVar10 = (uVar10 ^ (uint)*local_24 << 10) << 5 ^ (uint)local_24[3];
        *(byte **)((int)param_5 + ((uVar10 * 0x9f5f >> 3 & 0x3ffc) + local_14) * 4) = local_24 + 1;
        local_14 = local_14 + 1 & 3;
        *(byte **)((int)param_5 +
                  ((((uVar10 ^ (uint)local_24[1] << 10) << 5 ^ (uint)local_24[4]) * 0x9f5f >> 3 &
                   0x3ffc) + local_14) * 4) = local_24 + 2;
      }
      local_14 = local_14 + 1 & 3;
      uVar5 = (uint)pbVar8[1];
      uVar10 = (uint)*pbVar8 << 5;
      local_24 = pbVar8;
    }
    pbVar8 = pbVar8 + 1;
    pbVar6 = local_24;
  } while (pbVar8 < pbVar4);
LAB_080e577d:
  local_24 = pbVar6;
  if (0 < (int)pbVar3 - (int)local_24) {
    local_18 = (byte *)_lzo1b_store_run(local_18,local_24,(int)pbVar3 - (int)local_24,pbVar8);
  }
  *param_4 = (int)local_18 - (int)param_3;
  return 0;
}

