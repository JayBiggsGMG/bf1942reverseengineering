/*
 * Program: BF1942_r.exe
 * Function: FUN_00960f0b
 * Entry: 00960f0b
 * Naming: address-based
 */


undefined4 FUN_00960f0b(byte *param_1,byte *param_2,byte *param_3,int *param_4,int param_5)

{
  byte bVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined4 *puVar11;
  byte *pbVar12;
  int local_28;
  byte *local_24;
  byte *local_20;
  uint local_10;
  uint local_c;
  byte *local_8;
  
  pbVar3 = param_1 + (int)param_2;
  local_20 = pbVar3 + -9;
  local_24 = param_3 + 1;
  uVar4 = ((uint)*param_1 << 5 ^ (uint)param_1[1]) << 5 ^ (uint)param_1[2];
  *(byte **)((uVar4 * 0x9f5f >> 5 & 0xfff) * 0x10 + param_5) = param_1;
  uVar4 = ((uint)*param_1 << 10 ^ uVar4) << 5 ^ (uint)param_1[3];
  local_8 = param_3;
  local_10 = 1;
  pbVar5 = param_3;
  pbVar8 = param_1;
  pbVar12 = param_1 + 1;
  do {
    param_2 = (byte *)0x0;
    local_28 = 4;
    puVar2 = (undefined4 *)((uVar4 * 0x9f5f >> 5 & 0xfff) * 0x10 + param_5);
    do {
      puVar11 = puVar2;
      pbVar10 = (byte *)*puVar11;
      if ((((param_1 <= pbVar10) && (uVar7 = (int)pbVar12 - (int)pbVar10, uVar7 != 0)) &&
          (uVar7 < 0x4000)) && (pbVar10[(int)param_2] == pbVar12[(int)param_2])) {
        pbVar5 = local_8;
        if (*pbVar10 == *pbVar12) {
          if (pbVar10[1] == pbVar12[1]) {
            if (pbVar10[2] == pbVar12[2]) {
              pbVar9 = pbVar12 + 4;
              if (pbVar10[3] == pbVar12[3]) {
                bVar1 = *pbVar9;
                pbVar9 = pbVar12 + 5;
                if (pbVar10[4] == bVar1) {
                  bVar1 = *pbVar9;
                  pbVar9 = pbVar12 + 6;
                  if (pbVar10[5] == bVar1) {
                    bVar1 = *pbVar9;
                    pbVar9 = pbVar12 + 7;
                    if (((pbVar10[6] == bVar1) &&
                        (bVar1 = *pbVar9, pbVar9 = pbVar12 + 8, pbVar10[7] == bVar1)) &&
                       (bVar1 = *pbVar9, pbVar9 = pbVar12 + 9, pbVar10[8] == bVar1)) {
                      local_28 = local_28 + local_10;
                      local_10 = local_10 + 1 & 3;
                      param_2 = (byte *)0x9;
                      puVar11[local_28 + -4] = pbVar12;
                      local_c = uVar7;
                      goto LAB_009610b8;
                    }
                  }
                }
              }
              if (param_2 < pbVar9 + (-1 - (int)pbVar12)) {
                param_2 = pbVar9 + (-1 - (int)pbVar12);
                local_c = uVar7;
              }
            }
          }
        }
      }
      local_28 = local_28 + -1;
      puVar2 = puVar11 + 1;
    } while (local_28 != 0);
    puVar11[local_10 - 3] = pbVar12;
    local_10 = local_10 + 1 & 3;
    if ((param_2 < (byte *)0x4) && ((param_2 != (byte *)0x3 || (0x2000 < local_c)))) {
      pbVar10 = pbVar12 + 1;
      if (pbVar3 + -9 <= pbVar10) {
LAB_009612c6:
        if (0 < (int)pbVar3 - (int)pbVar8) {
          pbVar5 = (byte *)FUN_009681ad(pbVar5,pbVar8,(int)pbVar3 - (int)pbVar8);
        }
        *param_4 = (int)pbVar5 - (int)param_3;
        return 0;
      }
      uVar4 = (uint)*pbVar12 << 10 ^ uVar4;
    }
    else {
LAB_009610b8:
      local_8 = (byte *)((int)pbVar12 - (int)pbVar8);
      pbVar10 = pbVar8;
      if (0 < (int)local_8) {
        if (pbVar12 == local_20) {
          pbVar5[-2] = pbVar5[-2] & 0x1f;
          *pbVar5 = *pbVar8;
          pbVar5 = pbVar5 + 1;
          pbVar8 = pbVar8 + 1;
        }
        else if (local_8 < 0x20) {
          if ((local_8 < 4) && (pbVar5 == local_24)) {
            local_24[-2] = local_24[-2] | (byte)local_8 << 6;
          }
          else {
            *pbVar5 = (byte)local_8;
            pbVar5 = pbVar5 + 1;
          }
          do {
            *pbVar5 = *pbVar8;
            pbVar5 = pbVar5 + 1;
            pbVar8 = pbVar8 + 1;
            local_8 = (byte *)((int)local_8 - 1);
          } while (local_8 != (byte *)0x0);
        }
        else {
          if (0x117 < local_8) {
            pbVar5 = (byte *)FUN_009681ad(pbVar5,pbVar8,local_8);
            pbVar10 = pbVar12;
            goto LAB_0096114a;
          }
          *pbVar5 = 0;
          pbVar5[1] = (byte)local_8 - 0x20;
          pbVar5 = pbVar5 + 2;
          do {
            *pbVar5 = *pbVar8;
            pbVar5 = pbVar5 + 1;
            pbVar8 = pbVar8 + 1;
            local_8 = (byte *)((int)local_8 - 1);
          } while (local_8 != (byte *)0x0);
        }
        local_20 = pbVar12 + 4;
        pbVar10 = pbVar8;
      }
LAB_0096114a:
      pbVar8 = pbVar12 + (int)param_2;
      if (param_2 < (byte *)0x9) {
        if (0x2000 < local_c) {
LAB_0096117c:
          pbVar12 = (byte *)(uint)(byte)((char)param_2 - 3U | 0x20);
          goto LAB_00961180;
        }
        local_c = local_c - 1;
        *pbVar5 = ((char)param_2 + -1) * ' ' | (byte)local_c & 0x1f;
        pbVar5[1] = (byte)(local_c >> 5);
        pbVar5 = pbVar5 + 2;
      }
      else {
        for (pbVar12 = pbVar8 + -local_c; (pbVar8 < pbVar3 && (*pbVar12 == *pbVar8));
            pbVar12 = pbVar12 + 1) {
          pbVar8 = pbVar8 + 1;
        }
        param_2 = pbVar8 + -(int)pbVar10;
        if (param_2 < (byte *)0x23) goto LAB_0096117c;
        pbVar12 = param_2 + -0x22;
        *pbVar5 = 0x20;
        pbVar5 = pbVar5 + 1;
        if ((byte *)0xff < pbVar12) {
          uVar7 = (uint)(param_2 + -0x122) / 0xff + 1;
          pbVar9 = pbVar5;
          for (uVar6 = uVar7 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
            pbVar9[0] = 0;
            pbVar9[1] = 0;
            pbVar9[2] = 0;
            pbVar9[3] = 0;
            pbVar9 = pbVar9 + 4;
          }
          for (uVar6 = uVar7 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
            *pbVar9 = 0;
            pbVar9 = pbVar9 + 1;
          }
          pbVar5 = pbVar5 + uVar7;
          param_2 = pbVar12;
          do {
            pbVar12 = param_2 + -0xff;
            uVar7 = uVar7 - 1;
            param_2 = pbVar12;
          } while (uVar7 != 0);
        }
LAB_00961180:
        *pbVar5 = (byte)pbVar12;
        pbVar5[1] = (byte)local_c & 0x3f;
        pbVar5[2] = (byte)(local_c >> 6);
        pbVar5 = pbVar5 + 3;
        local_24 = pbVar5;
      }
      if (pbVar3 + -9 <= pbVar8) goto LAB_009612c6;
      uVar7 = ((uint)*pbVar10 << 10 ^ uVar4) << 5 ^ (uint)pbVar10[3];
      *(byte **)(param_5 + (local_10 + (uVar7 * 0x9f5f >> 5 & 0xfff) * 4) * 4) = pbVar10 + 1;
      uVar4 = local_10 + 1 & 3;
      local_10 = uVar4 + 1 & 3;
      *(byte **)(param_5 +
                (uVar4 + ((((uint)pbVar10[1] << 10 ^ uVar7) << 5 ^ (uint)pbVar10[4]) * 0x9f5f >> 5 &
                         0xfff) * 4) * 4) = pbVar10 + 2;
      uVar4 = (uint)*pbVar8 << 5 ^ (uint)pbVar8[1];
      pbVar10 = pbVar8;
      local_8 = pbVar5;
    }
    uVar4 = uVar4 << 5 ^ (uint)pbVar10[2];
    pbVar12 = pbVar10;
  } while( true );
}


