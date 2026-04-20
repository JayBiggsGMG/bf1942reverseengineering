/*
 * Program: BF1942_r.exe
 * Function: FUN_00960527
 * Entry: 00960527
 * Naming: address-based
 */


undefined4 FUN_00960527(byte *param_1,byte *param_2,byte *param_3,int *param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined4 *puVar12;
  byte *pbVar13;
  uint local_2c;
  int local_28;
  uint local_24;
  byte *local_20;
  byte *local_1c;
  byte *local_10;
  uint local_c;
  uint local_8;
  
  pbVar4 = param_1 + (int)param_2;
  local_1c = pbVar4 + -9;
  local_20 = param_3 + 1;
  uVar5 = ((uint)*param_1 << 5 ^ (uint)param_1[1]) << 5 ^ (uint)param_1[2];
  *(byte **)((uVar5 * 0x9f5f >> 5 & 0xfff) * 0x10 + param_5) = param_1;
  local_c = ((uint)*param_1 << 10 ^ uVar5) << 5 ^ (uint)param_1[3];
  local_10 = param_1;
  local_2c = 1;
  pbVar6 = param_1;
  pbVar8 = param_3;
  pbVar13 = param_1 + 1;
  do {
    param_2 = (byte *)0x0;
    local_28 = 4;
    puVar3 = (undefined4 *)((local_c * 0x9f5f >> 5 & 0xfff) * 0x10 + param_5);
    do {
      puVar12 = puVar3;
      pbVar10 = (byte *)*puVar12;
      pbVar11 = param_2;
      uVar5 = local_8;
      if (((pbVar10 < param_1) || (uVar7 = (int)pbVar13 - (int)pbVar10, uVar7 == 0)) ||
         (0x3fff < uVar7)) {
        *puVar12 = pbVar13;
      }
      else if (pbVar10[(int)param_2] == pbVar13[(int)param_2]) {
        pbVar6 = local_10;
        if (*pbVar10 == *pbVar13) {
          if (pbVar10[1] == pbVar13[1]) {
            if (pbVar10[2] == pbVar13[2]) {
              pbVar9 = pbVar13 + 4;
              if (pbVar10[3] == pbVar13[3]) {
                bVar1 = *pbVar9;
                pbVar9 = pbVar13 + 5;
                if (pbVar10[4] == bVar1) {
                  bVar1 = *pbVar9;
                  pbVar9 = pbVar13 + 6;
                  if (pbVar10[5] == bVar1) {
                    bVar1 = *pbVar9;
                    pbVar9 = pbVar13 + 7;
                    if (((pbVar10[6] == bVar1) &&
                        (bVar1 = *pbVar9, pbVar9 = pbVar13 + 8, pbVar10[7] == bVar1)) &&
                       (bVar1 = *pbVar9, pbVar9 = pbVar13 + 9, pbVar10[8] == bVar1)) {
                      if ((param_2 < (byte *)0x9) || (uVar7 < local_8)) {
                        param_2 = (byte *)0x9;
                        pbVar11 = param_2;
                        uVar5 = uVar7;
                      }
                      goto LAB_009606a9;
                    }
                  }
                }
              }
              pbVar9 = pbVar9 + (-1 - (int)pbVar13);
              pbVar11 = pbVar9;
              uVar5 = uVar7;
              if (((pbVar9 <= param_2) && (pbVar11 = param_2, uVar5 = local_8, pbVar9 == param_2))
                 && (uVar7 < local_8)) {
                uVar5 = uVar7;
              }
            }
          }
        }
      }
LAB_009606a9:
      local_8 = uVar5;
      param_2 = pbVar11;
      local_28 = local_28 + -1;
      puVar3 = puVar12 + 1;
    } while (local_28 != 0);
    puVar12[local_2c - 3] = pbVar13;
    local_2c = local_2c + 1 & 3;
    if ((param_2 < (byte *)0x4) && ((param_2 != (byte *)0x3 || (0x2000 < local_8)))) {
      pbVar11 = pbVar13 + 1;
      pbVar10 = pbVar6;
      if (pbVar4 + -9 <= pbVar11) goto LAB_009608fe;
      bVar1 = *pbVar13;
      bVar2 = pbVar13[3];
    }
    else {
      uVar5 = (int)pbVar13 - (int)pbVar6;
      if (0 < (int)uVar5) {
        if (pbVar13 == local_1c) {
          pbVar8[-2] = pbVar8[-2] & 0x1f;
          *pbVar8 = *pbVar6;
          pbVar8 = pbVar8 + 1;
          pbVar6 = pbVar6 + 1;
        }
        else {
          local_10._0_1_ = (byte)uVar5;
          local_10 = (byte *)uVar5;
          if (uVar5 < 0x20) {
            if ((uVar5 < 4) && (pbVar8 == local_20)) {
              local_20[-2] = local_20[-2] | (byte)local_10 << 6;
            }
            else {
              *pbVar8 = (byte)local_10;
              pbVar8 = pbVar8 + 1;
            }
            do {
              *pbVar8 = *pbVar6;
              pbVar8 = pbVar8 + 1;
              pbVar6 = pbVar6 + 1;
              local_10 = (byte *)((int)local_10 - 1);
            } while (local_10 != (byte *)0x0);
          }
          else {
            if (0x117 < uVar5) {
              pbVar8 = (byte *)FUN_009681ad(pbVar8,pbVar6,uVar5);
              pbVar6 = pbVar13;
              local_10 = pbVar13;
              goto LAB_0096076f;
            }
            *pbVar8 = 0;
            pbVar8[1] = (byte)local_10 - 0x20;
            pbVar8 = pbVar8 + 2;
            do {
              *pbVar8 = *pbVar6;
              pbVar8 = pbVar8 + 1;
              pbVar6 = pbVar6 + 1;
              local_10 = (byte *)((int)local_10 - 1);
            } while (local_10 != (byte *)0x0);
          }
        }
        local_1c = pbVar13 + 4;
        local_10 = pbVar6;
      }
LAB_0096076f:
      pbVar10 = pbVar13 + (int)param_2;
      if (param_2 < (byte *)0x9) {
        if (local_8 < 0x2001) {
          local_8 = local_8 - 1;
          *pbVar8 = ((char)param_2 + -1) * ' ' | (byte)local_8 & 0x1f;
          pbVar8[1] = (byte)(local_8 >> 5);
          pbVar8 = pbVar8 + 2;
        }
        else {
          *pbVar8 = (char)param_2 - 3U | 0x20;
          pbVar8[1] = (byte)local_8 & 0x3f;
          pbVar8[2] = (byte)(local_8 >> 6);
          pbVar8 = pbVar8 + 3;
          local_20 = pbVar8;
        }
        if (pbVar4 + -9 <= pbVar10) goto LAB_009608fe;
        pbVar6 = pbVar6 + 1;
        do {
          local_c = ((uint)pbVar6[-1] << 10 ^ local_c) << 5 ^ (uint)pbVar6[2];
          *(byte **)((local_c * 0x9f5f >> 5 & 0xfff) * 0x10 + param_5) = pbVar6;
          pbVar6 = pbVar6 + 1;
        } while (pbVar6 < pbVar10);
      }
      else {
        for (pbVar13 = pbVar10 + -local_8; (pbVar10 < pbVar4 && (*pbVar13 == *pbVar10));
            pbVar13 = pbVar13 + 1) {
          pbVar10 = pbVar10 + 1;
        }
        uVar5 = (int)pbVar10 - (int)pbVar6;
        if (uVar5 < 0x23) {
          param_2 = (byte *)(uint)(byte)((char)uVar5 - 3U | 0x20);
        }
        else {
          param_2 = (byte *)(uVar5 - 0x22);
          *pbVar8 = 0x20;
          pbVar8 = pbVar8 + 1;
          if (0xff < param_2) {
            local_24 = (uVar5 - 0x122) / 0xff + 1;
            pbVar6 = pbVar8;
            for (uVar5 = local_24 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
              pbVar6[0] = 0;
              pbVar6[1] = 0;
              pbVar6[2] = 0;
              pbVar6[3] = 0;
              pbVar6 = pbVar6 + 4;
            }
            for (uVar5 = local_24 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
              *pbVar6 = 0;
              pbVar6 = pbVar6 + 1;
            }
            pbVar8 = pbVar8 + local_24;
            do {
              param_2 = (byte *)((int)param_2 - 0xff);
              local_24 = local_24 - 1;
              pbVar6 = local_10;
            } while (local_24 != 0);
          }
        }
        *pbVar8 = (byte)param_2;
        pbVar8[1] = (byte)local_8 & 0x3f;
        pbVar8[2] = (byte)(local_8 >> 6);
        pbVar8 = pbVar8 + 3;
        if (pbVar4 + -9 <= pbVar10) {
LAB_009608fe:
          if (0 < (int)pbVar4 - (int)pbVar10) {
            pbVar8 = (byte *)FUN_009681ad(pbVar8,pbVar10,(int)pbVar4 - (int)pbVar10);
          }
          *param_4 = (int)pbVar8 - (int)param_3;
          return 0;
        }
        pbVar6 = pbVar6 + 1;
        do {
          local_c = ((uint)pbVar6[-1] << 10 ^ local_c) << 5 ^ (uint)pbVar6[2];
          *(byte **)((local_c * 0x9f5f >> 5 & 0xfff) * 0x10 + param_5) = pbVar6;
          pbVar6 = pbVar6 + 1;
          local_20 = pbVar8;
        } while (pbVar6 < pbVar10);
      }
      bVar1 = pbVar6[-1];
      bVar2 = pbVar6[2];
      pbVar11 = pbVar10;
      local_10 = pbVar6;
    }
    local_c = ((uint)bVar1 << 10 ^ local_c) << 5 ^ (uint)bVar2;
    pbVar13 = pbVar11;
  } while( true );
}


