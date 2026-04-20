// Original: do_compress
// Cleaned: do::compress
// Address: 0x080E9600


undefined4 do_compress(byte *param_1,int param_2,byte *param_3,int *param_4,int param_5)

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
  undefined4 *puVar10;
  uint uVar11;
  int local_44;
  int local_3c;
  byte *local_34;
  uint local_30;
  byte *local_2c;
  byte *local_28;
  byte *local_1c;
  uint local_18;
  byte *local_14;
  
  pbVar3 = param_1 + param_2;
  local_2c = param_3 + 1;
  pbVar4 = pbVar3 + -9;
  local_1c = param_3;
  uVar5 = ((uint)*param_1 << 5 ^ (uint)param_1[1]) << 5 ^ (uint)param_1[2];
  local_18 = 1;
  *(byte **)(param_5 + (uVar5 * 0x9f5f >> 4 & 0x3ffe) * 4) = param_1;
  uVar6 = (uVar5 ^ (uint)*param_1 << 10) << 5;
  uVar5 = (uint)param_1[3];
  pbVar7 = param_1;
  local_28 = pbVar4;
  local_14 = param_1 + 1;
  do {
    while( true ) {
      pbVar8 = local_14;
      uVar6 = uVar6 ^ uVar5;
      local_3c = 2;
      local_34 = (byte *)0x0;
      local_44 = 0;
      puVar1 = (undefined4 *)(param_5 + (uVar6 * 0x9f5f >> 2 & 0xfff8));
      do {
        puVar10 = puVar1;
        pbVar9 = (byte *)*puVar10;
        if ((((param_1 <= pbVar9) && (uVar5 = (int)pbVar8 - (int)pbVar9, uVar5 != 0)) &&
            (uVar5 < 0x4000)) && (pbVar9[(int)local_34] == pbVar8[(int)local_34])) {
          if (*pbVar9 == *pbVar8) {
            if (pbVar9[1] == pbVar8[1]) {
              if (pbVar9[2] == pbVar8[2]) {
                local_14 = pbVar8 + 4;
                if (pbVar9[3] == pbVar8[3]) {
                  bVar2 = *local_14;
                  local_14 = pbVar8 + 5;
                  if (pbVar9[4] == bVar2) {
                    bVar2 = *local_14;
                    local_14 = pbVar8 + 6;
                    if (pbVar9[5] == bVar2) {
                      bVar2 = *local_14;
                      local_14 = pbVar8 + 7;
                      if (pbVar9[6] == bVar2) {
                        bVar2 = *local_14;
                        local_14 = pbVar8 + 8;
                        if ((pbVar9[7] == bVar2) &&
                           (bVar2 = *local_14, local_14 = pbVar8 + 9, pbVar9[8] == bVar2)) {
                          local_34 = (byte *)0x9;
                          *(byte **)((int)puVar10 + (local_18 * 4 - local_44)) = pbVar8;
                          local_18 = local_18 + 1 & 1;
                          local_30 = uVar5;
                          goto LAB_080e9781;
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
        puVar1 = puVar10 + 1;
      } while (local_3c != 0);
      puVar10[local_18 - 1] = pbVar8;
      local_18 = local_18 + 1 & 1;
      if (((byte *)0x3 < local_34) || ((local_34 == (byte *)0x3 && (local_30 < 0x2001)))) break;
      local_14 = pbVar7;
      if (pbVar4 <= pbVar8 + 1) goto LAB_080e9740;
      uVar6 = (uVar6 ^ (uint)*pbVar8 << 10) << 5;
      uVar5 = (uint)pbVar8[3];
      local_14 = pbVar8 + 1;
    }
LAB_080e9781:
    uVar5 = (int)pbVar8 - (int)pbVar7;
    pbVar9 = pbVar7;
    if (0 < (int)uVar5) {
      if (pbVar8 == local_28) {
        local_1c[-2] = local_1c[-2] & 0x1f;
        pbVar9 = pbVar7 + 1;
        *local_1c = *pbVar7;
        local_1c = local_1c + 1;
        local_28 = pbVar8 + 4;
      }
      else {
        bVar2 = (byte)uVar5;
        if (uVar5 < 0x20) {
          if ((uVar5 < 4) && (local_1c == local_2c)) {
            local_1c[-2] = local_1c[-2] | bVar2 * '@';
          }
          else {
            *local_1c = bVar2;
            local_1c = local_1c + 1;
          }
          do {
            bVar2 = *pbVar7;
            pbVar7 = pbVar7 + 1;
            *local_1c = bVar2;
            local_1c = local_1c + 1;
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
        }
        else {
          if (0x117 < uVar5) {
            local_1c = (byte *)_lzo1c_store_run(local_1c,pbVar7,uVar5,uVar5);
            pbVar9 = pbVar8;
            goto LAB_080e97d8;
          }
          *local_1c = 0;
          local_1c[1] = bVar2 - 0x20;
          local_1c = local_1c + 2;
          do {
            bVar2 = *pbVar7;
            pbVar7 = pbVar7 + 1;
            *local_1c = bVar2;
            local_1c = local_1c + 1;
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
        }
        local_28 = pbVar8 + 4;
        pbVar9 = pbVar7;
      }
    }
LAB_080e97d8:
    local_14 = pbVar8 + (int)local_34;
    if (local_34 < (byte *)0x9) {
      if (local_30 < 0x2001) {
        local_30 = local_30 - 1;
        *local_1c = ((byte)local_34 + -1) * ' ' | (byte)local_30 & 0x1f;
        local_1c[1] = (byte)(local_30 >> 5);
        local_1c = local_1c + 2;
      }
      else {
        *local_1c = (byte)local_34 - 3 | 0x20;
        local_1c[1] = (byte)local_30 & 0x3f;
        local_1c[2] = (byte)(local_30 >> 6);
        local_2c = local_1c + 3;
        local_1c = local_2c;
      }
      if (pbVar4 <= local_14) {
LAB_080e9740:
        if (0 < (int)pbVar3 - (int)local_14) {
          local_1c = (byte *)_lzo1c_store_run(local_1c,local_14,(int)pbVar3 - (int)local_14,uVar6);
        }
        *param_4 = (int)local_1c - (int)param_3;
        return 0;
      }
      pbVar7 = pbVar9 + 1;
      do {
        pbVar8 = pbVar7;
        uVar6 = (uVar6 ^ (uint)pbVar8[-1] << 10) << 5 ^ (uint)pbVar8[2];
        *(byte **)(param_5 + (uVar6 * 0x9f5f >> 5 & 0x1fff) * 8) = pbVar8;
        pbVar7 = pbVar8 + 1;
      } while (pbVar7 < local_14);
      uVar5 = (uint)*pbVar8 << 10;
    }
    else {
      pbVar7 = local_14 + -local_30;
      if ((local_14 < pbVar3) && (*pbVar7 == *local_14)) {
        do {
          pbVar7 = pbVar7 + 1;
          local_14 = local_14 + 1;
          if (pbVar3 <= local_14) break;
        } while (*pbVar7 == *local_14);
      }
      uVar5 = (int)local_14 - (int)pbVar9;
      local_2c = local_1c;
      if (uVar5 < 0x23) {
        local_34._0_1_ = (byte)uVar5;
        *local_1c = (byte)local_34 - 3 | 0x20;
      }
      else {
        *local_1c = 0x20;
        for (uVar5 = uVar5 - 0x22; local_2c = local_2c + 1, 0xff < uVar5; uVar5 = uVar5 - 0xff) {
          *local_2c = 0;
        }
        local_34._0_1_ = (byte)uVar5;
        *local_2c = (byte)local_34;
      }
      local_1c = local_2c + 1;
      *local_1c = (byte)local_30 & 0x3f;
      local_2c[2] = (byte)(local_30 >> 6);
      local_2c = local_2c + 3;
      local_1c = local_2c;
      if (pbVar4 <= local_14) goto LAB_080e9740;
      uVar6 = (uVar6 ^ (uint)*pbVar9 << 10) << 5 ^ (uint)pbVar9[3];
      uVar5 = local_18 + 1 & 1;
      *(byte **)(param_5 + ((uVar6 * 0x9f5f >> 4 & 0x3ffe) + local_18) * 4) = pbVar9 + 1;
      uVar6 = (uVar6 ^ (uint)pbVar9[1] << 10) << 5 ^ (uint)pbVar9[4];
      *(byte **)(param_5 + ((uVar6 * 0x9f5f >> 4 & 0x3ffe) + uVar5) * 4) = pbVar9 + 2;
      uVar11 = uVar5 + 1 & 1;
      uVar5 = (uVar6 ^ (uint)pbVar9[2] << 10) << 5 ^ (uint)pbVar9[5];
      *(byte **)(param_5 + ((uVar5 * 0x9f5f >> 4 & 0x3ffe) + uVar11) * 4) = pbVar9 + 3;
      uVar6 = uVar11 + 1 & 1;
      *(byte **)(param_5 +
                ((((uVar5 ^ (uint)pbVar9[3] << 10) << 5 ^ (uint)pbVar9[6]) * 0x9f5f >> 4 & 0x3ffe) +
                uVar6) * 4) = pbVar9 + 4;
      local_18 = uVar6 + 1 & 1;
      uVar6 = (uint)*local_14 << 5;
      uVar5 = (uint)local_14[1];
      pbVar7 = local_14;
    }
    uVar6 = (uVar6 ^ uVar5) << 5;
    uVar5 = (uint)pbVar7[2];
  } while( true );
}

