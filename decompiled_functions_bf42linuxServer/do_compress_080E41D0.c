// Original: do_compress
// Cleaned: do::compress
// Address: 0x080E41D0


undefined4 do_compress(byte *param_1,int param_2,byte *param_3,int *param_4,void *param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  uint local_28;
  byte *local_24;
  byte *local_20;
  byte *local_14;
  
  pbVar5 = param_1 + param_2;
  pbVar6 = pbVar5 + -9;
  memset(param_5,0,0x10000);
  local_14 = param_3;
  local_20 = param_1;
  pbVar10 = param_1 + 1;
  local_24 = pbVar6;
LAB_080e420f:
  do {
    bVar1 = pbVar10[3];
    uVar7 = ((((uint)bVar1 << 6 ^ (uint)pbVar10[2]) << 5 ^ (uint)pbVar10[1]) << 5 ^ (uint)*pbVar10)
            * 0x21 >> 5;
    uVar9 = uVar7 & 0x3fff;
    pbVar12 = *(byte **)((int)param_5 + uVar9 * 4);
    pbVar13 = pbVar12;
    if (((param_1 <= pbVar12) && (local_28 = (int)pbVar10 - (int)pbVar12, local_28 != 0)) &&
       (local_28 < 0x10000)) {
      if ((0x2000 < local_28) && (pbVar12[3] != bVar1)) {
        uVar9 = uVar7 & 0x7ff ^ 0x201f;
        pbVar12 = *(byte **)((int)param_5 + uVar9 * 4);
        pbVar13 = pbVar12;
        if (((pbVar12 < param_1) ||
            ((local_28 = (int)pbVar10 - (int)pbVar12, local_28 == 0 || (0xffff < local_28)))) ||
           ((0x2000 < local_28 && (pbVar12[3] != bVar1)))) goto LAB_080e42c0;
      }
      uVar7 = local_28;
      pbVar13 = pbVar12;
      if (((*pbVar12 == *pbVar10) && (pbVar12[1] == pbVar10[1])) && (pbVar12[2] == pbVar10[2])) {
        uVar8 = (int)pbVar10 - (int)local_20;
        *(byte **)((int)param_5 + uVar9 * 4) = pbVar10;
        if (0 < (int)uVar8) {
          if (pbVar10 == local_24) {
            local_14[-2] = local_14[-2] & 0x1f;
            bVar1 = *local_20;
            local_20 = local_20 + 1;
            *local_14 = bVar1;
            local_14 = local_14 + 1;
          }
          else if (uVar8 < 0x20) {
            *local_14 = (byte)uVar8;
            local_14 = local_14 + 1;
            do {
              bVar1 = *local_20;
              local_20 = local_20 + 1;
              *local_14 = bVar1;
              local_14 = local_14 + 1;
              uVar8 = uVar8 - 1;
            } while (uVar8 != 0);
          }
          else {
            if (0x117 < uVar8) {
              local_14 = (byte *)_lzo1b_store_run(local_14,local_20,uVar8,uVar8);
              local_20 = pbVar10;
              goto LAB_080e4371;
            }
            *local_14 = 0;
            local_14[1] = (byte)uVar8 - 0x20;
            local_14 = local_14 + 2;
            do {
              bVar1 = *local_20;
              local_20 = local_20 + 1;
              *local_14 = bVar1;
              local_14 = local_14 + 1;
              uVar8 = uVar8 - 1;
            } while (uVar8 != 0);
          }
          local_24 = pbVar10 + 4;
        }
LAB_080e4371:
        pbVar13 = pbVar12 + 4;
        pbVar11 = pbVar10 + 4;
        bVar1 = (byte)local_28;
        local_28._0_1_ = (byte)(local_28 >> 8);
        if (pbVar12[3] == pbVar10[3]) {
          bVar2 = *pbVar11;
          bVar3 = *pbVar13;
          pbVar11 = pbVar10 + 5;
          pbVar13 = pbVar12 + 5;
          if (bVar3 != bVar2) goto LAB_080e4382;
          bVar2 = *pbVar11;
          bVar3 = *pbVar13;
          pbVar11 = pbVar10 + 6;
          pbVar13 = pbVar12 + 6;
          if (bVar3 != bVar2) goto LAB_080e4382;
          bVar2 = *pbVar11;
          bVar3 = *pbVar13;
          pbVar11 = pbVar10 + 7;
          pbVar13 = pbVar12 + 7;
          if (bVar3 != bVar2) goto LAB_080e4382;
          bVar2 = *pbVar11;
          bVar3 = *pbVar13;
          pbVar11 = pbVar10 + 8;
          pbVar13 = pbVar12 + 8;
          if (bVar3 != bVar2) goto LAB_080e4382;
          bVar2 = *pbVar11;
          bVar3 = *pbVar13;
          pbVar11 = pbVar10 + 9;
          pbVar13 = pbVar12 + 9;
          if (bVar3 != bVar2) goto LAB_080e4382;
          if ((pbVar11 < pbVar5) && (*pbVar13 == *pbVar11)) {
            do {
              pbVar11 = pbVar11 + 1;
              pbVar13 = pbVar13 + 1;
              if (pbVar5 <= pbVar11) break;
            } while (*pbVar13 == *pbVar11);
          }
          uVar7 = (int)pbVar11 - (int)local_20;
          if (uVar7 < 0x23) {
            uVar7 = uVar7 - 3 | 0x20;
          }
          else {
            *local_14 = 0x20;
            for (uVar7 = uVar7 - 0x22; local_14 = local_14 + 1, 0xff < uVar7; uVar7 = uVar7 - 0xff)
            {
              *local_14 = 0;
            }
          }
          *local_14 = (byte)uVar7;
          local_14[1] = bVar1;
          local_14 = local_14 + 2;
          *local_14 = (byte)local_28;
LAB_080e4470:
          local_14 = local_14 + 1;
        }
        else {
LAB_080e4382:
          pbVar11 = pbVar11 + -1;
          cVar4 = (char)pbVar11 - (char)local_20;
          if (0x2000 < uVar7) {
            *local_14 = cVar4 - 3U | 0x20;
            local_14[1] = bVar1;
            local_14 = local_14 + 2;
            *local_14 = (byte)local_28;
            goto LAB_080e4470;
          }
          uVar7 = uVar7 - 1;
          local_28._0_1_ = (byte)uVar7;
          *local_14 = (cVar4 + -1) * ' ' | (byte)local_28 & 0x1f;
          pbVar13 = (byte *)(uVar7 >> 5);
          local_28._0_1_ = (byte)pbVar13;
          local_14[1] = (byte)local_28;
          local_14 = local_14 + 2;
        }
        if (pbVar6 <= pbVar11) goto LAB_080e42d0;
        *(byte **)((int)param_5 +
                  (((((uint)local_20[4] << 6 ^ (uint)local_20[3]) << 5 ^ (uint)local_20[2]) << 5 ^
                   (uint)local_20[1]) * 0x21 >> 5 & 0x3fff) * 4) = local_20 + 1;
        *(byte **)((int)param_5 +
                  (((((uint)local_20[5] << 6 ^ (uint)local_20[4]) << 5 ^ (uint)local_20[3]) << 5 ^
                   (uint)local_20[2]) * 0x21 >> 5 & 0x3fff) * 4) = local_20 + 2;
        pbVar10 = pbVar11;
        local_20 = pbVar11;
        goto LAB_080e420f;
      }
    }
LAB_080e42c0:
    *(byte **)((int)param_5 + uVar9 * 4) = pbVar10;
    pbVar10 = pbVar10 + 1;
    pbVar11 = local_20;
    if (pbVar6 <= pbVar10) {
LAB_080e42d0:
      local_20 = pbVar11;
      if (0 < (int)pbVar5 - (int)local_20) {
        local_14 = (byte *)_lzo1b_store_run(local_14,local_20,(int)pbVar5 - (int)local_20,pbVar13);
      }
      *param_4 = (int)local_14 - (int)param_3;
      return 0;
    }
  } while( true );
}

