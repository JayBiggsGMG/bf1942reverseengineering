/*
 * Program: BF1942_r.exe
 * Function: FUN_00964c51
 * Entry: 00964c51
 * Naming: address-based
 */


undefined4 FUN_00964c51(byte *param_1,byte *param_2,byte *param_3,int *param_4,void *param_5)

{
  int iVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  uint uVar4;
  byte bVar5;
  byte *pbVar6;
  uint uVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  uint local_24;
  int local_20;
  byte *local_1c;
  uint local_10;
  uint local_8;
  
  pbVar6 = param_1 + (int)param_2;
  local_1c = pbVar6 + -9;
  memset(param_5,0,0x10000);
  uVar7 = ((uint)*param_1 << 5 ^ (uint)param_1[1]) << 5 ^ (uint)param_1[2];
  *(byte **)((int)param_5 + (uVar7 * 0x9f5f >> 5 & 0x1fff) * 8) = param_1;
  uVar7 = ((uint)*param_1 << 10 ^ uVar7) << 5 ^ (uint)param_1[3];
  local_8 = 1;
  pbVar12 = param_3;
  pbVar9 = param_1 + 1;
  pbVar15 = param_1;
  do {
    pbVar10 = (byte *)0x0;
    local_20 = 2;
    param_2 = (byte *)0x0;
    puVar2 = (undefined4 *)((int)param_5 + (uVar7 * 0x9f5f >> 5 & 0x1fff) * 8);
    do {
      puVar8 = puVar2;
      pbVar14 = (byte *)*puVar8;
      if (((pbVar14 != (byte *)0x0) && (uVar11 = (int)pbVar9 - (int)pbVar14, uVar11 < 0x10000)) &&
         (pbVar14[(int)pbVar10] == pbVar9[(int)pbVar10])) {
        pbVar3 = param_2;
        uVar4 = local_10;
        if (*pbVar14 == *pbVar9) {
          if (pbVar14[1] == pbVar9[1]) {
            if (pbVar14[2] == pbVar9[2]) {
              pbVar13 = pbVar9 + 4;
              if (pbVar14[3] == pbVar9[3]) {
                bVar5 = *pbVar13;
                pbVar13 = pbVar9 + 5;
                if (pbVar14[4] == bVar5) {
                  bVar5 = *pbVar13;
                  pbVar13 = pbVar9 + 6;
                  if (pbVar14[5] == bVar5) {
                    bVar5 = *pbVar13;
                    pbVar13 = pbVar9 + 7;
                    if (((pbVar14[6] == bVar5) &&
                        (bVar5 = *pbVar13, pbVar13 = pbVar9 + 8, pbVar14[7] == bVar5)) &&
                       (bVar5 = *pbVar13, pbVar13 = pbVar9 + 9, pbVar14[8] == bVar5)) {
                      puVar8[local_20 + local_8 + -2] = pbVar9;
                      param_2 = (byte *)0x9;
                      local_8 = local_8 - 1 & 1;
                      pbVar10 = param_2;
                      local_10 = uVar11;
                      goto LAB_00964dbc;
                    }
                  }
                }
              }
              pbVar10 = param_2;
              pbVar3 = pbVar13 + (-1 - (int)pbVar9);
              uVar4 = uVar11;
              if (pbVar13 + (-1 - (int)pbVar9) <= param_2) goto LAB_00964d84;
            }
          }
        }
        local_10 = uVar4;
        param_2 = pbVar3;
        pbVar10 = param_2;
      }
LAB_00964d84:
      local_20 = local_20 + -1;
      puVar2 = puVar8 + 1;
    } while (local_20 != 0);
    puVar8[local_8 - 1] = pbVar9;
    local_8 = local_8 - 1 & 1;
    if ((pbVar10 < (byte *)0x4) && ((pbVar10 != (byte *)0x3 || (0x2000 < local_10)))) {
      pbVar14 = pbVar9 + 1;
      pbVar10 = pbVar15;
      if (pbVar6 + -9 <= pbVar14) {
LAB_00964f8d:
        if (0 < (int)pbVar6 - (int)pbVar10) {
          pbVar12 = (byte *)FUN_009682ea(pbVar12,pbVar10,(int)pbVar6 - (int)pbVar10);
        }
        *param_4 = (int)pbVar12 - (int)param_3;
        return 0;
      }
      uVar7 = (uint)*pbVar9 << 10 ^ uVar7;
    }
    else {
LAB_00964dbc:
      uVar11 = (int)pbVar9 - (int)pbVar15;
      if (0 < (int)uVar11) {
        if (pbVar9 == local_1c) {
          pbVar12[-2] = pbVar12[-2] & 0x1f;
          *pbVar12 = *pbVar15;
          pbVar12 = pbVar12 + 1;
          pbVar15 = pbVar15 + 1;
        }
        else if (uVar11 < 0x20) {
          *pbVar12 = (byte)uVar11;
          pbVar12 = pbVar12 + 1;
          do {
            *pbVar12 = *pbVar15;
            pbVar12 = pbVar12 + 1;
            pbVar15 = pbVar15 + 1;
            uVar11 = uVar11 - 1;
          } while (uVar11 != 0);
        }
        else {
          if (0x117 < uVar11) {
            pbVar12 = (byte *)FUN_009682ea(pbVar12,pbVar15,uVar11);
            pbVar10 = param_2;
            pbVar15 = pbVar9;
            param_1 = pbVar9;
            goto LAB_00964e56;
          }
          *pbVar12 = 0;
          pbVar12[1] = (byte)uVar11 - 0x20;
          pbVar12 = pbVar12 + 2;
          do {
            *pbVar12 = *pbVar15;
            pbVar12 = pbVar12 + 1;
            pbVar15 = pbVar15 + 1;
            uVar11 = uVar11 - 1;
          } while (uVar11 != 0);
        }
        local_1c = pbVar9 + 4;
        param_1 = pbVar15;
      }
LAB_00964e56:
      pbVar14 = pbVar9 + (int)pbVar10;
      if (pbVar10 < (byte *)0x9) {
        if (0x2000 < local_10) {
          *pbVar12 = (char)pbVar10 - 3U | 0x20;
          goto LAB_00964e8a;
        }
        local_10 = local_10 - 1;
        *pbVar12 = ((char)pbVar10 + -1) * ' ' | (byte)local_10 & 0x1f;
        bVar5 = (byte)(local_10 >> 5);
      }
      else {
        for (pbVar9 = pbVar14 + -local_10; (pbVar14 < pbVar6 && (*pbVar9 == *pbVar14));
            pbVar9 = pbVar9 + 1) {
          pbVar14 = pbVar14 + 1;
        }
        uVar11 = (int)pbVar14 - (int)pbVar15;
        if (uVar11 < 0x23) {
          param_2 = (byte *)(uint)(byte)((char)uVar11 - 3U | 0x20);
        }
        else {
          param_2 = (byte *)(uVar11 - 0x22);
          *pbVar12 = 0x20;
          pbVar12 = pbVar12 + 1;
          if (0xff < param_2) {
            local_24 = (uVar11 - 0x122) / 0xff + 1;
            pbVar9 = pbVar12;
            for (uVar11 = local_24 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
              pbVar9[0] = 0;
              pbVar9[1] = 0;
              pbVar9[2] = 0;
              pbVar9[3] = 0;
              pbVar9 = pbVar9 + 4;
            }
            for (uVar11 = local_24 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
              *pbVar9 = 0;
              pbVar9 = pbVar9 + 1;
            }
            pbVar12 = pbVar12 + local_24;
            do {
              param_2 = (byte *)((int)param_2 - 0xff);
              local_24 = local_24 - 1;
              pbVar15 = param_1;
            } while (local_24 != 0);
          }
        }
        *pbVar12 = (byte)param_2;
LAB_00964e8a:
        pbVar12 = pbVar12 + 1;
        *pbVar12 = (byte)local_10;
        bVar5 = (byte)(local_10 >> 8);
      }
      pbVar12[1] = bVar5;
      pbVar12 = pbVar12 + 2;
      pbVar10 = pbVar14;
      if (pbVar6 + -9 <= pbVar14) goto LAB_00964f8d;
      iVar1 = local_8 + ((((uint)*pbVar15 << 10 ^ uVar7) << 5 ^ (uint)pbVar15[3]) * 0x9f5f >> 5 &
                        0x1fff) * 2;
      local_8 = local_8 - 1 & 1;
      *(byte **)((int)param_5 + iVar1 * 4) = pbVar15 + 1;
      uVar7 = (uint)*pbVar14 << 5 ^ (uint)pbVar14[1];
      pbVar15 = pbVar14;
      param_1 = pbVar14;
    }
    uVar7 = uVar7 << 5 ^ (uint)pbVar14[2];
    pbVar9 = pbVar14;
  } while( true );
}


