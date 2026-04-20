// Original: do_compress
// Cleaned: do::compress
// Address: 0x080EA1E0


undefined4 do_compress(byte *param_1,int param_2,byte *param_3,int *param_4,int param_5)

{
  undefined4 *puVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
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
  uVar6 = ((uint)*param_1 << 5 ^ (uint)param_1[1]) << 5 ^ (uint)param_1[2];
  local_18 = 1;
  *(byte **)(param_5 + (uVar6 * 0x9f5f >> 3 & 0x3ffc) * 4) = param_1;
  uVar7 = (uVar6 ^ (uint)*param_1 << 10) << 5;
  uVar6 = (uint)param_1[3];
  pbVar8 = param_1;
  local_28 = pbVar4;
  local_14 = param_1 + 1;
  do {
    while( true ) {
      pbVar9 = local_14;
      uVar7 = uVar7 ^ uVar6;
      local_3c = 4;
      local_34 = (byte *)0x0;
      local_44 = 0;
      puVar1 = (undefined4 *)(param_5 + (uVar7 * 0x9f5f >> 1 & 0xfff0));
      do {
        puVar5 = puVar1;
        pbVar10 = (byte *)*puVar5;
        if ((((param_1 <= pbVar10) && (uVar6 = (int)pbVar9 - (int)pbVar10, uVar6 != 0)) &&
            (uVar6 < 0x4000)) && (pbVar10[(int)local_34] == pbVar9[(int)local_34])) {
          if (*pbVar10 == *pbVar9) {
            if (pbVar10[1] == pbVar9[1]) {
              if (pbVar10[2] == pbVar9[2]) {
                local_14 = pbVar9 + 4;
                if (pbVar10[3] == pbVar9[3]) {
                  bVar2 = *local_14;
                  local_14 = pbVar9 + 5;
                  if (pbVar10[4] == bVar2) {
                    bVar2 = *local_14;
                    local_14 = pbVar9 + 6;
                    if (pbVar10[5] == bVar2) {
                      bVar2 = *local_14;
                      local_14 = pbVar9 + 7;
                      if (pbVar10[6] == bVar2) {
                        bVar2 = *local_14;
                        local_14 = pbVar9 + 8;
                        if ((pbVar10[7] == bVar2) &&
                           (bVar2 = *local_14, local_14 = pbVar9 + 9, pbVar10[8] == bVar2)) {
                          local_34 = (byte *)0x9;
                          *(byte **)((int)puVar5 + (local_18 * 4 - local_44)) = pbVar9;
                          local_18 = local_18 + 1 & 3;
                          local_30 = uVar6;
                          goto LAB_080ea368;
                        }
                      }
                    }
                  }
                }
                if (local_34 < local_14 + (-1 - (int)pbVar9)) {
                  local_34 = local_14 + (-1 - (int)pbVar9);
                  local_30 = uVar6;
                }
              }
            }
          }
        }
        local_44 = local_44 + 4;
        local_3c = local_3c + -1;
        puVar1 = puVar5 + 1;
      } while (local_3c != 0);
      puVar5[local_18 - 3] = pbVar9;
      local_18 = local_18 + 1 & 3;
      if (((byte *)0x3 < local_34) || ((local_34 == (byte *)0x3 && (local_30 < 0x2001)))) break;
      local_14 = pbVar8;
      if (pbVar4 <= pbVar9 + 1) goto LAB_080ea327;
      uVar7 = (uVar7 ^ (uint)*pbVar9 << 10) << 5;
      uVar6 = (uint)pbVar9[3];
      local_14 = pbVar9 + 1;
    }
LAB_080ea368:
    uVar6 = (int)pbVar9 - (int)pbVar8;
    pbVar10 = pbVar8;
    if (0 < (int)uVar6) {
      if (pbVar9 == local_28) {
        local_1c[-2] = local_1c[-2] & 0x1f;
        pbVar10 = pbVar8 + 1;
        *local_1c = *pbVar8;
        local_1c = local_1c + 1;
        local_28 = pbVar9 + 4;
      }
      else {
        bVar2 = (byte)uVar6;
        if (uVar6 < 0x20) {
          if ((uVar6 < 4) && (local_1c == local_2c)) {
            local_1c[-2] = local_1c[-2] | bVar2 * '@';
          }
          else {
            *local_1c = bVar2;
            local_1c = local_1c + 1;
          }
          do {
            bVar2 = *pbVar8;
            pbVar8 = pbVar8 + 1;
            *local_1c = bVar2;
            local_1c = local_1c + 1;
            uVar6 = uVar6 - 1;
          } while (uVar6 != 0);
        }
        else {
          if (0x117 < uVar6) {
            local_1c = (byte *)_lzo1c_store_run(local_1c,pbVar8,uVar6,uVar6);
            pbVar10 = pbVar9;
            goto LAB_080ea3ba;
          }
          *local_1c = 0;
          local_1c[1] = bVar2 - 0x20;
          local_1c = local_1c + 2;
          do {
            bVar2 = *pbVar8;
            pbVar8 = pbVar8 + 1;
            *local_1c = bVar2;
            local_1c = local_1c + 1;
            uVar6 = uVar6 - 1;
          } while (uVar6 != 0);
        }
        local_28 = pbVar9 + 4;
        pbVar10 = pbVar8;
      }
    }
LAB_080ea3ba:
    local_14 = pbVar9 + (int)local_34;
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
LAB_080ea327:
        if (0 < (int)pbVar3 - (int)local_14) {
          local_1c = (byte *)_lzo1c_store_run(local_1c,local_14,(int)pbVar3 - (int)local_14,pbVar4);
        }
        *param_4 = (int)local_1c - (int)param_3;
        return 0;
      }
      pbVar8 = pbVar10 + 1;
      do {
        pbVar9 = pbVar8;
        uVar7 = (uVar7 ^ (uint)pbVar9[-1] << 10) << 5 ^ (uint)pbVar9[2];
        *(byte **)(param_5 + (uVar7 * 0x9f5f >> 1 & 0xfff0)) = pbVar9;
        pbVar8 = pbVar9 + 1;
      } while (pbVar8 < local_14);
      uVar6 = (uint)*pbVar9 << 10;
    }
    else {
      pbVar8 = local_14 + -local_30;
      if ((local_14 < pbVar3) && (*pbVar8 == *local_14)) {
        do {
          pbVar8 = pbVar8 + 1;
          local_14 = local_14 + 1;
          if (pbVar3 <= local_14) break;
        } while (*pbVar8 == *local_14);
      }
      uVar6 = (int)local_14 - (int)pbVar10;
      local_2c = local_1c;
      if (uVar6 < 0x23) {
        local_34._0_1_ = (byte)uVar6;
        *local_1c = (byte)local_34 - 3 | 0x20;
      }
      else {
        *local_1c = 0x20;
        for (uVar6 = uVar6 - 0x22; local_2c = local_2c + 1, 0xff < uVar6; uVar6 = uVar6 - 0xff) {
          *local_2c = 0;
        }
        local_34._0_1_ = (byte)uVar6;
        *local_2c = (byte)local_34;
      }
      local_1c = local_2c + 1;
      *local_1c = (byte)local_30 & 0x3f;
      local_2c[2] = (byte)(local_30 >> 6);
      local_2c = local_2c + 3;
      local_1c = local_2c;
      if (pbVar4 <= local_14) goto LAB_080ea327;
      uVar7 = (uVar7 ^ (uint)*pbVar10 << 10) << 5 ^ (uint)pbVar10[3];
      uVar6 = local_18 + 1 & 3;
      *(byte **)(param_5 + ((uVar7 * 0x9f5f >> 3 & 0x3ffc) + local_18) * 4) = pbVar10 + 1;
      uVar7 = (uVar7 ^ (uint)pbVar10[1] << 10) << 5 ^ (uint)pbVar10[4];
      *(byte **)(param_5 + ((uVar7 * 0x9f5f >> 3 & 0x3ffc) + uVar6) * 4) = pbVar10 + 2;
      uVar6 = uVar6 + 1 & 3;
      uVar7 = (uVar7 ^ (uint)pbVar10[2] << 10) << 5 ^ (uint)pbVar10[5];
      *(byte **)(param_5 + ((uVar7 * 0x9f5f >> 3 & 0x3ffc) + uVar6) * 4) = pbVar10 + 3;
      uVar6 = uVar6 + 1 & 3;
      uVar7 = (uVar7 ^ (uint)pbVar10[3] << 10) << 5 ^ (uint)pbVar10[6];
      *(byte **)(param_5 + ((uVar7 * 0x9f5f >> 3 & 0x3ffc) + uVar6) * 4) = pbVar10 + 4;
      uVar6 = uVar6 + 1 & 3;
      uVar7 = (uVar7 ^ (uint)pbVar10[4] << 10) << 5 ^ (uint)pbVar10[7];
      *(byte **)(param_5 + ((uVar7 * 0x9f5f >> 3 & 0x3ffc) + uVar6) * 4) = pbVar10 + 5;
      uVar6 = uVar6 + 1 & 3;
      uVar7 = (uVar7 ^ (uint)pbVar10[5] << 10) << 5 ^ (uint)pbVar10[8];
      *(byte **)(param_5 + ((uVar7 * 0x9f5f >> 3 & 0x3ffc) + uVar6) * 4) = pbVar10 + 6;
      uVar6 = uVar6 + 1 & 3;
      uVar7 = (uVar7 ^ (uint)pbVar10[6] << 10) << 5 ^ (uint)pbVar10[9];
      *(byte **)(param_5 + ((uVar7 * 0x9f5f >> 3 & 0x3ffc) + uVar6) * 4) = pbVar10 + 7;
      uVar6 = uVar6 + 1 & 3;
      local_18 = uVar6 + 1 & 3;
      *(byte **)(param_5 +
                ((((uVar7 ^ (uint)pbVar10[7] << 10) << 5 ^ (uint)pbVar10[10]) * 0x9f5f >> 3 & 0x3ffc
                 ) + uVar6) * 4) = pbVar10 + 8;
      uVar7 = (uint)*local_14 << 5;
      uVar6 = (uint)local_14[1];
      pbVar8 = local_14;
    }
    uVar7 = (uVar7 ^ uVar6) << 5;
    uVar6 = (uint)pbVar8[2];
  } while( true );
}

