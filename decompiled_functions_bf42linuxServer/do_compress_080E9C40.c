// Original: do_compress
// Cleaned: do::compress
// Address: 0x080E9C40


undefined4 do_compress(byte *param_1,int param_2,byte *param_3,int *param_4,int param_5)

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
  int local_44;
  int local_3c;
  byte *local_34;
  uint local_30;
  byte *local_2c;
  byte *local_28;
  byte *local_24;
  byte *local_18;
  uint local_14;
  
  pbVar3 = param_1 + param_2;
  pbVar4 = pbVar3 + -9;
  local_2c = param_3 + 1;
  local_18 = param_3;
  local_24 = param_1;
  pbVar9 = param_1 + 1;
  local_14 = 1;
  uVar8 = ((uint)*param_1 << 5 ^ (uint)param_1[1]) << 5 ^ (uint)param_1[2];
  *(byte **)(param_5 + (uVar8 * 0x9f5f >> 3 & 0x3ffc) * 4) = param_1;
  local_28 = pbVar4;
  do {
    uVar5 = (uint)pbVar9[-1] << 10;
    while( true ) {
      uVar8 = (uVar8 ^ uVar5) << 5 ^ (uint)pbVar9[2];
      local_3c = 4;
      local_34 = (byte *)0x0;
      local_44 = 0;
      puVar1 = (undefined4 *)(param_5 + (uVar8 * 0x9f5f >> 1 & 0xfff0));
      do {
        puVar7 = puVar1;
        pbVar6 = (byte *)*puVar7;
        if ((((param_1 <= pbVar6) && (uVar5 = (int)pbVar9 - (int)pbVar6, uVar5 != 0)) &&
            (uVar5 < 0x4000)) && (pbVar6[(int)local_34] == pbVar9[(int)local_34])) {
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
                          local_34 = (byte *)0x9;
                          *(byte **)((int)puVar7 + (local_14 * 4 - local_44)) = pbVar9;
                          local_14 = local_14 + 1 & 3;
                          local_30 = uVar5;
                          goto LAB_080e9da2;
                        }
                      }
                    }
                  }
                }
                if (local_34 < pbVar10 + (-1 - (int)pbVar9)) {
                  local_34 = pbVar10 + (-1 - (int)pbVar9);
                  local_30 = uVar5;
                }
              }
            }
          }
        }
        local_44 = local_44 + 4;
        local_3c = local_3c + -1;
        puVar1 = puVar7 + 1;
      } while (local_3c != 0);
      puVar7[local_14 - 3] = pbVar9;
      local_14 = local_14 + 1 & 3;
      if ((local_34 < (byte *)0x4) && ((local_34 != (byte *)0x3 || (0x2000 < local_30)))) break;
LAB_080e9da2:
      uVar5 = (int)pbVar9 - (int)local_24;
      if (0 < (int)uVar5) {
        if (pbVar9 == local_28) {
          local_18[-2] = local_18[-2] & 0x1f;
          bVar2 = *local_24;
          local_24 = local_24 + 1;
          *local_18 = bVar2;
          local_18 = local_18 + 1;
        }
        else {
          bVar2 = (byte)uVar5;
          if (uVar5 < 0x20) {
            if ((uVar5 < 4) && (local_18 == local_2c)) {
              local_18[-2] = local_18[-2] | bVar2 * '@';
            }
            else {
              *local_18 = bVar2;
              local_18 = local_18 + 1;
            }
            do {
              *local_18 = *local_24;
              local_18 = local_18 + 1;
              local_24 = local_24 + 1;
              uVar5 = uVar5 - 1;
            } while (uVar5 != 0);
          }
          else {
            if (0x117 < uVar5) {
              local_18 = (byte *)_lzo1c_store_run(local_18,local_24,uVar5,uVar5);
              local_24 = pbVar9;
              goto LAB_080e9dfe;
            }
            *local_18 = 0;
            local_18[1] = bVar2 - 0x20;
            local_18 = local_18 + 2;
            do {
              *local_18 = *local_24;
              local_18 = local_18 + 1;
              local_24 = local_24 + 1;
              uVar5 = uVar5 - 1;
            } while (uVar5 != 0);
          }
        }
        local_28 = pbVar9 + 4;
      }
LAB_080e9dfe:
      pbVar9 = pbVar9 + (int)local_34;
      if (local_34 < (byte *)0x9) {
        if (local_30 < 0x2001) {
          local_30 = local_30 - 1;
          *local_18 = ((byte)local_34 + -1) * ' ' | (byte)local_30 & 0x1f;
          local_18[1] = (byte)(local_30 >> 5);
          local_18 = local_18 + 2;
        }
        else {
          *local_18 = (byte)local_34 - 3 | 0x20;
          local_18[1] = (byte)local_30 & 0x3f;
          local_18[2] = (byte)(local_30 >> 6);
          local_2c = local_18 + 3;
          local_18 = local_2c;
        }
        pbVar6 = pbVar9;
        if (pbVar4 <= pbVar9) goto LAB_080e9d5b;
        uVar8 = (uVar8 ^ (uint)*local_24 << 10) << 5 ^ (uint)local_24[3];
        *(byte **)(param_5 + ((uVar8 * 0x9f5f >> 3 & 0x3ffc) + local_14) * 4) = local_24 + 1;
        local_14 = local_14 + 1 & 3;
        *(byte **)(param_5 +
                  ((((uVar8 ^ (uint)local_24[1] << 10) << 5 ^ (uint)local_24[4]) * 0x9f5f >> 3 &
                   0x3ffc) + local_14) * 4) = local_24 + 2;
      }
      else {
        pbVar6 = pbVar9 + -local_30;
        if ((pbVar9 < pbVar3) && (*pbVar6 == *pbVar9)) {
          do {
            pbVar9 = pbVar9 + 1;
            pbVar6 = pbVar6 + 1;
            if (pbVar3 <= pbVar9) break;
          } while (*pbVar6 == *pbVar9);
        }
        uVar5 = (int)pbVar9 - (int)local_24;
        local_2c = local_18;
        if (uVar5 < 0x23) {
          local_34._0_1_ = (byte)uVar5;
          *local_18 = (byte)local_34 - 3 | 0x20;
        }
        else {
          *local_18 = 0x20;
          for (uVar5 = uVar5 - 0x22; local_2c = local_2c + 1, 0xff < uVar5; uVar5 = uVar5 - 0xff) {
            *local_2c = 0;
          }
          local_34._0_1_ = (byte)uVar5;
          *local_2c = (byte)local_34;
        }
        local_18 = local_2c + 1;
        *local_18 = (byte)local_30 & 0x3f;
        local_2c[2] = (byte)(local_30 >> 6);
        local_2c = local_2c + 3;
        pbVar6 = pbVar9;
        local_18 = local_2c;
        if (pbVar4 <= pbVar9) goto LAB_080e9d5b;
        uVar8 = (uVar8 ^ (uint)*local_24 << 10) << 5 ^ (uint)local_24[3];
        *(byte **)(param_5 + ((uVar8 * 0x9f5f >> 3 & 0x3ffc) + local_14) * 4) = local_24 + 1;
        local_14 = local_14 + 1 & 3;
        *(byte **)(param_5 +
                  ((((uVar8 ^ (uint)local_24[1] << 10) << 5 ^ (uint)local_24[4]) * 0x9f5f >> 3 &
                   0x3ffc) + local_14) * 4) = local_24 + 2;
      }
      local_14 = local_14 + 1 & 3;
      uVar5 = (uint)pbVar9[1];
      uVar8 = (uint)*pbVar9 << 5;
      local_24 = pbVar9;
    }
    pbVar9 = pbVar9 + 1;
    pbVar6 = local_24;
  } while (pbVar9 < pbVar4);
LAB_080e9d5b:
  local_24 = pbVar6;
  if (0 < (int)pbVar3 - (int)local_24) {
    local_18 = (byte *)_lzo1c_store_run(local_18,local_24,(int)pbVar3 - (int)local_24,uVar8);
  }
  *param_4 = (int)local_18 - (int)param_3;
  return 0;
}

