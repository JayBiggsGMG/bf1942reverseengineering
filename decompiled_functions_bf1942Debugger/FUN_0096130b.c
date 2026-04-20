/*
 * Program: BF1942_r.exe
 * Function: FUN_0096130b
 * Entry: 0096130b
 * Naming: address-based
 */


undefined4 FUN_0096130b(byte *param_1,byte *param_2,byte *param_3,int *param_4,int param_5)

{
  byte bVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  byte bVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  int local_28;
  byte *local_24;
  byte *local_20;
  uint local_1c;
  uint local_14;
  uint local_10;
  byte *local_c;
  uint local_8;
  
  pbVar3 = param_1 + (int)param_2;
  local_20 = pbVar3 + -9;
  local_24 = param_3 + 1;
  param_2 = param_3;
  uVar4 = ((uint)*param_1 << 5 ^ (uint)param_1[1]) << 5 ^ (uint)param_1[2];
  *(byte **)(param_5 + (uVar4 * 0x9f5f >> 5 & 0x1fff) * 8) = param_1;
  pbVar9 = param_1 + 1;
  local_8 = ((uint)*param_1 << 10 ^ uVar4) << 5 ^ (uint)param_1[3];
  local_14 = 1;
  pbVar11 = param_1;
  do {
    while( true ) {
      local_c = (byte *)0x0;
      local_28 = 2;
      puVar2 = (undefined4 *)(param_5 + (local_8 * 0x9f5f >> 5 & 0x1fff) * 8);
      do {
        puVar5 = puVar2;
        pbVar10 = (byte *)*puVar5;
        if ((((param_1 <= pbVar10) && (uVar4 = (int)pbVar9 - (int)pbVar10, uVar4 != 0)) &&
            (uVar4 < 0x4000)) && (pbVar10[(int)local_c] == pbVar9[(int)local_c])) {
          if (*pbVar10 == *pbVar9) {
            if (pbVar10[1] == pbVar9[1]) {
              if (pbVar10[2] == pbVar9[2]) {
                pbVar8 = pbVar9 + 4;
                if (pbVar10[3] == pbVar9[3]) {
                  bVar7 = *pbVar8;
                  pbVar8 = pbVar9 + 5;
                  if (pbVar10[4] == bVar7) {
                    bVar7 = *pbVar8;
                    pbVar8 = pbVar9 + 6;
                    if (pbVar10[5] == bVar7) {
                      bVar7 = *pbVar8;
                      pbVar8 = pbVar9 + 7;
                      if (((pbVar10[6] == bVar7) &&
                          (bVar7 = *pbVar8, pbVar8 = pbVar9 + 8, pbVar10[7] == bVar7)) &&
                         (bVar7 = *pbVar8, pbVar8 = pbVar9 + 9, pbVar10[8] == bVar7)) {
                        puVar5[local_28 + local_14 + -2] = pbVar9;
                        local_14 = local_14 - 1 & 1;
                        local_c = (byte *)0x9;
                        local_10 = uVar4;
                        goto LAB_00961481;
                      }
                    }
                  }
                }
                if (local_c < pbVar8 + (-1 - (int)pbVar9)) {
                  local_10 = uVar4;
                  local_c = pbVar8 + (-1 - (int)pbVar9);
                }
              }
            }
          }
        }
        local_28 = local_28 + -1;
        puVar2 = puVar5 + 1;
      } while (local_28 != 0);
      puVar5[local_14 - 1] = pbVar9;
      local_14 = local_14 - 1 & 1;
      if (((byte *)0x3 < local_c) || ((local_c == (byte *)0x3 && (local_10 < 0x2001)))) break;
      if (pbVar3 + -9 <= pbVar9 + 1) goto LAB_009617aa;
      bVar7 = *pbVar9;
      bVar1 = pbVar9[3];
      pbVar9 = pbVar9 + 1;
LAB_009615f5:
      local_8 = ((uint)bVar7 << 10 ^ local_8) << 5 ^ (uint)bVar1;
    }
LAB_00961481:
    local_1c = (int)pbVar9 - (int)pbVar11;
    pbVar10 = pbVar11;
    if (0 < (int)local_1c) {
      if (pbVar9 == local_20) {
        param_2[-2] = param_2[-2] & 0x1f;
        *param_2 = *pbVar11;
        param_2 = param_2 + 1;
        local_20 = pbVar9 + 4;
        pbVar10 = pbVar11 + 1;
      }
      else {
        bVar7 = (byte)local_1c;
        if (local_1c < 0x20) {
          if ((local_1c < 4) && (param_2 == local_24)) {
            local_24[-2] = local_24[-2] | bVar7 << 6;
          }
          else {
            *param_2 = bVar7;
            param_2 = param_2 + 1;
          }
          do {
            bVar7 = *pbVar11;
            pbVar10 = param_2 + 1;
            pbVar11 = pbVar11 + 1;
            local_1c = local_1c - 1;
            *param_2 = bVar7;
            param_2 = pbVar10;
          } while (local_1c != 0);
        }
        else {
          if (0x117 < local_1c) {
            param_2 = (byte *)FUN_009681ad(param_2,pbVar11,local_1c);
            pbVar10 = pbVar9;
            goto LAB_00961558;
          }
          *param_2 = 0;
          param_2[1] = bVar7 - 0x20;
          param_2 = param_2 + 2;
          do {
            *param_2 = *pbVar11;
            param_2 = param_2 + 1;
            pbVar11 = pbVar11 + 1;
            local_1c = local_1c - 1;
          } while (local_1c != 0);
        }
        local_20 = pbVar9 + 4;
        pbVar10 = pbVar11;
      }
    }
LAB_00961558:
    pbVar9 = pbVar9 + (int)local_c;
    if (local_c < (byte *)0x9) {
      if (local_10 < 0x2001) {
        local_10 = local_10 - 1;
        *param_2 = ((char)local_c + -1) * ' ' | (byte)local_10 & 0x1f;
        param_2[1] = (byte)(local_10 >> 5);
        param_2 = param_2 + 2;
      }
      else {
        *param_2 = (char)local_c - 3U | 0x20;
        param_2[1] = (byte)local_10 & 0x3f;
        param_2[2] = (byte)(local_10 >> 6);
        param_2 = param_2 + 3;
        local_24 = param_2;
      }
      pbVar11 = pbVar9;
      if (pbVar9 < pbVar3 + -9) {
        pbVar11 = pbVar10 + 1;
        do {
          pbVar10 = pbVar11;
          local_8 = ((uint)pbVar10[-1] << 10 ^ local_8) << 5 ^ (uint)pbVar10[2];
          *(byte **)(param_5 + (local_8 * 0x9f5f >> 5 & 0x1fff) * 8) = pbVar10;
          pbVar11 = pbVar10 + 1;
        } while (pbVar11 < pbVar9);
        bVar7 = *pbVar10;
        bVar1 = pbVar10[3];
        goto LAB_009615f5;
      }
LAB_009617aa:
      if (0 < (int)pbVar3 - (int)pbVar11) {
        param_2 = (byte *)FUN_009681ad(param_2,pbVar11,(int)pbVar3 - (int)pbVar11);
      }
      *param_4 = (int)param_2 - (int)param_3;
      return 0;
    }
    for (pbVar11 = pbVar9 + -local_10; (pbVar9 < pbVar3 && (*pbVar11 == *pbVar9));
        pbVar11 = pbVar11 + 1) {
      pbVar9 = pbVar9 + 1;
    }
    uVar4 = (int)pbVar9 - (int)pbVar10;
    if (uVar4 < 0x23) {
      local_c = (byte *)(uint)(byte)((char)uVar4 - 3U | 0x20);
    }
    else {
      local_c = (byte *)(uVar4 - 0x22);
      *param_2 = 0x20;
      param_2 = param_2 + 1;
      if (0xff < local_c) {
        uVar4 = (uVar4 - 0x122) / 0xff + 1;
        pbVar11 = param_2;
        for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          pbVar11[0] = 0;
          pbVar11[1] = 0;
          pbVar11[2] = 0;
          pbVar11[3] = 0;
          pbVar11 = pbVar11 + 4;
        }
        for (uVar6 = uVar4 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pbVar11 = 0;
          pbVar11 = pbVar11 + 1;
        }
        param_2 = param_2 + uVar4;
        do {
          local_c = (byte *)((int)local_c - 0xff);
          uVar4 = uVar4 - 1;
        } while (uVar4 != 0);
      }
    }
    *param_2 = (byte)local_c;
    param_2[1] = (byte)local_10 & 0x3f;
    param_2[2] = (byte)(local_10 >> 6);
    param_2 = param_2 + 3;
    pbVar11 = pbVar9;
    if (pbVar3 + -9 <= pbVar9) goto LAB_009617aa;
    uVar4 = ((uint)*pbVar10 << 10 ^ local_8) << 5 ^ (uint)pbVar10[3];
    *(byte **)(param_5 + (local_14 + (uVar4 * 0x9f5f >> 5 & 0x1fff) * 2) * 4) = pbVar10 + 1;
    uVar6 = ((uint)pbVar10[1] << 10 ^ uVar4) << 5 ^ (uint)pbVar10[4];
    uVar4 = local_14 - 1 & 1;
    *(byte **)(param_5 + (uVar4 + (uVar6 * 0x9f5f >> 5 & 0x1fff) * 2) * 4) = pbVar10 + 2;
    uVar4 = uVar4 - 1 & 1;
    uVar6 = ((uint)pbVar10[2] << 10 ^ uVar6) << 5 ^ (uint)pbVar10[5];
    *(byte **)(param_5 + (uVar4 + (uVar6 * 0x9f5f >> 5 & 0x1fff) * 2) * 4) = pbVar10 + 3;
    uVar4 = uVar4 - 1 & 1;
    local_14 = uVar4 - 1 & 1;
    *(byte **)(param_5 +
              (uVar4 + ((((uint)pbVar10[3] << 10 ^ uVar6) << 5 ^ (uint)pbVar10[6]) * 0x9f5f >> 5 &
                       0x1fff) * 2) * 4) = pbVar10 + 4;
    local_8 = ((uint)*pbVar9 << 5 ^ (uint)pbVar9[1]) << 5 ^ (uint)pbVar9[2];
    local_24 = param_2;
  } while( true );
}


