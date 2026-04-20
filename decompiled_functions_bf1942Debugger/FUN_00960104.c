/*
 * Program: BF1942_r.exe
 * Function: FUN_00960104
 * Entry: 00960104
 * Naming: address-based
 */


undefined4 FUN_00960104(byte *param_1,byte *param_2,byte *param_3,int *param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  undefined4 *puVar3;
  char cVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined4 *puVar14;
  uint local_2c;
  int local_28;
  byte *local_24;
  byte *local_20;
  byte *local_10;
  uint local_c;
  uint local_8;
  
  pbVar5 = param_1 + (int)param_2;
  local_20 = pbVar5 + -9;
  local_24 = param_3 + 1;
  uVar6 = ((uint)*param_1 << 5 ^ (uint)param_1[1]) << 5 ^ (uint)param_1[2];
  *(byte **)((uVar6 * 0x9f5f >> 5 & 0x1fff) * 0x20 + param_5) = param_1;
  local_c = ((uint)*param_1 << 10 ^ uVar6) << 5 ^ (uint)param_1[3];
  local_10 = param_1;
  local_2c = 1;
  pbVar9 = param_1;
  pbVar11 = param_3;
  pbVar8 = param_1 + 1;
  do {
    param_2 = (byte *)0x0;
    local_28 = 8;
    puVar3 = (undefined4 *)((local_c * 0x9f5f >> 5 & 0x1fff) * 0x20 + param_5);
    do {
      puVar14 = puVar3;
      pbVar13 = (byte *)*puVar14;
      pbVar7 = param_2;
      uVar6 = local_8;
      if (((pbVar13 < param_1) || (uVar10 = (int)pbVar8 - (int)pbVar13, uVar10 == 0)) ||
         (0x3fff < uVar10)) {
        *puVar14 = pbVar8;
      }
      else if (pbVar13[(int)param_2] == pbVar8[(int)param_2]) {
        pbVar9 = local_10;
        if (*pbVar13 == *pbVar8) {
          if (pbVar13[1] == pbVar8[1]) {
            if (pbVar13[2] == pbVar8[2]) {
              pbVar12 = pbVar8 + 4;
              uVar6 = uVar10;
              if (pbVar13[3] == pbVar8[3]) {
                bVar1 = *pbVar12;
                pbVar12 = pbVar8 + 5;
                if (pbVar13[4] != bVar1) goto LAB_0096023d;
                bVar1 = *pbVar12;
                pbVar12 = pbVar8 + 6;
                if (pbVar13[5] != bVar1) goto LAB_0096023d;
                bVar1 = *pbVar12;
                pbVar12 = pbVar8 + 7;
                if (pbVar13[6] != bVar1) goto LAB_0096023d;
                bVar1 = *pbVar12;
                pbVar12 = pbVar8 + 8;
                if (pbVar13[7] != bVar1) goto LAB_0096023d;
                bVar1 = *pbVar12;
                pbVar12 = pbVar8 + 9;
                pbVar7 = pbVar13 + 9;
                if (pbVar13[8] != bVar1) goto LAB_0096023d;
                for (; (pbVar12 < pbVar5 && (*pbVar7 == *pbVar12)); pbVar7 = pbVar7 + 1) {
                  pbVar12 = pbVar12 + 1;
                }
                pbVar13 = pbVar12 + -(int)pbVar8;
                if (param_2 < pbVar13) {
                  param_2 = pbVar13;
                  pbVar7 = pbVar13;
                  local_8 = uVar10;
                  if (pbVar12 < pbVar5) goto LAB_009602a8;
                  goto LAB_009602da;
                }
              }
              else {
LAB_0096023d:
                pbVar13 = pbVar12 + (-1 - (int)pbVar8);
                pbVar7 = pbVar13;
                if (param_2 < pbVar13) goto LAB_009602a8;
              }
              pbVar7 = param_2;
              uVar6 = local_8;
              if ((pbVar13 == param_2) && (uVar10 < local_8)) {
                uVar6 = uVar10;
              }
            }
          }
        }
      }
LAB_009602a8:
      local_8 = uVar6;
      param_2 = pbVar7;
      local_28 = local_28 + -1;
      puVar3 = puVar14 + 1;
    } while (local_28 != 0);
    puVar14[local_2c - 7] = pbVar8;
    local_2c = local_2c + 1 & 7;
    if ((param_2 < (byte *)0x4) && ((param_2 != (byte *)0x3 || (0x2000 < local_8)))) {
      pbVar7 = pbVar8 + 1;
      pbVar13 = pbVar9;
      if (pbVar5 + -9 <= pbVar7) goto LAB_009604e5;
      bVar1 = *pbVar8;
      bVar2 = pbVar8[3];
    }
    else {
LAB_009602da:
      uVar6 = (int)pbVar8 - (int)pbVar9;
      if (0 < (int)uVar6) {
        if (pbVar8 == local_20) {
          pbVar11[-2] = pbVar11[-2] & 0x1f;
          *pbVar11 = *pbVar9;
          pbVar11 = pbVar11 + 1;
          pbVar9 = pbVar9 + 1;
        }
        else {
          local_10._0_1_ = (byte)uVar6;
          local_10 = (byte *)uVar6;
          if (uVar6 < 0x20) {
            if ((uVar6 < 4) && (pbVar11 == local_24)) {
              local_24[-2] = local_24[-2] | (byte)local_10 << 6;
            }
            else {
              *pbVar11 = (byte)local_10;
              pbVar11 = pbVar11 + 1;
            }
            do {
              *pbVar11 = *pbVar9;
              pbVar11 = pbVar11 + 1;
              pbVar9 = pbVar9 + 1;
              local_10 = (byte *)((int)local_10 - 1);
            } while (local_10 != (byte *)0x0);
          }
          else {
            if (0x117 < uVar6) {
              pbVar11 = (byte *)FUN_009681ad(pbVar11,pbVar9,uVar6);
              pbVar9 = pbVar8;
              local_10 = pbVar8;
              goto LAB_0096036e;
            }
            *pbVar11 = 0;
            pbVar11[1] = (byte)local_10 - 0x20;
            pbVar11 = pbVar11 + 2;
            do {
              *pbVar11 = *pbVar9;
              pbVar11 = pbVar11 + 1;
              pbVar9 = pbVar9 + 1;
              local_10 = (byte *)((int)local_10 - 1);
            } while (local_10 != (byte *)0x0);
          }
        }
        local_20 = pbVar8 + 4;
        local_10 = pbVar9;
      }
LAB_0096036e:
      pbVar13 = pbVar8 + (int)param_2;
      cVar4 = (char)param_2;
      if (param_2 < (byte *)0x9) {
        if (local_8 < 0x2001) {
          local_8 = local_8 - 1;
          *pbVar11 = (cVar4 + -1) * ' ' | (byte)local_8 & 0x1f;
          pbVar11[1] = (byte)(local_8 >> 5);
          pbVar11 = pbVar11 + 2;
        }
        else {
          *pbVar11 = cVar4 - 3U | 0x20;
          pbVar11[1] = (byte)local_8 & 0x3f;
          pbVar11[2] = (byte)(local_8 >> 6);
          pbVar11 = pbVar11 + 3;
          local_24 = pbVar11;
        }
        if (pbVar5 + -9 <= pbVar13) goto LAB_009604e5;
        pbVar9 = pbVar9 + 1;
        do {
          local_c = ((uint)pbVar9[-1] << 10 ^ local_c) << 5 ^ (uint)pbVar9[2];
          *(byte **)((local_c * 0x9f5f >> 5 & 0x1fff) * 0x20 + param_5) = pbVar9;
          pbVar9 = pbVar9 + 1;
        } while (pbVar9 < pbVar13);
      }
      else {
        if (param_2 < (byte *)0x23) {
          pbVar8 = (byte *)(uint)(byte)(cVar4 - 3U | 0x20);
        }
        else {
          pbVar8 = param_2 + -0x22;
          *pbVar11 = 0x20;
          pbVar11 = pbVar11 + 1;
          if ((byte *)0xff < pbVar8) {
            local_24 = (byte *)((uint)(param_2 + -0x122) / 0xff + 1);
            pbVar9 = pbVar11;
            for (uVar6 = (uint)local_24 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
              pbVar9[0] = 0;
              pbVar9[1] = 0;
              pbVar9[2] = 0;
              pbVar9[3] = 0;
              pbVar9 = pbVar9 + 4;
            }
            for (uVar6 = (uint)local_24 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
              *pbVar9 = 0;
              pbVar9 = pbVar9 + 1;
            }
            pbVar11 = pbVar11 + (int)local_24;
            param_2 = pbVar8;
            do {
              pbVar8 = param_2 + -0xff;
              local_24 = (byte *)((int)local_24 - 1);
              pbVar9 = local_10;
              param_2 = pbVar8;
            } while (local_24 != (byte *)0x0);
          }
        }
        *pbVar11 = (byte)pbVar8;
        pbVar11[1] = (byte)local_8 & 0x3f;
        pbVar11[2] = (byte)(local_8 >> 6);
        pbVar11 = pbVar11 + 3;
        if (pbVar5 + -9 <= pbVar13) {
LAB_009604e5:
          if (0 < (int)pbVar5 - (int)pbVar13) {
            pbVar11 = (byte *)FUN_009681ad(pbVar11,pbVar13,(int)pbVar5 - (int)pbVar13);
          }
          *param_4 = (int)pbVar11 - (int)param_3;
          return 0;
        }
        pbVar9 = pbVar9 + 1;
        do {
          local_c = ((uint)pbVar9[-1] << 10 ^ local_c) << 5 ^ (uint)pbVar9[2];
          *(byte **)((local_c * 0x9f5f >> 5 & 0x1fff) * 0x20 + param_5) = pbVar9;
          pbVar9 = pbVar9 + 1;
          local_24 = pbVar11;
        } while (pbVar9 < pbVar13);
      }
      bVar1 = pbVar9[-1];
      bVar2 = pbVar9[2];
      pbVar7 = pbVar13;
      local_10 = pbVar9;
    }
    local_c = ((uint)bVar1 << 10 ^ local_c) << 5 ^ (uint)bVar2;
    pbVar8 = pbVar7;
  } while( true );
}


