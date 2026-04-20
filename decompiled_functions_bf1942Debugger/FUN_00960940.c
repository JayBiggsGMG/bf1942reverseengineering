/*
 * Program: BF1942_r.exe
 * Function: FUN_00960940
 * Entry: 00960940
 * Naming: address-based
 */


undefined4 FUN_00960940(byte *param_1,uint param_2,byte *param_3,int *param_4,int param_5)

{
  byte bVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *local_34;
  int local_30;
  byte *local_28;
  byte *local_24;
  uint local_18;
  uint local_14;
  uint local_10;
  byte *local_c;
  byte *local_8;
  
  pbVar3 = param_1 + param_2;
  local_28 = pbVar3 + -9;
  local_34 = param_3 + 1;
  local_c = param_3;
  uVar4 = ((uint)*param_1 << 5 ^ (uint)param_1[1]) << 5 ^ (uint)param_1[2];
  *(byte **)((uVar4 * 0x9f5f >> 5 & 0xfff) * 0x10 + param_5) = param_1;
  param_2 = ((uint)*param_1 << 10 ^ uVar4) << 5 ^ (uint)param_1[3];
  local_10 = 1;
  pbVar8 = param_1;
  pbVar11 = param_1 + 1;
  do {
    local_8 = (byte *)0x0;
    local_30 = 4;
    puVar2 = (undefined4 *)((param_2 * 0x9f5f >> 5 & 0xfff) * 0x10 + param_5);
    do {
      puVar7 = puVar2;
      pbVar9 = (byte *)*puVar7;
      if ((((param_1 <= pbVar9) && (uVar4 = (int)pbVar11 - (int)pbVar9, uVar4 != 0)) &&
          (uVar4 < 0x4000)) && (pbVar9[(int)local_8] == pbVar11[(int)local_8])) {
        if (*pbVar9 == *pbVar11) {
          if (pbVar9[1] == pbVar11[1]) {
            if (pbVar9[2] == pbVar11[2]) {
              pbVar10 = pbVar11 + 4;
              if (pbVar9[3] == pbVar11[3]) {
                bVar1 = *pbVar10;
                pbVar10 = pbVar11 + 5;
                if (pbVar9[4] == bVar1) {
                  bVar1 = *pbVar10;
                  pbVar10 = pbVar11 + 6;
                  if (pbVar9[5] == bVar1) {
                    bVar1 = *pbVar10;
                    pbVar10 = pbVar11 + 7;
                    if (((pbVar9[6] == bVar1) &&
                        (bVar1 = *pbVar10, pbVar10 = pbVar11 + 8, pbVar9[7] == bVar1)) &&
                       (bVar1 = *pbVar10, pbVar10 = pbVar11 + 9, pbVar9[8] == bVar1)) {
                      local_30 = local_30 + local_10;
                      local_10 = local_10 + 1 & 3;
                      puVar7[local_30 + -4] = pbVar11;
                      local_8 = (byte *)0x9;
                      local_14 = uVar4;
                      goto LAB_00960ac0;
                    }
                  }
                }
              }
              if (local_8 < pbVar10 + (-1 - (int)pbVar11)) {
                local_14 = uVar4;
                local_8 = pbVar10 + (-1 - (int)pbVar11);
              }
            }
          }
        }
      }
      local_30 = local_30 + -1;
      puVar2 = puVar7 + 1;
    } while (local_30 != 0);
    puVar7[local_10 - 3] = pbVar11;
    local_10 = local_10 + 1 & 3;
    if ((local_8 < (byte *)0x4) && ((local_8 != (byte *)0x3 || (0x2000 < local_14)))) {
      local_24 = pbVar11 + 1;
      if (pbVar3 + -9 <= local_24) goto LAB_00960ec5;
      param_2 = (uint)*pbVar11 << 10 ^ param_2;
LAB_00960eb5:
      bVar1 = local_24[2];
    }
    else {
LAB_00960ac0:
      local_18 = (int)pbVar11 - (int)pbVar8;
      pbVar9 = pbVar8;
      if (0 < (int)local_18) {
        if (pbVar11 == local_28) {
          local_c[-2] = local_c[-2] & 0x1f;
          *local_c = *pbVar8;
          local_c = local_c + 1;
          pbVar8 = pbVar8 + 1;
        }
        else if (local_18 < 0x20) {
          if ((local_18 < 4) && (local_c == local_34)) {
            local_34[-2] = local_34[-2] | (byte)local_18 << 6;
          }
          else {
            *local_c = (byte)local_18;
            local_c = local_c + 1;
          }
          do {
            *local_c = *pbVar8;
            local_c = local_c + 1;
            pbVar8 = pbVar8 + 1;
            local_18 = local_18 - 1;
          } while (local_18 != 0);
        }
        else {
          if (0x117 < local_18) {
            local_c = (byte *)FUN_009681ad(local_c,pbVar8,local_18);
            pbVar9 = pbVar11;
            goto LAB_00960b8f;
          }
          *local_c = 0;
          local_c[1] = (byte)local_18 - 0x20;
          local_c = local_c + 2;
          do {
            *local_c = *pbVar8;
            local_c = local_c + 1;
            pbVar8 = pbVar8 + 1;
            local_18 = local_18 - 1;
          } while (local_18 != 0);
        }
        local_28 = pbVar11 + 4;
        pbVar9 = pbVar8;
      }
LAB_00960b8f:
      local_24 = pbVar11 + (int)local_8;
      pbVar8 = local_24;
      if ((byte *)0x8 < local_8) {
        for (local_24 = local_24 + -local_14; (pbVar8 < pbVar3 && (*local_24 == *pbVar8));
            local_24 = local_24 + 1) {
          pbVar8 = pbVar8 + 1;
        }
        uVar4 = (int)pbVar8 - (int)pbVar9;
        if (uVar4 < 0x23) {
          local_8._0_1_ = (char)uVar4 - 3U | 0x20;
        }
        else {
          local_8 = (byte *)(uVar4 - 0x22);
          *local_c = 0x20;
          local_c = local_c + 1;
          if (0xff < local_8) {
            uVar4 = (uVar4 - 0x122) / 0xff + 1;
            pbVar11 = local_c;
            for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
              pbVar11[0] = 0;
              pbVar11[1] = 0;
              pbVar11[2] = 0;
              pbVar11[3] = 0;
              pbVar11 = pbVar11 + 4;
            }
            for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
              *pbVar11 = 0;
              pbVar11 = pbVar11 + 1;
            }
            local_c = local_c + uVar4;
            do {
              local_8 = (byte *)((int)local_8 - 0xff);
              uVar4 = uVar4 - 1;
            } while (uVar4 != 0);
          }
        }
        *local_c = (byte)local_8;
        local_c[1] = (byte)local_14 & 0x3f;
        local_c[2] = (byte)(local_14 >> 6);
        local_c = local_c + 3;
        if (pbVar8 < pbVar3 + -9) {
          uVar4 = ((uint)*pbVar9 << 10 ^ param_2) << 5 ^ (uint)pbVar9[3];
          uVar5 = local_10 + 1 & 3;
          *(byte **)(param_5 + (local_10 + (uVar4 * 0x9f5f >> 5 & 0xfff) * 4) * 4) = pbVar9 + 1;
          uVar4 = ((uint)pbVar9[1] << 10 ^ uVar4) << 5 ^ (uint)pbVar9[4];
          uVar6 = uVar5 + 1 & 3;
          *(byte **)(param_5 + (uVar5 + (uVar4 * 0x9f5f >> 5 & 0xfff) * 4) * 4) = pbVar9 + 2;
          uVar4 = ((uint)pbVar9[2] << 10 ^ uVar4) << 5 ^ (uint)pbVar9[5];
          uVar5 = uVar6 + 1 & 3;
          *(byte **)(param_5 + (uVar6 + (uVar4 * 0x9f5f >> 5 & 0xfff) * 4) * 4) = pbVar9 + 3;
          uVar4 = ((uint)pbVar9[3] << 10 ^ uVar4) << 5 ^ (uint)pbVar9[6];
          uVar6 = uVar5 + 1 & 3;
          *(byte **)(param_5 + (uVar5 + (uVar4 * 0x9f5f >> 5 & 0xfff) * 4) * 4) = pbVar9 + 4;
          uVar4 = ((uint)pbVar9[4] << 10 ^ uVar4) << 5 ^ (uint)pbVar9[7];
          *(byte **)(param_5 + (uVar6 + (uVar4 * 0x9f5f >> 5 & 0xfff) * 4) * 4) = pbVar9 + 5;
          uVar5 = uVar6 + 1 & 3;
          uVar4 = ((uint)pbVar9[5] << 10 ^ uVar4) << 5 ^ (uint)pbVar9[8];
          *(byte **)(param_5 + (uVar5 + (uVar4 * 0x9f5f >> 5 & 0xfff) * 4) * 4) = pbVar9 + 6;
          uVar5 = uVar5 + 1 & 3;
          uVar4 = ((uint)pbVar9[6] << 10 ^ uVar4) << 5 ^ (uint)pbVar9[9];
          *(byte **)(param_5 + (uVar5 + (uVar4 * 0x9f5f >> 5 & 0xfff) * 4) * 4) = pbVar9 + 7;
          uVar5 = uVar5 + 1 & 3;
          local_10 = uVar5 + 1 & 3;
          *(byte **)(param_5 +
                    (uVar5 + ((((uint)pbVar9[7] << 10 ^ uVar4) << 5 ^ (uint)pbVar9[10]) * 0x9f5f >>
                              5 & 0xfff) * 4) * 4) = pbVar9 + 8;
          param_2 = (uint)*pbVar8 << 5 ^ (uint)pbVar8[1];
          local_24 = pbVar8;
          local_34 = local_c;
          goto LAB_00960eb5;
        }
        goto LAB_00960ec5;
      }
      if (local_14 < 0x2001) {
        local_14 = local_14 - 1;
        *local_c = ((byte)local_8 + -1) * ' ' | (byte)local_14 & 0x1f;
        local_c[1] = (byte)(local_14 >> 5);
        local_c = local_c + 2;
      }
      else {
        *local_c = (byte)local_8 - 3 | 0x20;
        local_c[1] = (byte)local_14 & 0x3f;
        local_c[2] = (byte)(local_14 >> 6);
        local_c = local_c + 3;
        local_34 = local_c;
      }
      if (pbVar3 + -9 <= local_24) {
LAB_00960ec5:
        if (0 < (int)pbVar3 - (int)pbVar8) {
          local_c = (byte *)FUN_009681ad(local_c,pbVar8,(int)pbVar3 - (int)pbVar8);
        }
        *param_4 = (int)local_c - (int)param_3;
        return 0;
      }
      pbVar8 = pbVar9 + 1;
      do {
        pbVar11 = pbVar8;
        param_2 = ((uint)pbVar11[-1] << 10 ^ param_2) << 5 ^ (uint)pbVar11[2];
        *(byte **)((param_2 * 0x9f5f >> 5 & 0xfff) * 0x10 + param_5) = pbVar11;
        pbVar8 = pbVar11 + 1;
      } while (pbVar8 < local_24);
      bVar1 = pbVar11[3];
      param_2 = (uint)*pbVar11 << 10 ^ param_2;
    }
    param_2 = param_2 << 5 ^ (uint)bVar1;
    pbVar11 = local_24;
  } while( true );
}


