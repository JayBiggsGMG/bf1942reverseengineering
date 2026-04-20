/*
 * Program: BF1942_r.exe
 * Function: FUN_00961bf4
 * Entry: 00961bf4
 * Naming: address-based
 */


undefined4 FUN_00961bf4(byte *param_1,byte *param_2,byte *param_3,int *param_4,int param_5)

{
  int iVar1;
  byte bVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined4 *puVar11;
  uint uVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  uint local_2c;
  int local_28;
  byte *local_24;
  byte *local_20;
  uint local_10;
  byte *local_c;
  uint local_8;
  
  pbVar6 = param_1 + (int)param_2;
  local_20 = pbVar6 + -9;
  local_24 = param_3 + 1;
  uVar7 = ((uint)*param_1 << 5 ^ (uint)param_1[1]) << 5 ^ (uint)param_1[2];
  *(byte **)(param_5 + (uVar7 * 0x9f5f >> 5 & 0x1fff) * 8) = param_1;
  uVar7 = ((uint)*param_1 << 10 ^ uVar7) << 5 ^ (uint)param_1[3];
  param_2 = param_1;
  local_10 = 1;
  pbVar9 = param_1;
  pbVar13 = param_3;
  pbVar15 = param_1 + 1;
LAB_00961c64:
  do {
    pbVar8 = (byte *)0x0;
    local_28 = 2;
    local_c = (byte *)0x0;
    puVar3 = (undefined4 *)(param_5 + (uVar7 * 0x9f5f >> 5 & 0x1fff) * 8);
    do {
      puVar11 = puVar3;
      pbVar10 = (byte *)*puVar11;
      if ((((param_1 <= pbVar10) && (uVar12 = (int)pbVar15 - (int)pbVar10, uVar12 != 0)) &&
          (uVar12 < 0x4000)) && (pbVar10[(int)pbVar8] == pbVar15[(int)pbVar8])) {
        pbVar4 = local_c;
        uVar5 = local_8;
        if (*pbVar10 == *pbVar15) {
          if (pbVar10[1] == pbVar15[1]) {
            if (pbVar10[2] == pbVar15[2]) {
              pbVar14 = pbVar15 + 4;
              if (pbVar10[3] == pbVar15[3]) {
                bVar2 = *pbVar14;
                pbVar14 = pbVar15 + 5;
                if (pbVar10[4] == bVar2) {
                  bVar2 = *pbVar14;
                  pbVar14 = pbVar15 + 6;
                  if (pbVar10[5] == bVar2) {
                    bVar2 = *pbVar14;
                    pbVar14 = pbVar15 + 7;
                    if (((pbVar10[6] == bVar2) &&
                        (bVar2 = *pbVar14, pbVar14 = pbVar15 + 8, pbVar10[7] == bVar2)) &&
                       (bVar2 = *pbVar14, pbVar14 = pbVar15 + 9, pbVar10[8] == bVar2)) {
                      puVar11[local_28 + local_10 + -2] = pbVar15;
                      local_10 = local_10 - 1 & 1;
                      local_c = (byte *)0x9;
                      pbVar8 = local_c;
                      local_8 = uVar12;
                      goto LAB_00961d56;
                    }
                  }
                }
              }
              pbVar8 = local_c;
              pbVar4 = pbVar14 + (-1 - (int)pbVar15);
              uVar5 = uVar12;
              if (pbVar14 + (-1 - (int)pbVar15) <= local_c) goto LAB_00961d1e;
            }
          }
        }
        local_8 = uVar5;
        local_c = pbVar4;
        pbVar8 = local_c;
      }
LAB_00961d1e:
      local_28 = local_28 + -1;
      puVar3 = puVar11 + 1;
    } while (local_28 != 0);
    puVar11[local_10 - 1] = pbVar15;
    local_10 = local_10 - 1 & 1;
    if ((pbVar8 < (byte *)0x4) && ((pbVar8 != (byte *)0x3 || (0x2000 < local_8)))) {
      if (pbVar6 + -9 <= pbVar15 + 1) {
LAB_00961f6a:
        if (0 < (int)pbVar6 - (int)pbVar9) {
          pbVar13 = (byte *)FUN_009681ad(pbVar13,pbVar9,(int)pbVar6 - (int)pbVar9);
        }
        *param_4 = (int)pbVar13 - (int)param_3;
        return 0;
      }
      uVar7 = ((uint)*pbVar15 << 10 ^ uVar7) << 5 ^ (uint)pbVar15[3];
      pbVar15 = pbVar15 + 1;
      goto LAB_00961c64;
    }
LAB_00961d56:
    uVar12 = (int)pbVar15 - (int)pbVar9;
    pbVar10 = pbVar9;
    if (0 < (int)uVar12) {
      if (pbVar15 == local_20) {
        pbVar13[-2] = pbVar13[-2] & 0x1f;
        *pbVar13 = *pbVar9;
        pbVar13 = pbVar13 + 1;
        pbVar9 = pbVar9 + 1;
      }
      else {
        param_2._0_1_ = (byte)uVar12;
        param_2 = (byte *)uVar12;
        if (uVar12 < 0x20) {
          if ((uVar12 < 4) && (pbVar13 == local_24)) {
            local_24[-2] = local_24[-2] | (byte)param_2 << 6;
          }
          else {
            *pbVar13 = (byte)param_2;
            pbVar13 = pbVar13 + 1;
          }
          do {
            *pbVar13 = *pbVar9;
            pbVar13 = pbVar13 + 1;
            pbVar9 = pbVar9 + 1;
            param_2 = (byte *)((int)param_2 - 1);
          } while (param_2 != (byte *)0x0);
        }
        else {
          if (0x117 < uVar12) {
            pbVar13 = (byte *)FUN_009681ad(pbVar13,pbVar9,uVar12);
            pbVar8 = local_c;
            pbVar10 = pbVar15;
            param_2 = pbVar15;
            goto LAB_00961e1e;
          }
          *pbVar13 = 0;
          pbVar13[1] = (byte)param_2 - 0x20;
          pbVar13 = pbVar13 + 2;
          do {
            *pbVar13 = *pbVar9;
            pbVar13 = pbVar13 + 1;
            pbVar9 = pbVar9 + 1;
            param_2 = (byte *)((int)param_2 - 1);
          } while (param_2 != (byte *)0x0);
        }
      }
      local_20 = pbVar15 + 4;
      pbVar10 = pbVar9;
      param_2 = pbVar9;
    }
LAB_00961e1e:
    pbVar9 = pbVar15 + (int)pbVar8;
    if (pbVar8 < (byte *)0x9) {
      if (0x2000 < local_8) {
LAB_00961e50:
        local_c = (byte *)(uint)(byte)((char)pbVar8 - 3U | 0x20);
        goto LAB_00961e54;
      }
      local_8 = local_8 - 1;
      *pbVar13 = ((char)pbVar8 + -1) * ' ' | (byte)local_8 & 0x1f;
      pbVar13[1] = (byte)(local_8 >> 5);
      pbVar13 = pbVar13 + 2;
    }
    else {
      for (pbVar15 = pbVar9 + -local_8; (pbVar9 < pbVar6 && (*pbVar15 == *pbVar9));
          pbVar15 = pbVar15 + 1) {
        pbVar9 = pbVar9 + 1;
      }
      pbVar8 = pbVar9 + -(int)pbVar10;
      if (pbVar8 < (byte *)0x23) goto LAB_00961e50;
      local_c = pbVar8 + -0x22;
      *pbVar13 = 0x20;
      pbVar13 = pbVar13 + 1;
      if ((byte *)0xff < local_c) {
        local_2c = (uint)(pbVar8 + -0x122) / 0xff + 1;
        pbVar15 = pbVar13;
        for (uVar12 = local_2c >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
          pbVar15[0] = 0;
          pbVar15[1] = 0;
          pbVar15[2] = 0;
          pbVar15[3] = 0;
          pbVar15 = pbVar15 + 4;
        }
        for (uVar12 = local_2c & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
          *pbVar15 = 0;
          pbVar15 = pbVar15 + 1;
        }
        pbVar13 = pbVar13 + local_2c;
        do {
          local_c = local_c + -0xff;
          local_2c = local_2c - 1;
          pbVar10 = param_2;
        } while (local_2c != 0);
      }
LAB_00961e54:
      *pbVar13 = (byte)local_c;
      pbVar13[1] = (byte)local_8 & 0x3f;
      pbVar13[2] = (byte)(local_8 >> 6);
      pbVar13 = pbVar13 + 3;
      local_24 = pbVar13;
    }
    if (pbVar6 + -9 <= pbVar9) goto LAB_00961f6a;
    iVar1 = local_10 +
            ((((uint)*pbVar10 << 10 ^ uVar7) << 5 ^ (uint)pbVar10[3]) * 0x9f5f >> 5 & 0x1fff) * 2;
    local_10 = local_10 - 1 & 1;
    *(byte **)(param_5 + iVar1 * 4) = pbVar10 + 1;
    uVar7 = ((uint)*pbVar9 << 5 ^ (uint)pbVar9[1]) << 5 ^ (uint)pbVar9[2];
    pbVar15 = pbVar9;
    param_2 = pbVar9;
  } while( true );
}


