/*
 * Program: BF1942_r.exe
 * Function: FUN_009636cc
 * Entry: 009636cc
 * Naming: address-based
 */


undefined4 FUN_009636cc(byte *param_1,uint param_2,byte *param_3,int *param_4,void *param_5)

{
  byte bVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  byte bVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined4 *puVar13;
  byte *pbVar14;
  bool bVar15;
  uint local_24;
  int local_20;
  uint local_1c;
  byte *local_18;
  uint local_c;
  byte *local_8;
  
  pbVar5 = param_1 + param_2;
  local_18 = pbVar5 + -9;
  memset(param_5,0,0x10000);
  uVar6 = ((uint)*param_1 << 5 ^ (uint)param_1[1]) << 5 ^ (uint)param_1[2];
  *(byte **)((uVar6 * 0x9f5f >> 5 & 0xfff) * 0x10 + (int)param_5) = param_1;
  param_2 = ((uint)*param_1 << 10 ^ uVar6) << 5 ^ (uint)param_1[3];
  local_8 = param_1;
  local_24 = 1;
  pbVar9 = param_1;
  pbVar10 = param_3;
  pbVar14 = param_1 + 1;
  do {
    pbVar7 = (byte *)0x0;
    param_1 = (byte *)0x0;
    local_20 = 4;
    puVar2 = (undefined4 *)((param_2 * 0x9f5f >> 5 & 0xfff) * 0x10 + (int)param_5);
    do {
      puVar13 = puVar2;
      pbVar12 = (byte *)*puVar13;
      pbVar3 = param_1;
      uVar6 = local_c;
      if ((pbVar12 == (byte *)0x0) ||
         (uVar8 = (int)pbVar14 - (int)pbVar12, pbVar7 = param_1, 0xffff < uVar8)) {
        *puVar13 = pbVar14;
      }
      else if (pbVar12[(int)param_1] == pbVar14[(int)param_1]) {
        pbVar9 = local_8;
        if (*pbVar12 == *pbVar14) {
          if (pbVar12[1] == pbVar14[1]) {
            if (pbVar12[2] == pbVar14[2]) {
              pbVar11 = pbVar14 + 4;
              if (pbVar12[3] == pbVar14[3]) {
                bVar4 = *pbVar11;
                pbVar11 = pbVar14 + 5;
                if (pbVar12[4] == bVar4) {
                  bVar4 = *pbVar11;
                  pbVar11 = pbVar14 + 6;
                  if (pbVar12[5] == bVar4) {
                    bVar4 = *pbVar11;
                    pbVar11 = pbVar14 + 7;
                    if (((pbVar12[6] == bVar4) &&
                        (bVar4 = *pbVar11, pbVar11 = pbVar14 + 8, pbVar12[7] == bVar4)) &&
                       (bVar4 = *pbVar11, pbVar11 = pbVar14 + 9, pbVar12[8] == bVar4)) {
                      if ((param_1 < (byte *)0x9) || (uVar8 < local_c)) {
                        param_1 = (byte *)0x9;
                        pbVar7 = param_1;
                        pbVar3 = param_1;
                        uVar6 = uVar8;
                      }
                      goto LAB_00963842;
                    }
                  }
                }
              }
              pbVar7 = pbVar11 + (-1 - (int)pbVar14);
              bVar15 = pbVar7 == param_1;
              pbVar3 = pbVar7;
              uVar6 = uVar8;
              if (((pbVar7 <= param_1) &&
                  (pbVar7 = param_1, pbVar3 = param_1, uVar6 = local_c, bVar15)) &&
                 (uVar8 < local_c)) {
                uVar6 = uVar8;
              }
            }
          }
        }
      }
LAB_00963842:
      local_c = uVar6;
      param_1 = pbVar3;
      local_20 = local_20 + -1;
      puVar2 = puVar13 + 1;
    } while (local_20 != 0);
    puVar13[local_24 - 3] = pbVar14;
    local_24 = local_24 + 1 & 3;
    if ((pbVar7 < (byte *)0x4) && ((pbVar7 != (byte *)0x3 || (0x2000 < local_c)))) {
      pbVar7 = pbVar14 + 1;
      pbVar12 = pbVar9;
      if (pbVar5 + -9 <= pbVar7) goto LAB_00963a66;
      bVar4 = *pbVar14;
      bVar1 = pbVar14[3];
    }
    else {
      uVar6 = (int)pbVar14 - (int)pbVar9;
      if (0 < (int)uVar6) {
        if (pbVar14 == local_18) {
          pbVar10[-2] = pbVar10[-2] & 0x1f;
          *pbVar10 = *pbVar9;
          pbVar10 = pbVar10 + 1;
          pbVar9 = pbVar9 + 1;
        }
        else {
          local_8._0_1_ = (byte)uVar6;
          local_8 = (byte *)uVar6;
          if (uVar6 < 0x20) {
            *pbVar10 = (byte)local_8;
            pbVar10 = pbVar10 + 1;
            do {
              *pbVar10 = *pbVar9;
              pbVar10 = pbVar10 + 1;
              pbVar9 = pbVar9 + 1;
              local_8 = (byte *)((int)local_8 - 1);
            } while (local_8 != (byte *)0x0);
          }
          else {
            if (0x117 < uVar6) {
              pbVar10 = (byte *)FUN_009682ea(pbVar10,pbVar9,uVar6);
              pbVar7 = param_1;
              pbVar9 = pbVar14;
              local_8 = pbVar14;
              goto LAB_009638eb;
            }
            *pbVar10 = 0;
            pbVar10[1] = (byte)local_8 - 0x20;
            pbVar10 = pbVar10 + 2;
            do {
              *pbVar10 = *pbVar9;
              pbVar10 = pbVar10 + 1;
              pbVar9 = pbVar9 + 1;
              local_8 = (byte *)((int)local_8 - 1);
            } while (local_8 != (byte *)0x0);
          }
        }
        local_18 = pbVar14 + 4;
        local_8 = pbVar9;
      }
LAB_009638eb:
      pbVar12 = pbVar14 + (int)pbVar7;
      bVar4 = (byte)(local_c >> 8);
      if (pbVar7 < (byte *)0x9) {
        if (local_c < 0x2001) {
          local_c = local_c - 1;
          *pbVar10 = ((char)pbVar7 + -1) * ' ' | (byte)local_c & 0x1f;
          bVar4 = (byte)(local_c >> 5);
        }
        else {
          *pbVar10 = (char)pbVar7 - 3U | 0x20;
          pbVar10 = pbVar10 + 1;
          *pbVar10 = (byte)local_c;
        }
        pbVar10[1] = bVar4;
        pbVar10 = pbVar10 + 2;
        if (pbVar5 + -9 <= pbVar12) goto LAB_00963a66;
        pbVar9 = pbVar9 + 1;
        do {
          param_2 = ((uint)pbVar9[-1] << 10 ^ param_2) << 5 ^ (uint)pbVar9[2];
          *(byte **)((param_2 * 0x9f5f >> 5 & 0xfff) * 0x10 + (int)param_5) = pbVar9;
          pbVar9 = pbVar9 + 1;
        } while (pbVar9 < pbVar12);
      }
      else {
        for (pbVar14 = pbVar12 + -local_c; (pbVar12 < pbVar5 && (*pbVar14 == *pbVar12));
            pbVar14 = pbVar14 + 1) {
          pbVar12 = pbVar12 + 1;
        }
        uVar6 = (int)pbVar12 - (int)pbVar9;
        if (uVar6 < 0x23) {
          param_1 = (byte *)(uint)(byte)((char)uVar6 - 3U | 0x20);
        }
        else {
          param_1 = (byte *)(uVar6 - 0x22);
          *pbVar10 = 0x20;
          pbVar10 = pbVar10 + 1;
          if (0xff < param_1) {
            local_1c = (uVar6 - 0x122) / 0xff + 1;
            pbVar9 = pbVar10;
            for (uVar6 = local_1c >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
              pbVar9[0] = 0;
              pbVar9[1] = 0;
              pbVar9[2] = 0;
              pbVar9[3] = 0;
              pbVar9 = pbVar9 + 4;
            }
            for (uVar6 = local_1c & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
              *pbVar9 = 0;
              pbVar9 = pbVar9 + 1;
            }
            pbVar10 = pbVar10 + local_1c;
            do {
              param_1 = (byte *)((int)param_1 - 0xff);
              local_1c = local_1c - 1;
              pbVar9 = local_8;
            } while (local_1c != 0);
          }
        }
        *pbVar10 = (byte)param_1;
        pbVar10[1] = (byte)local_c;
        pbVar10[2] = bVar4;
        pbVar10 = pbVar10 + 3;
        if (pbVar5 + -9 <= pbVar12) {
LAB_00963a66:
          if (0 < (int)pbVar5 - (int)pbVar12) {
            pbVar10 = (byte *)FUN_009682ea(pbVar10,pbVar12,(int)pbVar5 - (int)pbVar12);
          }
          *param_4 = (int)pbVar10 - (int)param_3;
          return 0;
        }
        pbVar9 = pbVar9 + 1;
        do {
          param_2 = ((uint)pbVar9[-1] << 10 ^ param_2) << 5 ^ (uint)pbVar9[2];
          *(byte **)((param_2 * 0x9f5f >> 5 & 0xfff) * 0x10 + (int)param_5) = pbVar9;
          pbVar9 = pbVar9 + 1;
        } while (pbVar9 < pbVar12);
      }
      bVar4 = pbVar9[-1];
      bVar1 = pbVar9[2];
      pbVar7 = pbVar12;
      local_8 = pbVar9;
    }
    param_2 = ((uint)bVar4 << 10 ^ param_2) << 5 ^ (uint)bVar1;
    pbVar14 = pbVar7;
  } while( true );
}


