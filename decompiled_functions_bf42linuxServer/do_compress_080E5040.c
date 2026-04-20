// Original: do_compress
// Cleaned: do::compress
// Address: 0x080E5040


undefined4 do_compress(byte *param_1,int param_2,byte *param_3,int *param_4,void *param_5)

{
  undefined4 *puVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  uint uVar10;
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
  uVar7 = ((uint)*param_1 << 5 ^ (uint)param_1[1]) << 5 ^ (uint)param_1[2];
  local_18 = 1;
  *(byte **)((int)param_5 + (uVar7 * 0x9f5f >> 4 & 0x3ffe) * 4) = param_1;
  local_28 = pbVar4;
  pbVar8 = param_1 + 1;
  do {
    local_14 = pbVar8;
    uVar7 = uVar7 ^ (uint)local_14[-1] << 10;
    bVar2 = local_14[2];
    while( true ) {
      pbVar6 = local_14;
      uVar7 = uVar7 << 5 ^ (uint)bVar2;
      local_38 = 2;
      local_30 = (byte *)0x0;
      local_40 = 0;
      puVar1 = (undefined4 *)((int)param_5 + (uVar7 * 0x9f5f >> 2 & 0xfff8));
      do {
        puVar9 = puVar1;
        pbVar8 = (byte *)*puVar9;
        if (((pbVar8 != (byte *)0x0) && (uVar5 = (int)pbVar6 - (int)pbVar8, uVar5 < 0x10000)) &&
           (pbVar8[(int)local_30] == pbVar6[(int)local_30])) {
          if (*pbVar8 == *pbVar6) {
            if (pbVar8[1] == pbVar6[1]) {
              if (pbVar8[2] == pbVar6[2]) {
                local_14 = pbVar6 + 4;
                if (pbVar8[3] == pbVar6[3]) {
                  bVar2 = *local_14;
                  local_14 = pbVar6 + 5;
                  if (pbVar8[4] == bVar2) {
                    bVar2 = *local_14;
                    local_14 = pbVar6 + 6;
                    if (pbVar8[5] == bVar2) {
                      bVar2 = *local_14;
                      local_14 = pbVar6 + 7;
                      if (pbVar8[6] == bVar2) {
                        bVar2 = *local_14;
                        local_14 = pbVar6 + 8;
                        if ((pbVar8[7] == bVar2) &&
                           (bVar2 = *local_14, local_14 = pbVar6 + 9, pbVar8[8] == bVar2)) {
                          local_30 = (byte *)0x9;
                          *(byte **)((int)puVar9 + (local_18 * 4 - local_40)) = pbVar6;
                          local_18 = local_18 + 1 & 1;
                          local_2c = uVar5;
                          goto LAB_080e51c0;
                        }
                      }
                    }
                  }
                }
                if (local_30 < local_14 + (-1 - (int)pbVar6)) {
                  local_30 = local_14 + (-1 - (int)pbVar6);
                  local_2c = uVar5;
                }
              }
            }
          }
        }
        local_40 = local_40 + 4;
        local_38 = local_38 + -1;
        puVar1 = puVar9 + 1;
      } while (local_38 != 0);
      puVar9[local_18 - 1] = pbVar6;
      local_18 = local_18 + 1 & 1;
      if ((local_30 < (byte *)0x4) && ((local_30 != (byte *)0x3 || (0x2000 < local_2c)))) break;
LAB_080e51c0:
      uVar5 = (int)pbVar6 - (int)param_1;
      pbVar8 = param_1;
      if (0 < (int)uVar5) {
        if (pbVar6 == local_28) {
          local_1c[-2] = local_1c[-2] & 0x1f;
          pbVar8 = param_1 + 1;
          *local_1c = *param_1;
          local_1c = local_1c + 1;
          local_28 = pbVar6 + 4;
        }
        else {
          if (uVar5 < 0x20) {
            *local_1c = (byte)uVar5;
            local_1c = local_1c + 1;
            do {
              bVar2 = *param_1;
              param_1 = param_1 + 1;
              *local_1c = bVar2;
              local_1c = local_1c + 1;
              uVar5 = uVar5 - 1;
            } while (uVar5 != 0);
          }
          else {
            if (0x117 < uVar5) {
              local_1c = (byte *)_lzo1b_store_run(local_1c,param_1,uVar5,uVar5);
              pbVar8 = pbVar6;
              goto LAB_080e5208;
            }
            *local_1c = 0;
            local_1c[1] = (byte)uVar5 - 0x20;
            local_1c = local_1c + 2;
            do {
              bVar2 = *param_1;
              param_1 = param_1 + 1;
              *local_1c = bVar2;
              local_1c = local_1c + 1;
              uVar5 = uVar5 - 1;
            } while (uVar5 != 0);
          }
          local_28 = pbVar6 + 4;
          pbVar8 = param_1;
        }
      }
LAB_080e5208:
      local_14 = pbVar6 + (int)local_30;
      bVar2 = (byte)(local_2c >> 8);
      if (local_30 < (byte *)0x9) {
        if (local_2c < 0x2001) {
          local_2c = local_2c - 1;
          *local_1c = ((byte)local_30 + -1) * ' ' | (byte)local_2c & 0x1f;
          local_1c[1] = (byte)(local_2c >> 5);
          local_1c = local_1c + 2;
        }
        else {
          *local_1c = (byte)local_30 - 3 | 0x20;
          local_1c[1] = (byte)local_2c;
          local_1c[2] = bVar2;
          local_1c = local_1c + 3;
        }
        if (pbVar4 <= local_14) goto LAB_080e5175;
        param_1 = pbVar8 + 1;
        do {
          pbVar8 = param_1;
          uVar7 = (uVar7 ^ (uint)pbVar8[-1] << 10) << 5 ^ (uint)pbVar8[2];
          *(byte **)((int)param_5 + (uVar7 * 0x9f5f >> 5 & 0x1fff) * 8) = pbVar8;
          param_1 = pbVar8 + 1;
        } while (param_1 < local_14);
        uVar5 = (uint)*pbVar8 << 10;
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
        uVar5 = (int)local_14 - (int)pbVar8;
        pbVar6 = local_1c;
        if (uVar5 < 0x23) {
          local_30._0_1_ = (byte)uVar5;
          *local_1c = (byte)local_30 - 3 | 0x20;
        }
        else {
          *local_1c = 0x20;
          for (uVar5 = uVar5 - 0x22; pbVar6 = pbVar6 + 1, 0xff < uVar5; uVar5 = uVar5 - 0xff) {
            *pbVar6 = 0;
          }
          local_30._0_1_ = (byte)uVar5;
          *pbVar6 = (byte)local_30;
        }
        local_1c = pbVar6 + 1;
        *local_1c = (byte)local_2c;
        pbVar6[2] = bVar2;
        local_1c = pbVar6 + 3;
        if (pbVar4 <= local_14) goto LAB_080e5175;
        uVar5 = (uVar7 ^ (uint)*pbVar8 << 10) << 5 ^ (uint)pbVar8[3];
        uVar7 = local_18 + 1 & 1;
        *(byte **)((int)param_5 + ((uVar5 * 0x9f5f >> 4 & 0x3ffe) + local_18) * 4) = pbVar8 + 1;
        uVar5 = (uVar5 ^ (uint)pbVar8[1] << 10) << 5 ^ (uint)pbVar8[4];
        *(byte **)((int)param_5 + ((uVar5 * 0x9f5f >> 4 & 0x3ffe) + uVar7) * 4) = pbVar8 + 2;
        uVar10 = uVar7 + 1 & 1;
        uVar7 = (uVar5 ^ (uint)pbVar8[2] << 10) << 5 ^ (uint)pbVar8[5];
        *(byte **)((int)param_5 + ((uVar7 * 0x9f5f >> 4 & 0x3ffe) + uVar10) * 4) = pbVar8 + 3;
        uVar5 = uVar10 + 1 & 1;
        *(byte **)((int)param_5 +
                  ((((uVar7 ^ (uint)pbVar8[3] << 10) << 5 ^ (uint)pbVar8[6]) * 0x9f5f >> 4 & 0x3ffe)
                  + uVar5) * 4) = pbVar8 + 4;
        local_18 = uVar5 + 1 & 1;
        uVar7 = (uint)*local_14 << 5;
        uVar5 = (uint)local_14[1];
        param_1 = local_14;
      }
      uVar7 = uVar7 ^ uVar5;
      bVar2 = param_1[2];
    }
    local_14 = param_1;
    pbVar8 = pbVar6 + 1;
  } while (pbVar6 + 1 < pbVar4);
LAB_080e5175:
  if (0 < (int)pbVar3 - (int)local_14) {
    local_1c = (byte *)_lzo1b_store_run(local_1c,local_14,(int)pbVar3 - (int)local_14,uVar7);
  }
  *param_4 = (int)local_1c - (int)param_3;
  return 0;
}

