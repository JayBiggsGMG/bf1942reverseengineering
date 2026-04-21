// Original: do_compress
// Cleaned: do::compress
// Address: 0x080E9020


undefined4 do_compress(byte *param_1,int param_2,byte *param_3,int *param_4,int param_5)

{
  undefined4 *puVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  uint uVar10;
  int local_44;
  int local_3c;
  byte *local_34;
  uint local_30;
  byte *local_2c;
  byte *local_28;
  byte *local_24;
  uint local_18;
  byte *local_14;
  
  pbVar3 = param_1 + param_2;
  local_2c = param_3 + 1;
  pbVar4 = pbVar3 + -9;
  local_24 = param_1;
  uVar10 = ((uint)*param_1 << 5 ^ (uint)param_1[1]) << 5 ^ (uint)param_1[2];
  local_18 = 1;
  *(byte **)(param_5 + (uVar10 * 0x9f5f >> 4 & 0x3ffe) * 4) = param_1;
  local_14 = param_1 + 1;
  uVar5 = (uint)*param_1 << 10;
  pbVar6 = param_3;
  local_28 = pbVar4;
  do {
    uVar10 = uVar10 ^ uVar5;
    bVar2 = local_14[2];
    while( true ) {
      pbVar8 = local_14;
      uVar10 = uVar10 << 5 ^ (uint)bVar2;
      local_3c = 2;
      local_34 = (byte *)0x0;
      local_44 = 0;
      puVar1 = (undefined4 *)(param_5 + (uVar10 * 0x9f5f >> 2 & 0xfff8));
      do {
        puVar9 = puVar1;
        pbVar7 = (byte *)*puVar9;
        if ((((param_1 <= pbVar7) && (uVar5 = (int)pbVar8 - (int)pbVar7, uVar5 != 0)) &&
            (uVar5 < 0x4000)) && (local_34[(int)pbVar7] == local_34[(int)pbVar8])) {
          if (*pbVar7 == *pbVar8) {
            if (pbVar7[1] == pbVar8[1]) {
              if (pbVar7[2] == pbVar8[2]) {
                local_14 = pbVar8 + 4;
                if (pbVar7[3] == pbVar8[3]) {
                  bVar2 = *local_14;
                  local_14 = pbVar8 + 5;
                  if (pbVar7[4] == bVar2) {
                    bVar2 = *local_14;
                    local_14 = pbVar8 + 6;
                    if (pbVar7[5] == bVar2) {
                      bVar2 = *local_14;
                      local_14 = pbVar8 + 7;
                      if (pbVar7[6] == bVar2) {
                        bVar2 = *local_14;
                        local_14 = pbVar8 + 8;
                        if ((pbVar7[7] == bVar2) &&
                           (bVar2 = *local_14, local_14 = pbVar8 + 9, pbVar7[8] == bVar2)) {
                          local_34 = (byte *)0x9;
                          *(byte **)((int)puVar9 + (local_18 * 4 - local_44)) = pbVar8;
                          local_18 = local_18 + 1 & 1;
                          local_30 = uVar5;
                          goto LAB_080e91a0;
                        }
                      }
                    }
                  }
                }
                if (local_34 < local_14 + (-1 - (int)pbVar8)) {
                  local_34 = local_14 + (-1 - (int)pbVar8);
                  local_30 = uVar5;
                }
              }
            }
          }
        }
        local_44 = local_44 + 4;
        local_3c = local_3c + -1;
        puVar1 = puVar9 + 1;
      } while (local_3c != 0);
      puVar9[local_18 - 1] = pbVar8;
      local_18 = local_18 + 1 & 1;
      if (((byte *)0x3 < local_34) || ((local_34 == (byte *)0x3 && (local_30 < 0x2001)))) break;
      local_14 = pbVar4;
      pbVar7 = local_24;
      if (pbVar4 <= pbVar8 + 1) goto LAB_080e9160;
      uVar10 = uVar10 ^ (uint)*pbVar8 << 10;
      bVar2 = pbVar8[3];
      local_14 = pbVar8 + 1;
    }
LAB_080e91a0:
    uVar5 = (int)pbVar8 - (int)local_24;
    if (0 < (int)uVar5) {
      if (pbVar8 == local_28) {
        pbVar6[-2] = pbVar6[-2] & 0x1f;
        bVar2 = *local_24;
        local_24 = local_24 + 1;
        *pbVar6 = bVar2;
        pbVar6 = pbVar6 + 1;
        local_28 = pbVar8 + 4;
      }
      else {
        bVar2 = (byte)uVar5;
        if (uVar5 < 0x20) {
          if ((uVar5 < 4) && (pbVar6 == local_2c)) {
            pbVar6[-2] = pbVar6[-2] | bVar2 * '@';
          }
          else {
            *pbVar6 = bVar2;
            pbVar6 = pbVar6 + 1;
          }
          do {
            bVar2 = *local_24;
            local_24 = local_24 + 1;
            *pbVar6 = bVar2;
            pbVar6 = pbVar6 + 1;
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
        }
        else {
          if (0x117 < uVar5) {
            pbVar6 = (byte *)_lzo1c_store_run(pbVar6,local_24,uVar5,uVar5);
            local_24 = pbVar8;
            goto LAB_080e91ec;
          }
          *pbVar6 = 0;
          pbVar6[1] = bVar2 - 0x20;
          pbVar6 = pbVar6 + 2;
          do {
            bVar2 = *local_24;
            local_24 = local_24 + 1;
            *pbVar6 = bVar2;
            pbVar6 = pbVar6 + 1;
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
        }
        local_28 = pbVar8 + 4;
      }
    }
LAB_080e91ec:
    pbVar7 = pbVar8 + (int)local_34;
    local_14 = pbVar7;
    if (local_34 < (byte *)0x9) {
      if (local_30 < 0x2001) {
        local_30 = local_30 - 1;
        *pbVar6 = ((byte)local_34 + -1) * ' ' | (byte)local_30 & 0x1f;
        pbVar6[1] = (byte)(local_30 >> 5);
        pbVar6 = pbVar6 + 2;
      }
      else {
        *pbVar6 = (byte)local_34 - 3 | 0x20;
        pbVar6[1] = (byte)local_30 & 0x3f;
        pbVar6[2] = (byte)(local_30 >> 6);
        pbVar6 = pbVar6 + 3;
        local_2c = pbVar6;
      }
      local_14 = local_34;
      if (pbVar4 <= pbVar7) goto LAB_080e9160;
      uVar5 = (uVar10 ^ (uint)*local_24 << 10) << 5 ^ (uint)local_24[3];
      *(byte **)(param_5 + ((uVar5 * 0x9f5f >> 4 & 0x3ffe) + local_18) * 4) = local_24 + 1;
      local_18 = local_18 + 1 & 1;
      *(byte **)(param_5 +
                ((((uVar5 ^ (uint)local_24[1] << 10) << 5 ^ (uint)local_24[4]) * 0x9f5f >> 4 &
                 0x3ffe) + local_18) * 4) = local_24 + 2;
      local_14 = pbVar7;
    }
    else {
      pbVar8 = pbVar7 + -local_30;
      if ((pbVar7 < pbVar3) && (*pbVar8 == *pbVar7)) {
        do {
          pbVar8 = pbVar8 + 1;
          local_14 = local_14 + 1;
          if (pbVar3 <= local_14) break;
        } while (*pbVar8 == *local_14);
      }
      uVar5 = (int)local_14 - (int)local_24;
      if (uVar5 < 0x23) {
        local_34._0_1_ = (byte)uVar5;
        local_34._0_1_ = (byte)local_34 - 3 | 0x20;
      }
      else {
        *pbVar6 = 0x20;
        for (uVar5 = uVar5 - 0x22; pbVar6 = pbVar6 + 1, 0xff < uVar5; uVar5 = uVar5 - 0xff) {
          *pbVar6 = 0;
        }
        local_34._0_1_ = (byte)uVar5;
      }
      *pbVar6 = (byte)local_34;
      pbVar6[1] = (byte)local_30 & 0x3f;
      pbVar6[2] = (byte)(local_30 >> 6);
      pbVar6 = pbVar6 + 3;
      if (pbVar4 <= local_14) {
        local_24 = local_14;
        pbVar7 = local_24;
LAB_080e9160:
        local_24 = pbVar7;
        if (0 < (int)pbVar3 - (int)local_24) {
          pbVar6 = (byte *)_lzo1c_store_run(pbVar6,local_24,(int)pbVar3 - (int)local_24,local_14);
        }
        *param_4 = (int)pbVar6 - (int)param_3;
        return 0;
      }
      uVar5 = (uVar10 ^ (uint)*local_24 << 10) << 5 ^ (uint)local_24[3];
      *(byte **)(param_5 + ((uVar5 * 0x9f5f >> 4 & 0x3ffe) + local_18) * 4) = local_24 + 1;
      local_18 = local_18 + 1 & 1;
      *(byte **)(param_5 +
                ((((uVar5 ^ (uint)local_24[1] << 10) << 5 ^ (uint)local_24[4]) * 0x9f5f >> 4 &
                 0x3ffe) + local_18) * 4) = local_24 + 2;
      local_2c = pbVar6;
    }
    local_24 = local_14;
    local_18 = local_18 + 1 & 1;
    uVar10 = (uint)*local_14 << 5;
    uVar5 = (uint)local_14[1];
  } while( true );
}

