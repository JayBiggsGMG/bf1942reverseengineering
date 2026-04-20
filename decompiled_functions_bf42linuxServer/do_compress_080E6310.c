// Original: do_compress
// Cleaned: do::compress
// Address: 0x080E6310


undefined4 do_compress(byte *param_1,int param_2,byte *param_3,int *param_4,void *param_5)

{
  undefined4 *puVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  int local_38;
  undefined4 *local_30;
  byte *local_2c;
  uint local_28;
  byte *local_24;
  byte *local_18;
  uint local_14;
  
  pbVar3 = param_1 + param_2;
  pbVar4 = pbVar3 + -9;
  memset(param_5,0,0x10000);
  local_18 = param_3;
  uVar8 = ((uint)*param_1 << 5 ^ (uint)param_1[1]) << 5 ^ (uint)param_1[2];
  local_14 = 1;
  *(byte **)((int)param_5 + (uVar8 * 0x9f5f >> 3 & 0x3ffc) * 4) = param_1;
  pbVar9 = param_1 + 1;
  local_24 = pbVar4;
LAB_080e6387:
  pbVar10 = pbVar9;
  uVar8 = uVar8 ^ (uint)pbVar10[-1] << 10;
  bVar2 = pbVar10[2];
  do {
    uVar8 = uVar8 << 5 ^ (uint)bVar2;
    local_38 = 4;
    local_2c = (byte *)0x0;
    puVar1 = (undefined4 *)((uVar8 * 0x9f5f >> 1 & 0xfff0) + (int)param_5);
    do {
      local_30 = puVar1;
      pbVar9 = (byte *)*local_30;
      pbVar6 = local_2c;
      uVar5 = local_28;
      if ((pbVar9 == (byte *)0x0) || (uVar7 = (int)pbVar10 - (int)pbVar9, 0xffff < uVar7)) {
        *local_30 = pbVar10;
      }
      else if (pbVar9[(int)local_2c] == pbVar10[(int)local_2c]) {
        if (*pbVar9 == *pbVar10) {
          if (pbVar9[1] == pbVar10[1]) {
            if (pbVar9[2] == pbVar10[2]) {
              pbVar11 = pbVar10 + 4;
              if (pbVar9[3] == pbVar10[3]) {
                bVar2 = *pbVar11;
                pbVar11 = pbVar10 + 5;
                if (pbVar9[4] == bVar2) {
                  bVar2 = *pbVar11;
                  pbVar11 = pbVar10 + 6;
                  if (pbVar9[5] == bVar2) {
                    bVar2 = *pbVar11;
                    pbVar11 = pbVar10 + 7;
                    if (pbVar9[6] == bVar2) {
                      bVar2 = *pbVar11;
                      pbVar11 = pbVar10 + 8;
                      if ((pbVar9[7] == bVar2) &&
                         (bVar2 = *pbVar11, pbVar11 = pbVar10 + 9, pbVar9[8] == bVar2)) {
                        if ((local_2c < (byte *)0x9) || (uVar7 < local_28)) {
                          local_2c = (byte *)0x9;
                          pbVar6 = local_2c;
                          uVar5 = uVar7;
                        }
                        goto LAB_080e63f1;
                      }
                    }
                  }
                }
              }
              pbVar11 = pbVar11 + (-1 - (int)pbVar10);
              pbVar6 = pbVar11;
              uVar5 = uVar7;
              if (((pbVar11 <= local_2c) &&
                  (pbVar6 = local_2c, uVar5 = local_28, pbVar11 == local_2c)) && (uVar7 < local_28))
              {
                uVar5 = uVar7;
              }
            }
          }
        }
      }
LAB_080e63f1:
      local_28 = uVar5;
      local_2c = pbVar6;
      local_38 = local_38 + -1;
      puVar1 = local_30 + 1;
    } while (local_38 != 0);
    local_30[local_14 - 3] = pbVar10;
    local_14 = local_14 + 1 & 3;
    if ((local_2c < (byte *)0x4) && ((local_2c != (byte *)0x3 || (0x2000 < local_28)))) break;
    uVar5 = (int)pbVar10 - (int)param_1;
    pbVar9 = param_1;
    if (0 < (int)uVar5) {
      if (pbVar10 == local_24) {
        local_24 = pbVar10 + 4;
        local_18[-2] = local_18[-2] & 0x1f;
        pbVar9 = param_1 + 1;
        *local_18 = *param_1;
        local_18 = local_18 + 1;
      }
      else {
        if (uVar5 < 0x20) {
          *local_18 = (byte)uVar5;
          local_18 = local_18 + 1;
          do {
            bVar2 = *param_1;
            param_1 = param_1 + 1;
            *local_18 = bVar2;
            local_18 = local_18 + 1;
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
        }
        else {
          if (0x117 < uVar5) {
            local_18 = (byte *)_lzo1b_store_run(local_18,param_1,uVar5,uVar5);
            pbVar9 = pbVar10;
            goto LAB_080e64a5;
          }
          *local_18 = 0;
          local_18[1] = (byte)uVar5 - 0x20;
          local_18 = local_18 + 2;
          do {
            bVar2 = *param_1;
            param_1 = param_1 + 1;
            *local_18 = bVar2;
            local_18 = local_18 + 1;
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
        }
        local_24 = pbVar10 + 4;
        pbVar9 = param_1;
      }
    }
LAB_080e64a5:
    pbVar10 = pbVar10 + (int)local_2c;
    bVar2 = (byte)(local_28 >> 8);
    if (local_2c < (byte *)0x9) {
      if (local_28 < 0x2001) {
        local_28 = local_28 - 1;
        *local_18 = ((byte)local_2c + -1) * ' ' | (byte)local_28 & 0x1f;
        local_18[1] = (byte)(local_28 >> 5);
        local_18 = local_18 + 2;
      }
      else {
        *local_18 = (byte)local_2c - 3 | 0x20;
        local_18[1] = (byte)local_28;
        local_18[2] = bVar2;
        local_18 = local_18 + 3;
      }
      if (pbVar4 <= pbVar10) goto LAB_080e6426;
      param_1 = pbVar9 + 1;
      do {
        uVar8 = (uVar8 ^ (uint)param_1[-1] << 10) << 5 ^ (uint)param_1[2];
        *(byte **)((int)param_5 + (uVar8 * 0x9f5f >> 1 & 0xfff0)) = param_1;
        param_1 = param_1 + 1;
      } while (param_1 < pbVar10);
    }
    else {
      pbVar6 = pbVar10 + -local_28;
      if ((pbVar10 < pbVar3) && (*pbVar6 == *pbVar10)) {
        do {
          pbVar10 = pbVar10 + 1;
          pbVar6 = pbVar6 + 1;
          if (pbVar3 <= pbVar10) break;
        } while (*pbVar6 == *pbVar10);
      }
      uVar5 = (int)pbVar10 - (int)pbVar9;
      pbVar6 = local_18;
      if (uVar5 < 0x23) {
        local_2c._0_1_ = (byte)uVar5;
        *local_18 = (byte)local_2c - 3 | 0x20;
      }
      else {
        *local_18 = 0x20;
        for (uVar5 = uVar5 - 0x22; pbVar6 = pbVar6 + 1, 0xff < uVar5; uVar5 = uVar5 - 0xff) {
          *pbVar6 = 0;
        }
        local_2c._0_1_ = (byte)uVar5;
        *pbVar6 = (byte)local_2c;
      }
      local_18 = pbVar6 + 1;
      *local_18 = (byte)local_28;
      pbVar6[2] = bVar2;
      local_18 = pbVar6 + 3;
      if (pbVar4 <= pbVar10) goto LAB_080e6426;
      param_1 = pbVar9 + 1;
      do {
        uVar8 = (uVar8 ^ (uint)param_1[-1] << 10) << 5 ^ (uint)param_1[2];
        *(byte **)((int)param_5 + (uVar8 * 0x9f5f >> 1 & 0xfff0)) = param_1;
        param_1 = param_1 + 1;
      } while (param_1 < pbVar10);
    }
    uVar8 = uVar8 ^ (uint)param_1[-1] << 10;
    bVar2 = param_1[2];
  } while( true );
  pbVar9 = pbVar10 + 1;
  pbVar10 = param_1;
  if (pbVar4 <= pbVar9) {
LAB_080e6426:
    if (0 < (int)pbVar3 - (int)pbVar10) {
      local_18 = (byte *)_lzo1b_store_run(local_18,pbVar10,(int)pbVar3 - (int)pbVar10,uVar8);
    }
    *param_4 = (int)local_18 - (int)param_3;
    return 0;
  }
  goto LAB_080e6387;
}

