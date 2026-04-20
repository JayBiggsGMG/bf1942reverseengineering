// Original: do_compress
// Cleaned: do::compress
// Address: 0x080E8790


undefined4 do_compress(byte *param_1,int param_2,byte *param_3,int *param_4,int param_5)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint local_2c;
  byte *local_28;
  byte *local_24;
  byte *local_20;
  byte *local_14;
  
  pbVar4 = param_1 + param_2;
  local_28 = param_3 + 1;
  pbVar5 = pbVar4 + -9;
  local_14 = param_3;
  local_20 = param_1;
  pbVar8 = param_1 + 1;
  local_24 = pbVar5;
LAB_080e87c3:
  do {
    bVar3 = pbVar8[3];
    uVar6 = ((((uint)bVar3 << 6 ^ (uint)pbVar8[2]) << 5 ^ (uint)pbVar8[1]) << 5 ^ (uint)*pbVar8) *
            0x21 >> 5;
    uVar7 = uVar6 & 0x3fff;
    pbVar10 = *(byte **)(param_5 + uVar7 * 4);
    pbVar11 = pbVar10;
    if (((param_1 <= pbVar10) && (local_2c = (int)pbVar8 - (int)pbVar10, local_2c != 0)) &&
       (local_2c < 0x4000)) {
      if ((0x2000 < local_2c) && (pbVar10[3] != bVar3)) {
        uVar7 = uVar6 & 0x7ff ^ 0x201f;
        pbVar10 = *(byte **)(param_5 + uVar7 * 4);
        pbVar11 = pbVar10;
        if (((pbVar10 < param_1) ||
            ((local_2c = (int)pbVar8 - (int)pbVar10, local_2c == 0 || (0x3fff < local_2c)))) ||
           ((0x2000 < local_2c && (pbVar10[3] != bVar3)))) goto LAB_080e8873;
      }
      pbVar11 = pbVar10;
      if (((*pbVar10 == *pbVar8) && (pbVar10[1] == pbVar8[1])) && (pbVar10[2] == pbVar8[2])) {
        uVar6 = (int)pbVar8 - (int)local_20;
        *(byte **)(param_5 + uVar7 * 4) = pbVar8;
        if (0 < (int)uVar6) {
          if (pbVar8 == local_24) {
            local_14[-2] = local_14[-2] & 0x1f;
            bVar3 = *local_20;
            local_20 = local_20 + 1;
            *local_14 = bVar3;
            local_14 = local_14 + 1;
          }
          else {
            bVar3 = (byte)uVar6;
            if (uVar6 < 0x20) {
              if ((uVar6 < 4) && (local_14 == local_28)) {
                local_14[-2] = local_14[-2] | bVar3 * '@';
              }
              else {
                *local_14 = bVar3;
                local_14 = local_14 + 1;
              }
              do {
                bVar3 = *local_20;
                local_20 = local_20 + 1;
                *local_14 = bVar3;
                local_14 = local_14 + 1;
                uVar6 = uVar6 - 1;
              } while (uVar6 != 0);
            }
            else {
              if (0x117 < uVar6) {
                local_14 = (byte *)_lzo1c_store_run(local_14,local_20,uVar6,uVar6);
                local_20 = pbVar8;
                goto LAB_080e8935;
              }
              *local_14 = 0;
              local_14[1] = bVar3 - 0x20;
              local_14 = local_14 + 2;
              do {
                bVar3 = *local_20;
                local_20 = local_20 + 1;
                *local_14 = bVar3;
                local_14 = local_14 + 1;
                uVar6 = uVar6 - 1;
              } while (uVar6 != 0);
            }
          }
          local_24 = pbVar8 + 4;
        }
LAB_080e8935:
        pbVar11 = pbVar10 + 4;
        pbVar9 = pbVar8 + 4;
        if (pbVar10[3] == pbVar8[3]) {
          bVar3 = *pbVar9;
          bVar1 = *pbVar11;
          pbVar9 = pbVar8 + 5;
          pbVar11 = pbVar10 + 5;
          if (bVar1 != bVar3) goto LAB_080e8946;
          bVar3 = *pbVar9;
          bVar1 = *pbVar11;
          pbVar9 = pbVar8 + 6;
          pbVar11 = pbVar10 + 6;
          if (bVar1 != bVar3) goto LAB_080e8946;
          bVar3 = *pbVar9;
          bVar1 = *pbVar11;
          pbVar9 = pbVar8 + 7;
          pbVar11 = pbVar10 + 7;
          if (bVar1 != bVar3) goto LAB_080e8946;
          bVar3 = *pbVar9;
          bVar1 = *pbVar11;
          pbVar9 = pbVar8 + 8;
          pbVar11 = pbVar10 + 8;
          if (bVar1 != bVar3) goto LAB_080e8946;
          bVar3 = *pbVar9;
          bVar1 = *pbVar11;
          pbVar9 = pbVar8 + 9;
          pbVar11 = pbVar10 + 9;
          if (bVar1 != bVar3) goto LAB_080e8946;
          if ((pbVar9 < pbVar4) && (*pbVar11 == *pbVar9)) {
            do {
              pbVar9 = pbVar9 + 1;
              pbVar11 = pbVar11 + 1;
              if (pbVar4 <= pbVar9) break;
            } while (*pbVar11 == *pbVar9);
          }
          uVar6 = (int)pbVar9 - (int)local_20;
          if (uVar6 < 0x23) {
            uVar6 = uVar6 - 3 | 0x20;
          }
          else {
            *local_14 = 0x20;
            for (uVar6 = uVar6 - 0x22; local_14 = local_14 + 1, 0xff < uVar6; uVar6 = uVar6 - 0xff)
            {
              *local_14 = 0;
            }
          }
          *local_14 = (byte)uVar6;
          local_14[1] = (byte)local_2c & 0x3f;
          local_2c._0_1_ = (byte)(local_2c >> 6);
          local_14[2] = (byte)local_2c;
          local_28 = local_14 + 3;
          local_14 = local_28;
        }
        else {
LAB_080e8946:
          pbVar9 = pbVar9 + -1;
          cVar2 = (char)pbVar9 - (char)local_20;
          if (local_2c < 0x2001) {
            local_2c = local_2c - 1;
            *local_14 = (cVar2 + -1) * ' ' | (byte)local_2c & 0x1f;
            pbVar11 = (byte *)(local_2c >> 5);
            local_2c._0_1_ = (byte)pbVar11;
            local_14[1] = (byte)local_2c;
            local_14 = local_14 + 2;
          }
          else {
            *local_14 = cVar2 - 3U | 0x20;
            local_14[1] = (byte)local_2c & 0x3f;
            local_2c._0_1_ = (byte)(local_2c >> 6);
            local_14[2] = (byte)local_2c;
            local_28 = local_14 + 3;
            local_14 = local_28;
          }
        }
        if (pbVar5 <= pbVar9) goto LAB_080e8883;
        *(byte **)(param_5 +
                  (((((uint)local_20[4] << 6 ^ (uint)local_20[3]) << 5 ^ (uint)local_20[2]) << 5 ^
                   (uint)local_20[1]) * 0x21 >> 5 & 0x3fff) * 4) = local_20 + 1;
        *(byte **)(param_5 +
                  (((((uint)local_20[5] << 6 ^ (uint)local_20[4]) << 5 ^ (uint)local_20[3]) << 5 ^
                   (uint)local_20[2]) * 0x21 >> 5 & 0x3fff) * 4) = local_20 + 2;
        pbVar8 = pbVar9;
        local_20 = pbVar9;
        goto LAB_080e87c3;
      }
    }
LAB_080e8873:
    *(byte **)(param_5 + uVar7 * 4) = pbVar8;
    pbVar8 = pbVar8 + 1;
    pbVar9 = local_20;
    if (pbVar5 <= pbVar8) {
LAB_080e8883:
      local_20 = pbVar9;
      if (0 < (int)pbVar4 - (int)local_20) {
        local_14 = (byte *)_lzo1c_store_run(local_14,local_20,(int)pbVar4 - (int)local_20,pbVar11);
      }
      *param_4 = (int)local_14 - (int)param_3;
      return 0;
    }
  } while( true );
}

