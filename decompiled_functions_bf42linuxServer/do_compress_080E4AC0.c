// Original: do_compress
// Cleaned: do::compress
// Address: 0x080E4AC0


undefined4 do_compress(byte *param_1,int param_2,byte *param_3,int *param_4,void *param_5)

{
  undefined4 *puVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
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
  pbVar9 = param_1 + 1;
  memset(param_5,0,0x10000);
  local_24 = param_1;
  local_18 = param_3;
  uVar8 = ((uint)*param_1 << 5 ^ (uint)param_1[1]) << 5 ^ (uint)param_1[2];
  local_14 = 1;
  *(byte **)((int)param_5 + (uVar8 * 0x9f5f >> 4 & 0x3ffe) * 4) = param_1;
  local_28 = pbVar4;
  do {
    uVar5 = (uint)pbVar9[-1] << 10;
    while( true ) {
      uVar8 = (uVar8 ^ uVar5) << 5 ^ (uint)pbVar9[2];
      local_38 = 2;
      local_30 = (byte *)0x0;
      local_40 = 0;
      puVar1 = (undefined4 *)((int)param_5 + (uVar8 * 0x9f5f >> 2 & 0xfff8));
      do {
        puVar7 = puVar1;
        pbVar6 = (byte *)*puVar7;
        if (((pbVar6 != (byte *)0x0) && (uVar5 = (int)pbVar9 - (int)pbVar6, uVar5 < 0x10000)) &&
           (pbVar6[(int)local_30] == pbVar9[(int)local_30])) {
          if (*pbVar6 == *pbVar9) {
            if (pbVar6[1] == pbVar9[1]) {
              if (pbVar6[2] == pbVar9[2]) {
                pbVar10 = pbVar9 + 4;
                if (pbVar6[3] == pbVar9[3]) {
                  bVar2 = *pbVar10;
                  pbVar10 = pbVar9 + 5;
                  if (pbVar6[4] == bVar2) {
                    bVar2 = *pbVar10;
                    pbVar10 = pbVar9 + 6;
                    if (pbVar6[5] == bVar2) {
                      bVar2 = *pbVar10;
                      pbVar10 = pbVar9 + 7;
                      if (pbVar6[6] == bVar2) {
                        bVar2 = *pbVar10;
                        pbVar10 = pbVar9 + 8;
                        if ((pbVar6[7] == bVar2) &&
                           (bVar2 = *pbVar10, pbVar10 = pbVar9 + 9, pbVar6[8] == bVar2)) {
                          local_30 = (byte *)0x9;
                          *(byte **)((int)puVar7 + (local_14 * 4 - local_40)) = pbVar9;
                          local_14 = local_14 + 1 & 1;
                          local_2c = uVar5;
                          goto LAB_080e4c30;
                        }
                      }
                    }
                  }
                }
                if (local_30 < pbVar10 + (-1 - (int)pbVar9)) {
                  local_30 = pbVar10 + (-1 - (int)pbVar9);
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
      puVar7[local_14 - 1] = pbVar9;
      local_14 = local_14 + 1 & 1;
      if ((local_30 < (byte *)0x4) && ((local_30 != (byte *)0x3 || (0x2000 < local_2c)))) break;
LAB_080e4c30:
      uVar5 = (int)pbVar9 - (int)local_24;
      if (0 < (int)uVar5) {
        if (pbVar9 == local_28) {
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
            local_24 = pbVar9;
            goto LAB_080e4c76;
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
        local_28 = pbVar9 + 4;
      }
LAB_080e4c76:
      pbVar9 = pbVar9 + (int)local_30;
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
        pbVar6 = pbVar9;
        if (pbVar4 <= pbVar9) goto LAB_080e4be5;
        uVar8 = (uVar8 ^ (uint)*local_24 << 10) << 5 ^ (uint)local_24[3];
        *(byte **)((int)param_5 + ((uVar8 * 0x9f5f >> 4 & 0x3ffe) + local_14) * 4) = local_24 + 1;
        local_14 = local_14 + 1 & 1;
        *(byte **)((int)param_5 +
                  ((((uVar8 ^ (uint)local_24[1] << 10) << 5 ^ (uint)local_24[4]) * 0x9f5f >> 4 &
                   0x3ffe) + local_14) * 4) = local_24 + 2;
      }
      else {
        pbVar6 = pbVar9 + -local_2c;
        if ((pbVar9 < pbVar3) && (*pbVar6 == *pbVar9)) {
          do {
            pbVar9 = pbVar9 + 1;
            pbVar6 = pbVar6 + 1;
            if (pbVar3 <= pbVar9) break;
          } while (*pbVar6 == *pbVar9);
        }
        uVar5 = (int)pbVar9 - (int)local_24;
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
        pbVar6 = pbVar9;
        if (pbVar4 <= pbVar9) goto LAB_080e4be5;
        uVar8 = (uVar8 ^ (uint)*local_24 << 10) << 5 ^ (uint)local_24[3];
        *(byte **)((int)param_5 + ((uVar8 * 0x9f5f >> 4 & 0x3ffe) + local_14) * 4) = local_24 + 1;
        local_14 = local_14 + 1 & 1;
        *(byte **)((int)param_5 +
                  ((((uVar8 ^ (uint)local_24[1] << 10) << 5 ^ (uint)local_24[4]) * 0x9f5f >> 4 &
                   0x3ffe) + local_14) * 4) = local_24 + 2;
      }
      local_14 = local_14 + 1 & 1;
      uVar5 = (uint)pbVar9[1];
      uVar8 = (uint)*pbVar9 << 5;
      local_24 = pbVar9;
    }
    pbVar9 = pbVar9 + 1;
    pbVar6 = local_24;
  } while (pbVar9 < pbVar4);
LAB_080e4be5:
  local_24 = pbVar6;
  if (0 < (int)pbVar3 - (int)local_24) {
    local_18 = (byte *)_lzo1b_store_run(local_18,local_24,(int)pbVar3 - (int)local_24,uVar8);
  }
  *param_4 = (int)local_18 - (int)param_3;
  return 0;
}

