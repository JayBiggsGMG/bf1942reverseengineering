// Original: do_compress
// Cleaned: do::compress
// Address: 0x080E2B90


undefined4 do_compress(byte *param_1,int param_2,byte *param_3,int *param_4,void *param_5)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint uVar11;
  int local_34;
  undefined4 *local_2c;
  byte *local_28;
  uint local_24;
  byte *local_18;
  byte *local_14;
  
  pbVar4 = param_1 + param_2;
  pbVar5 = pbVar4 + -9;
  memset(param_5,0,0x40000);
  local_18 = param_3;
  uVar11 = ((uint)*param_1 << 5 ^ (uint)param_1[1]) << 5 ^ (uint)param_1[2];
  local_14 = (byte *)0x1;
  *(byte **)((int)param_5 + (uVar11 * 0x9f5f >> 2 & 0xfff8) * 4) = param_1;
  pbVar9 = param_1 + 1;
LAB_080e2c0a:
  uVar11 = uVar11 ^ (uint)pbVar9[-1] << 10;
  bVar1 = pbVar9[2];
  do {
    uVar11 = uVar11 << 5 ^ (uint)bVar1;
    local_34 = 8;
    local_28 = (byte *)0x0;
    puVar2 = (undefined4 *)((uVar11 * 0x9f5f & 0x3ffe0) + (int)param_5);
    do {
      local_2c = puVar2;
      pbVar8 = (byte *)*local_2c;
      pbVar6 = local_28;
      uVar3 = local_24;
      if ((pbVar8 == (byte *)0x0) || (uVar7 = (int)pbVar9 - (int)pbVar8, 0x2000 < uVar7)) {
        *local_2c = pbVar9;
      }
      else if (pbVar8[(int)local_28] == pbVar9[(int)local_28]) {
        if (*pbVar8 == *pbVar9) {
          if (pbVar8[1] == pbVar9[1]) {
            if (pbVar8[2] == pbVar9[2]) {
              pbVar10 = pbVar9 + 4;
              if (pbVar8[3] == pbVar9[3]) {
                bVar1 = *pbVar10;
                pbVar10 = pbVar9 + 5;
                if (pbVar8[4] == bVar1) {
                  bVar1 = *pbVar10;
                  pbVar10 = pbVar9 + 6;
                  if (pbVar8[5] == bVar1) {
                    bVar1 = *pbVar10;
                    pbVar10 = pbVar9 + 7;
                    if (pbVar8[6] == bVar1) {
                      bVar1 = *pbVar10;
                      pbVar10 = pbVar9 + 8;
                      if ((pbVar8[7] == bVar1) &&
                         (bVar1 = *pbVar10, pbVar10 = pbVar9 + 9, pbVar8[8] == bVar1)) {
                        if ((local_28 < (byte *)0x9) || (uVar7 < local_24)) {
                          local_28 = (byte *)0x9;
                          pbVar6 = local_28;
                          uVar3 = uVar7;
                        }
                        goto LAB_080e2c71;
                      }
                    }
                  }
                }
              }
              pbVar10 = pbVar10 + (-1 - (int)pbVar9);
              pbVar6 = pbVar10;
              uVar3 = uVar7;
              if (((pbVar10 <= local_28) &&
                  (pbVar6 = local_28, uVar3 = local_24, pbVar10 == local_28)) && (uVar7 < local_24))
              {
                uVar3 = uVar7;
              }
            }
          }
        }
      }
LAB_080e2c71:
      local_24 = uVar3;
      local_28 = pbVar6;
      uVar3 = local_24;
      local_34 = local_34 + -1;
      puVar2 = local_2c + 1;
    } while (local_34 != 0);
    local_2c[(int)(local_14 + -7)] = pbVar9;
    local_14 = (byte *)((uint)(local_14 + 1) & 7);
    if ((local_28 < (byte *)0x4) && (local_28 != (byte *)0x3)) break;
    uVar7 = (int)pbVar9 - (int)param_1;
    if (0 < (int)uVar7) {
      if (uVar7 < 0x20) {
        *local_18 = (byte)uVar7;
        local_18 = local_18 + 1;
        do {
          bVar1 = *param_1;
          param_1 = param_1 + 1;
          *local_18 = bVar1;
          local_18 = local_18 + 1;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
      else if (uVar7 < 0x118) {
        *local_18 = 0;
        local_18[1] = (byte)uVar7 - 0x20;
        local_18 = local_18 + 2;
        do {
          bVar1 = *param_1;
          param_1 = param_1 + 1;
          *local_18 = bVar1;
          local_18 = local_18 + 1;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
      else {
        local_18 = (byte *)_lzo1b_store_run(local_18,param_1,uVar7,uVar7);
        param_1 = pbVar9;
      }
    }
    pbVar9 = pbVar9 + (int)local_28;
    if (local_28 < (byte *)0x9) {
      uVar7 = local_24 - 1;
      local_24._0_1_ = (byte)uVar7;
      *local_18 = ((char)local_28 + -2) * ' ' | (byte)local_24 & 0x1f;
      local_18[1] = (byte)(uVar7 >> 5);
      pbVar8 = local_18 + 2;
      pbVar6 = pbVar9;
      local_18 = pbVar8;
      if (pbVar5 <= pbVar9) goto LAB_080e2ca6;
      param_1 = param_1 + 1;
      do {
        uVar11 = (uVar11 ^ (uint)param_1[-1] << 10) << 5 ^ (uint)param_1[2];
        *(byte **)((int)param_5 + (uVar11 * 0x9f5f & 0x3ffe0)) = param_1;
        param_1 = param_1 + 1;
      } while (param_1 < pbVar9);
    }
    else {
      pbVar6 = pbVar9 + -local_24;
      pbVar8 = pbVar4;
      if (pbVar9 + 0xff < pbVar4) {
        pbVar8 = pbVar9 + 0xff;
      }
      if ((pbVar9 < pbVar8) && (*pbVar6 == *pbVar9)) {
        do {
          pbVar9 = pbVar9 + 1;
          pbVar6 = pbVar6 + 1;
          if (pbVar8 <= pbVar9) break;
        } while (*pbVar6 == *pbVar9);
      }
      uVar7 = local_24 - 1;
      local_28._0_1_ = (char)pbVar9 - (char)param_1;
      local_24._0_1_ = (byte)uVar7;
      *local_18 = (byte)local_24 | 0xe0;
      local_18[1] = (byte)(uVar7 >> 5);
      local_18[2] = (char)local_28 - 9;
      pbVar8 = local_18 + 3;
      pbVar6 = pbVar9;
      local_18 = pbVar8;
      if (pbVar5 <= pbVar9) goto LAB_080e2ca6;
      param_1 = param_1 + 1;
      do {
        uVar11 = (uVar11 ^ (uint)param_1[-1] << 10) << 5 ^ (uint)param_1[2];
        *(byte **)((int)param_5 + (uVar11 * 0x9f5f & 0x3ffe0)) = param_1;
        param_1 = param_1 + 1;
      } while (param_1 < pbVar9);
    }
    local_24 = uVar3 - 1;
    uVar11 = uVar11 ^ (uint)param_1[-1] << 10;
    bVar1 = param_1[2];
  } while( true );
  pbVar9 = pbVar9 + 1;
  pbVar8 = local_14;
  pbVar6 = param_1;
  if (pbVar5 <= pbVar9) {
LAB_080e2ca6:
    if (0 < (int)pbVar4 - (int)pbVar6) {
      local_18 = (byte *)_lzo1b_store_run(local_18,pbVar6,(int)pbVar4 - (int)pbVar6,pbVar8);
    }
    *param_4 = (int)local_18 - (int)param_3;
    return 0;
  }
  goto LAB_080e2c0a;
}

