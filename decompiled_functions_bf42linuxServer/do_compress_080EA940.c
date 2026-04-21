// Original: do_compress
// Cleaned: do::compress
// Address: 0x080EA940


undefined4 do_compress(byte *param_1,int param_2,byte *param_3,int *param_4,int param_5)

{
  undefined4 *puVar1;
  byte *pbVar2;
  byte bVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  int local_3c;
  undefined4 *local_34;
  byte *local_30;
  uint local_2c;
  byte *local_28;
  byte *local_24;
  byte *local_18;
  uint local_14;
  
  pbVar4 = param_1 + param_2;
  local_28 = param_3 + 1;
  pbVar5 = pbVar4 + -9;
  local_18 = param_3;
  uVar8 = ((uint)*param_1 << 5 ^ (uint)param_1[1]) << 5 ^ (uint)param_1[2];
  local_14 = 1;
  *(byte **)(param_5 + (uVar8 * 0x9f5f >> 3 & 0x3ffc) * 4) = param_1;
  pbVar9 = param_1;
  pbVar10 = param_1 + 1;
  local_24 = pbVar5;
LAB_080ea9ac:
  pbVar11 = pbVar10;
  uVar8 = uVar8 ^ (uint)pbVar11[-1] << 10;
  bVar3 = pbVar11[2];
  do {
    uVar8 = uVar8 << 5 ^ (uint)bVar3;
    local_3c = 4;
    local_30 = (byte *)0x0;
    puVar1 = (undefined4 *)((uVar8 * 0x9f5f >> 1 & 0xfff0) + param_5);
    do {
      local_34 = puVar1;
      pbVar10 = (byte *)*local_34;
      pbVar2 = local_30;
      uVar6 = local_2c;
      if (((pbVar10 < param_1) || (uVar7 = (int)pbVar11 - (int)pbVar10, uVar7 == 0)) ||
         (0x3fff < uVar7)) {
        *local_34 = pbVar11;
      }
      else if (pbVar10[(int)local_30] == pbVar11[(int)local_30]) {
        if (*pbVar10 == *pbVar11) {
          if (pbVar10[1] == pbVar11[1]) {
            if (pbVar10[2] == pbVar11[2]) {
              pbVar12 = pbVar11 + 4;
              if (pbVar10[3] == pbVar11[3]) {
                bVar3 = *pbVar12;
                pbVar12 = pbVar11 + 5;
                if (pbVar10[4] == bVar3) {
                  bVar3 = *pbVar12;
                  pbVar12 = pbVar11 + 6;
                  if (pbVar10[5] == bVar3) {
                    bVar3 = *pbVar12;
                    pbVar12 = pbVar11 + 7;
                    if (pbVar10[6] == bVar3) {
                      bVar3 = *pbVar12;
                      pbVar12 = pbVar11 + 8;
                      if ((pbVar10[7] == bVar3) &&
                         (bVar3 = *pbVar12, pbVar12 = pbVar11 + 9, pbVar10[8] == bVar3)) {
                        if ((local_30 < (byte *)0x9) || (uVar7 < local_2c)) {
                          local_30 = (byte *)0x9;
                          pbVar2 = local_30;
                          uVar6 = uVar7;
                        }
                        goto LAB_080eaa15;
                      }
                    }
                  }
                }
              }
              pbVar12 = pbVar12 + (-1 - (int)pbVar11);
              pbVar2 = pbVar12;
              uVar6 = uVar7;
              if (((pbVar12 <= local_30) &&
                  (pbVar2 = local_30, uVar6 = local_2c, pbVar12 == local_30)) && (uVar7 < local_2c))
              {
                uVar6 = uVar7;
              }
            }
          }
        }
      }
LAB_080eaa15:
      local_2c = uVar6;
      local_30 = pbVar2;
      local_3c = local_3c + -1;
      puVar1 = local_34 + 1;
    } while (local_3c != 0);
    local_34[local_14 - 3] = pbVar11;
    local_14 = local_14 + 1 & 3;
    if ((local_30 < (byte *)0x4) && ((local_30 != (byte *)0x3 || (0x2000 < local_2c)))) break;
    uVar6 = (int)pbVar11 - (int)pbVar9;
    pbVar10 = pbVar9;
    if (0 < (int)uVar6) {
      if (pbVar11 == local_24) {
        local_24 = pbVar11 + 4;
        local_18[-2] = local_18[-2] & 0x1f;
        pbVar10 = pbVar9 + 1;
        *local_18 = *pbVar9;
        local_18 = local_18 + 1;
      }
      else {
        bVar3 = (byte)uVar6;
        if (uVar6 < 0x20) {
          if ((uVar6 < 4) && (local_18 == local_28)) {
            local_18[-2] = local_18[-2] | bVar3 * '@';
          }
          else {
            *local_18 = bVar3;
            local_18 = local_18 + 1;
          }
          do {
            bVar3 = *pbVar9;
            pbVar9 = pbVar9 + 1;
            *local_18 = bVar3;
            local_18 = local_18 + 1;
            uVar6 = uVar6 - 1;
          } while (uVar6 != 0);
        }
        else {
          if (0x117 < uVar6) {
            local_18 = (byte *)_lzo1c_store_run(local_18,pbVar9,uVar6,uVar6);
            pbVar10 = pbVar11;
            goto LAB_080eaadb;
          }
          *local_18 = 0;
          local_18[1] = bVar3 - 0x20;
          local_18 = local_18 + 2;
          do {
            bVar3 = *pbVar9;
            pbVar9 = pbVar9 + 1;
            *local_18 = bVar3;
            local_18 = local_18 + 1;
            uVar6 = uVar6 - 1;
          } while (uVar6 != 0);
        }
        local_24 = pbVar11 + 4;
        pbVar10 = pbVar9;
      }
    }
LAB_080eaadb:
    pbVar11 = pbVar11 + (int)local_30;
    if (local_30 < (byte *)0x9) {
      if (local_2c < 0x2001) {
        local_2c = local_2c - 1;
        *local_18 = ((byte)local_30 + -1) * ' ' | (byte)local_2c & 0x1f;
        local_18[1] = (byte)(local_2c >> 5);
        local_18 = local_18 + 2;
      }
      else {
        *local_18 = (byte)local_30 - 3 | 0x20;
        local_18[1] = (byte)local_2c & 0x3f;
        local_18[2] = (byte)(local_2c >> 6);
        local_28 = local_18 + 3;
        local_18 = local_28;
      }
      if (pbVar5 <= pbVar11) goto LAB_080eaa4a;
      pbVar9 = pbVar10 + 1;
      do {
        uVar8 = (uVar8 ^ (uint)pbVar9[-1] << 10) << 5 ^ (uint)pbVar9[2];
        *(byte **)(param_5 + (uVar8 * 0x9f5f >> 1 & 0xfff0)) = pbVar9;
        pbVar9 = pbVar9 + 1;
      } while (pbVar9 < pbVar11);
    }
    else {
      pbVar9 = pbVar11 + -local_2c;
      if ((pbVar11 < pbVar4) && (*pbVar9 == *pbVar11)) {
        do {
          pbVar11 = pbVar11 + 1;
          pbVar9 = pbVar9 + 1;
          if (pbVar4 <= pbVar11) break;
        } while (*pbVar9 == *pbVar11);
      }
      uVar6 = (int)pbVar11 - (int)pbVar10;
      local_28 = local_18;
      if (uVar6 < 0x23) {
        local_30._0_1_ = (byte)uVar6;
        *local_18 = (byte)local_30 - 3 | 0x20;
      }
      else {
        *local_18 = 0x20;
        for (uVar6 = uVar6 - 0x22; local_28 = local_28 + 1, 0xff < uVar6; uVar6 = uVar6 - 0xff) {
          *local_28 = 0;
        }
        local_30._0_1_ = (byte)uVar6;
        *local_28 = (byte)local_30;
      }
      local_18 = local_28 + 1;
      *local_18 = (byte)local_2c & 0x3f;
      local_28[2] = (byte)(local_2c >> 6);
      local_28 = local_28 + 3;
      local_18 = local_28;
      if (pbVar5 <= pbVar11) goto LAB_080eaa4a;
      pbVar9 = pbVar10 + 1;
      do {
        uVar8 = (uVar8 ^ (uint)pbVar9[-1] << 10) << 5 ^ (uint)pbVar9[2];
        *(byte **)(param_5 + (uVar8 * 0x9f5f >> 1 & 0xfff0)) = pbVar9;
        pbVar9 = pbVar9 + 1;
      } while (pbVar9 < pbVar11);
    }
    uVar8 = uVar8 ^ (uint)pbVar9[-1] << 10;
    bVar3 = pbVar9[2];
  } while( true );
  pbVar10 = pbVar11 + 1;
  pbVar11 = pbVar9;
  if (pbVar5 <= pbVar10) {
LAB_080eaa4a:
    if (0 < (int)pbVar4 - (int)pbVar11) {
      local_18 = (byte *)_lzo1c_store_run(local_18,pbVar11,(int)pbVar4 - (int)pbVar11,uVar8);
    }
    *param_4 = (int)local_18 - (int)param_3;
    return 0;
  }
  goto LAB_080ea9ac;
}

