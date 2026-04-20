// Original: do_compress
// Cleaned: do::compress
// Address: 0x080E5BD0


undefined4 do_compress(byte *param_1,int param_2,byte *param_3,int *param_4,void *param_5)

{
  undefined4 *puVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  int local_40;
  int local_38;
  byte *local_30;
  uint local_2c;
  byte *local_28;
  byte *local_1c;
  uint local_18;
  byte *local_14;
  
  pbVar3 = param_1 + param_2;
  pbVar4 = pbVar3 + -9;
  memset(param_5,0,0x10000);
  local_1c = param_3;
  uVar8 = ((uint)*param_1 << 5 ^ (uint)param_1[1]) << 5 ^ (uint)param_1[2];
  local_18 = 1;
  *(byte **)((int)param_5 + (uVar8 * 0x9f5f >> 3 & 0x3ffc) * 4) = param_1;
  uVar9 = (uVar8 ^ (uint)*param_1 << 10) << 5;
  uVar8 = (uint)param_1[3];
  local_28 = pbVar4;
  local_14 = param_1 + 1;
  do {
    while( true ) {
      pbVar6 = local_14;
      uVar9 = uVar9 ^ uVar8;
      local_38 = 4;
      local_30 = (byte *)0x0;
      local_40 = 0;
      puVar1 = (undefined4 *)((int)param_5 + (uVar9 * 0x9f5f >> 1 & 0xfff0));
      do {
        puVar7 = puVar1;
        pbVar10 = (byte *)*puVar7;
        pbVar5 = pbVar4;
        if (((pbVar10 != (byte *)0x0) && (uVar8 = (int)pbVar6 - (int)pbVar10, uVar8 < 0x10000)) &&
           (pbVar10[(int)local_30] == pbVar6[(int)local_30])) {
          if (*pbVar10 == *pbVar6) {
            if (pbVar10[1] == pbVar6[1]) {
              if (pbVar10[2] == pbVar6[2]) {
                local_14 = pbVar6 + 4;
                if (pbVar10[3] == pbVar6[3]) {
                  bVar2 = *local_14;
                  local_14 = pbVar6 + 5;
                  if (pbVar10[4] == bVar2) {
                    bVar2 = *local_14;
                    local_14 = pbVar6 + 6;
                    if (pbVar10[5] == bVar2) {
                      bVar2 = *local_14;
                      local_14 = pbVar6 + 7;
                      if (pbVar10[6] == bVar2) {
                        bVar2 = *local_14;
                        local_14 = pbVar6 + 8;
                        if ((pbVar10[7] == bVar2) &&
                           (bVar2 = *local_14, local_14 = pbVar6 + 9, pbVar10[8] == bVar2)) {
                          local_30 = (byte *)0x9;
                          *(byte **)((int)puVar7 + (local_18 * 4 - local_40)) = pbVar6;
                          local_18 = local_18 + 1 & 3;
                          local_2c = uVar8;
                          goto LAB_080e5d60;
                        }
                      }
                    }
                  }
                }
                if (local_30 < local_14 + (-1 - (int)pbVar6)) {
                  local_30 = local_14 + (-1 - (int)pbVar6);
                  local_2c = uVar8;
                }
              }
            }
          }
        }
        local_40 = local_40 + 4;
        local_38 = local_38 + -1;
        puVar1 = puVar7 + 1;
      } while (local_38 != 0);
      puVar7[local_18 - 3] = pbVar6;
      local_18 = local_18 + 1 & 3;
      if (((byte *)0x3 < local_30) || ((local_30 == (byte *)0x3 && (local_2c < 0x2001)))) break;
      local_14 = param_1;
      if (pbVar4 <= pbVar6 + 1) goto LAB_080e5d1f;
      uVar9 = (uVar9 ^ (uint)*pbVar6 << 10) << 5;
      uVar8 = (uint)pbVar6[3];
      local_14 = pbVar6 + 1;
    }
LAB_080e5d60:
    uVar8 = (int)pbVar6 - (int)param_1;
    pbVar10 = param_1;
    if (0 < (int)uVar8) {
      if (pbVar6 == local_28) {
        local_1c[-2] = local_1c[-2] & 0x1f;
        pbVar10 = param_1 + 1;
        *local_1c = *param_1;
        local_1c = local_1c + 1;
        local_28 = pbVar6 + 4;
      }
      else {
        if (uVar8 < 0x20) {
          *local_1c = (byte)uVar8;
          local_1c = local_1c + 1;
          do {
            bVar2 = *param_1;
            param_1 = param_1 + 1;
            *local_1c = bVar2;
            local_1c = local_1c + 1;
            uVar8 = uVar8 - 1;
          } while (uVar8 != 0);
        }
        else {
          if (0x117 < uVar8) {
            local_1c = (byte *)_lzo1b_store_run(local_1c,param_1,uVar8,uVar8);
            pbVar10 = pbVar6;
            goto LAB_080e5da8;
          }
          *local_1c = 0;
          local_1c[1] = (byte)uVar8 - 0x20;
          local_1c = local_1c + 2;
          do {
            bVar2 = *param_1;
            param_1 = param_1 + 1;
            *local_1c = bVar2;
            local_1c = local_1c + 1;
            uVar8 = uVar8 - 1;
          } while (uVar8 != 0);
        }
        local_28 = pbVar6 + 4;
        pbVar10 = param_1;
      }
    }
LAB_080e5da8:
    local_14 = pbVar6 + (int)local_30;
    bVar2 = (byte)(local_2c >> 8);
    if (local_30 < (byte *)0x9) {
      if (local_2c < 0x2001) {
        local_2c = local_2c - 1;
        *local_1c = ((byte)local_30 + -1) * ' ' | (byte)local_2c & 0x1f;
        local_1c[1] = (byte)(local_2c >> 5);
        pbVar5 = local_1c + 2;
        local_1c = pbVar5;
      }
      else {
        *local_1c = (byte)local_30 - 3 | 0x20;
        pbVar5 = (byte *)(local_2c & 0xff);
        local_1c[1] = (byte)local_2c;
        local_1c[2] = bVar2;
        local_1c = local_1c + 3;
      }
      if (pbVar4 <= local_14) {
LAB_080e5d1f:
        if (0 < (int)pbVar3 - (int)local_14) {
          local_1c = (byte *)_lzo1b_store_run(local_1c,local_14,(int)pbVar3 - (int)local_14,pbVar5);
        }
        *param_4 = (int)local_1c - (int)param_3;
        return 0;
      }
      param_1 = pbVar10 + 1;
      do {
        pbVar6 = param_1;
        uVar9 = (uVar9 ^ (uint)pbVar6[-1] << 10) << 5 ^ (uint)pbVar6[2];
        *(byte **)((int)param_5 + (uVar9 * 0x9f5f >> 1 & 0xfff0)) = pbVar6;
        param_1 = pbVar6 + 1;
      } while (param_1 < local_14);
      uVar8 = (uint)*pbVar6 << 10;
    }
    else {
      pbVar6 = local_14 + -local_2c;
      if ((local_14 < pbVar3) && (*pbVar6 == *local_14)) {
        do {
          pbVar6 = pbVar6 + 1;
          local_14 = local_14 + 1;
          if (pbVar3 <= local_14) break;
        } while (*pbVar6 == *local_14);
      }
      uVar8 = (int)local_14 - (int)pbVar10;
      pbVar6 = local_1c;
      if (uVar8 < 0x23) {
        local_30._0_1_ = (byte)uVar8;
        *local_1c = (byte)local_30 - 3 | 0x20;
      }
      else {
        *local_1c = 0x20;
        for (uVar8 = uVar8 - 0x22; pbVar6 = pbVar6 + 1, 0xff < uVar8; uVar8 = uVar8 - 0xff) {
          *pbVar6 = 0;
        }
        local_30._0_1_ = (byte)uVar8;
        *pbVar6 = (byte)local_30;
      }
      local_1c = pbVar6 + 1;
      *local_1c = (byte)local_2c;
      pbVar6[2] = bVar2;
      local_1c = pbVar6 + 3;
      if (pbVar4 <= local_14) goto LAB_080e5d1f;
      uVar9 = (uVar9 ^ (uint)*pbVar10 << 10) << 5 ^ (uint)pbVar10[3];
      uVar8 = local_18 + 1 & 3;
      *(byte **)((int)param_5 + ((uVar9 * 0x9f5f >> 3 & 0x3ffc) + local_18) * 4) = pbVar10 + 1;
      uVar9 = (uVar9 ^ (uint)pbVar10[1] << 10) << 5 ^ (uint)pbVar10[4];
      *(byte **)((int)param_5 + ((uVar9 * 0x9f5f >> 3 & 0x3ffc) + uVar8) * 4) = pbVar10 + 2;
      uVar8 = uVar8 + 1 & 3;
      uVar9 = (uVar9 ^ (uint)pbVar10[2] << 10) << 5 ^ (uint)pbVar10[5];
      *(byte **)((int)param_5 + ((uVar9 * 0x9f5f >> 3 & 0x3ffc) + uVar8) * 4) = pbVar10 + 3;
      uVar8 = uVar8 + 1 & 3;
      uVar9 = (uVar9 ^ (uint)pbVar10[3] << 10) << 5 ^ (uint)pbVar10[6];
      *(byte **)((int)param_5 + ((uVar9 * 0x9f5f >> 3 & 0x3ffc) + uVar8) * 4) = pbVar10 + 4;
      uVar8 = uVar8 + 1 & 3;
      uVar9 = (uVar9 ^ (uint)pbVar10[4] << 10) << 5 ^ (uint)pbVar10[7];
      *(byte **)((int)param_5 + ((uVar9 * 0x9f5f >> 3 & 0x3ffc) + uVar8) * 4) = pbVar10 + 5;
      uVar8 = uVar8 + 1 & 3;
      uVar9 = (uVar9 ^ (uint)pbVar10[5] << 10) << 5 ^ (uint)pbVar10[8];
      *(byte **)((int)param_5 + ((uVar9 * 0x9f5f >> 3 & 0x3ffc) + uVar8) * 4) = pbVar10 + 6;
      uVar8 = uVar8 + 1 & 3;
      uVar9 = (uVar9 ^ (uint)pbVar10[6] << 10) << 5 ^ (uint)pbVar10[9];
      *(byte **)((int)param_5 + ((uVar9 * 0x9f5f >> 3 & 0x3ffc) + uVar8) * 4) = pbVar10 + 7;
      uVar8 = uVar8 + 1 & 3;
      local_18 = uVar8 + 1 & 3;
      *(byte **)((int)param_5 +
                ((((uVar9 ^ (uint)pbVar10[7] << 10) << 5 ^ (uint)pbVar10[10]) * 0x9f5f >> 3 & 0x3ffc
                 ) + uVar8) * 4) = pbVar10 + 8;
      uVar9 = (uint)*local_14 << 5;
      uVar8 = (uint)local_14[1];
      param_1 = local_14;
    }
    uVar9 = (uVar9 ^ uVar8) << 5;
    uVar8 = (uint)param_1[2];
  } while( true );
}

