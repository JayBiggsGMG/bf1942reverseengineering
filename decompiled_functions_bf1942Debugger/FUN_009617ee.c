/*
 * Program: BF1942_r.exe
 * Function: FUN_009617ee
 * Entry: 009617ee
 * Naming: address-based
 */


undefined4 FUN_009617ee(byte *param_1,uint param_2,byte *param_3,int *param_4,int param_5)

{
  byte bVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *local_28;
  int local_20;
  byte *local_1c;
  uint local_14;
  uint local_10;
  byte *local_8;
  
  pbVar3 = param_1 + param_2;
  local_1c = pbVar3 + -9;
  local_28 = param_3 + 1;
  uVar4 = ((uint)*param_1 << 5 ^ (uint)param_1[1]) << 5 ^ (uint)param_1[2];
  *(byte **)(param_5 + (uVar4 * 0x9f5f >> 5 & 0x1fff) * 8) = param_1;
  uVar4 = ((uint)*param_1 << 10 ^ uVar4) << 5 ^ (uint)param_1[3];
  param_2 = 1;
  pbVar9 = param_1;
  pbVar7 = param_1 + 1;
  pbVar12 = param_3;
  do {
    local_8 = (byte *)0x0;
    local_20 = 2;
    puVar2 = (undefined4 *)(param_5 + (uVar4 * 0x9f5f >> 5 & 0x1fff) * 8);
    do {
      puVar5 = puVar2;
      pbVar11 = (byte *)*puVar5;
      if ((((param_1 <= pbVar11) && (uVar6 = (int)pbVar7 - (int)pbVar11, uVar6 != 0)) &&
          (uVar6 < 0x4000)) && (pbVar11[(int)local_8] == pbVar7[(int)local_8])) {
        if (*pbVar11 == *pbVar7) {
          if (pbVar11[1] == pbVar7[1]) {
            if (pbVar11[2] == pbVar7[2]) {
              pbVar10 = pbVar7 + 4;
              if (pbVar11[3] == pbVar7[3]) {
                bVar1 = *pbVar10;
                pbVar10 = pbVar7 + 5;
                if (pbVar11[4] == bVar1) {
                  bVar1 = *pbVar10;
                  pbVar10 = pbVar7 + 6;
                  if (pbVar11[5] == bVar1) {
                    bVar1 = *pbVar10;
                    pbVar10 = pbVar7 + 7;
                    if (((pbVar11[6] == bVar1) &&
                        (bVar1 = *pbVar10, pbVar10 = pbVar7 + 8, pbVar11[7] == bVar1)) &&
                       (bVar1 = *pbVar10, pbVar10 = pbVar7 + 9, pbVar11[8] == bVar1)) {
                      puVar5[local_20 + param_2 + -2] = pbVar7;
                      param_2 = param_2 - 1 & 1;
                      local_8 = (byte *)0x9;
                      local_10 = uVar6;
                      goto LAB_0096195e;
                    }
                  }
                }
              }
              if (local_8 < pbVar10 + (-1 - (int)pbVar7)) {
                local_10 = uVar6;
                local_8 = pbVar10 + (-1 - (int)pbVar7);
              }
            }
          }
        }
      }
      local_20 = local_20 + -1;
      puVar2 = puVar5 + 1;
    } while (local_20 != 0);
    puVar5[param_2 - 1] = pbVar7;
    param_2 = param_2 - 1 & 1;
    if ((local_8 < (byte *)0x4) && ((local_8 != (byte *)0x3 || (0x2000 < local_10)))) {
      pbVar11 = pbVar7 + 1;
      if (pbVar3 + -9 <= pbVar11) {
LAB_00961bae:
        if (0 < (int)pbVar3 - (int)pbVar9) {
          pbVar12 = (byte *)FUN_009681ad(pbVar12,pbVar9,(int)pbVar3 - (int)pbVar9);
        }
        *param_4 = (int)pbVar12 - (int)param_3;
        return 0;
      }
      uVar4 = (uint)*pbVar7 << 10 ^ uVar4;
    }
    else {
LAB_0096195e:
      local_14 = (int)pbVar7 - (int)pbVar9;
      pbVar11 = pbVar9;
      if (0 < (int)local_14) {
        if (pbVar7 == local_1c) {
          pbVar12[-2] = pbVar12[-2] & 0x1f;
          *pbVar12 = *pbVar9;
          pbVar12 = pbVar12 + 1;
          pbVar9 = pbVar9 + 1;
        }
        else if (local_14 < 0x20) {
          if ((local_14 < 4) && (pbVar12 == local_28)) {
            local_28[-2] = local_28[-2] | (byte)local_14 << 6;
          }
          else {
            *pbVar12 = (byte)local_14;
            pbVar12 = pbVar12 + 1;
          }
          do {
            *pbVar12 = *pbVar9;
            pbVar12 = pbVar12 + 1;
            pbVar9 = pbVar9 + 1;
            local_14 = local_14 - 1;
          } while (local_14 != 0);
        }
        else {
          if (0x117 < local_14) {
            pbVar12 = (byte *)FUN_009681ad(pbVar12,pbVar9,local_14);
            pbVar11 = pbVar7;
            goto LAB_00961a2b;
          }
          *pbVar12 = 0;
          pbVar12[1] = (byte)local_14 - 0x20;
          pbVar12 = pbVar12 + 2;
          do {
            *pbVar12 = *pbVar9;
            pbVar12 = pbVar12 + 1;
            pbVar9 = pbVar9 + 1;
            local_14 = local_14 - 1;
          } while (local_14 != 0);
        }
        local_1c = pbVar7 + 4;
        pbVar11 = pbVar9;
      }
LAB_00961a2b:
      pbVar9 = pbVar7 + (int)local_8;
      if (local_8 < (byte *)0x9) {
        if (0x2000 < local_10) {
LAB_00961a5d:
          pbVar7 = (byte *)(uint)(byte)((char)local_8 - 3U | 0x20);
          goto LAB_00961a61;
        }
        local_10 = local_10 - 1;
        *pbVar12 = ((char)local_8 + -1) * ' ' | (byte)local_10 & 0x1f;
        pbVar12[1] = (byte)(local_10 >> 5);
        pbVar12 = pbVar12 + 2;
      }
      else {
        for (pbVar7 = pbVar9 + -local_10; (pbVar9 < pbVar3 && (*pbVar7 == *pbVar9));
            pbVar7 = pbVar7 + 1) {
          pbVar9 = pbVar9 + 1;
        }
        local_8 = pbVar9 + -(int)pbVar11;
        if (local_8 < (byte *)0x23) goto LAB_00961a5d;
        pbVar7 = local_8 + -0x22;
        *pbVar12 = 0x20;
        pbVar12 = pbVar12 + 1;
        if ((byte *)0xff < pbVar7) {
          uVar6 = (uint)(local_8 + -0x122) / 0xff + 1;
          pbVar10 = pbVar12;
          for (uVar8 = uVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
            pbVar10[0] = 0;
            pbVar10[1] = 0;
            pbVar10[2] = 0;
            pbVar10[3] = 0;
            pbVar10 = pbVar10 + 4;
          }
          for (uVar8 = uVar6 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
            *pbVar10 = 0;
            pbVar10 = pbVar10 + 1;
          }
          pbVar12 = pbVar12 + uVar6;
          local_8 = pbVar7;
          do {
            pbVar7 = local_8 + -0xff;
            uVar6 = uVar6 - 1;
            local_8 = pbVar7;
          } while (uVar6 != 0);
        }
LAB_00961a61:
        *pbVar12 = (byte)pbVar7;
        pbVar12[1] = (byte)local_10 & 0x3f;
        pbVar12[2] = (byte)(local_10 >> 6);
        pbVar12 = pbVar12 + 3;
        local_28 = pbVar12;
      }
      if (pbVar3 + -9 <= pbVar9) goto LAB_00961bae;
      uVar4 = ((uint)*pbVar11 << 10 ^ uVar4) << 5 ^ (uint)pbVar11[3];
      *(byte **)(param_5 + (param_2 + (uVar4 * 0x9f5f >> 5 & 0x1fff) * 2) * 4) = pbVar11 + 1;
      uVar6 = param_2 - 1 & 1;
      *(byte **)(param_5 +
                (uVar6 + ((((uint)pbVar11[1] << 10 ^ uVar4) << 5 ^ (uint)pbVar11[4]) * 0x9f5f >> 5 &
                         0x1fff) * 2) * 4) = pbVar11 + 2;
      param_2 = uVar6 - 1 & 1;
      uVar4 = (uint)*pbVar9 << 5 ^ (uint)pbVar9[1];
      pbVar11 = pbVar9;
    }
    uVar4 = uVar4 << 5 ^ (uint)pbVar11[2];
    pbVar7 = pbVar11;
  } while( true );
}


