// Original: do_compress
// Cleaned: do::compress
// Address: 0x080E8BC0


undefined4 do_compress(byte *param_1,int param_2,byte *param_3,int *param_4,int param_5)

{
  byte *pbVar1;
  undefined4 *puVar2;
  byte bVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *extraout_ECX;
  undefined4 *puVar9;
  byte *pbVar10;
  byte *pbVar11;
  int local_44;
  int local_3c;
  byte *local_34;
  uint local_30;
  byte *local_2c;
  byte *local_28;
  byte *local_24;
  byte *local_18;
  uint local_14;
  
  pbVar4 = param_1 + param_2;
  local_2c = param_3 + 1;
  pbVar5 = pbVar4 + -9;
  local_24 = param_1;
  local_18 = (byte *)0x1;
  local_14 = ((uint)*param_1 << 5 ^ (uint)param_1[1]) << 5 ^ (uint)param_1[2];
  pbVar10 = param_1 + 1;
  *(byte **)(param_5 + (local_14 * 0x9f5f >> 4 & 0x3ffe) * 4) = param_1;
  pbVar7 = param_3;
  local_28 = pbVar5;
  do {
    uVar6 = (uint)pbVar10[-1] << 10;
    while( true ) {
      local_14 = (local_14 ^ uVar6) << 5 ^ (uint)pbVar10[2];
      local_3c = 2;
      local_34 = (byte *)0x0;
      local_44 = 0;
      puVar2 = (undefined4 *)(param_5 + (local_14 * 0x9f5f >> 2 & 0xfff8));
      do {
        puVar9 = puVar2;
        pbVar1 = (byte *)*puVar9;
        if ((((param_1 <= pbVar1) && (uVar6 = (int)pbVar10 - (int)pbVar1, uVar6 != 0)) &&
            (uVar6 < 0x4000)) && (pbVar1[(int)local_34] == pbVar10[(int)local_34])) {
          if (*pbVar1 == *pbVar10) {
            if (pbVar1[1] == pbVar10[1]) {
              if (pbVar1[2] == pbVar10[2]) {
                pbVar11 = pbVar10 + 4;
                if (pbVar1[3] == pbVar10[3]) {
                  bVar3 = *pbVar11;
                  pbVar11 = pbVar10 + 5;
                  if (pbVar1[4] == bVar3) {
                    bVar3 = *pbVar11;
                    pbVar11 = pbVar10 + 6;
                    if (pbVar1[5] == bVar3) {
                      bVar3 = *pbVar11;
                      pbVar11 = pbVar10 + 7;
                      if (pbVar1[6] == bVar3) {
                        bVar3 = *pbVar11;
                        pbVar11 = pbVar10 + 8;
                        pbVar8 = pbVar1 + 8;
                        if ((pbVar1[7] == bVar3) &&
                           (bVar3 = *pbVar11, pbVar11 = pbVar10 + 9, *pbVar8 == bVar3)) {
                          local_34 = (byte *)0x9;
                          *(byte **)((int)puVar9 + ((int)local_18 * 4 - local_44)) = pbVar10;
                          local_18 = (byte *)((uint)(local_18 + 1) & 1);
                          local_30 = uVar6;
                          goto LAB_080e8d40;
                        }
                      }
                    }
                  }
                }
                if (local_34 < pbVar11 + (-1 - (int)pbVar10)) {
                  local_34 = pbVar11 + (-1 - (int)pbVar10);
                  local_30 = uVar6;
                }
              }
            }
          }
        }
        local_44 = local_44 + 4;
        local_3c = local_3c + -1;
        puVar2 = puVar9 + 1;
      } while (local_3c != 0);
      puVar9[(int)(local_18 + -1)] = pbVar10;
      pbVar8 = (byte *)((uint)(local_18 + 1) & 1);
      local_18 = pbVar8;
      if ((local_34 < (byte *)0x4) && ((local_34 != (byte *)0x3 || (0x2000 < local_30)))) break;
LAB_080e8d40:
      uVar6 = (int)pbVar10 - (int)local_24;
      if (0 < (int)uVar6) {
        if (pbVar10 == local_28) {
          pbVar7[-2] = pbVar7[-2] & 0x1f;
          pbVar8 = pbVar10 + 4;
          bVar3 = *local_24;
          local_24 = local_24 + 1;
          *pbVar7 = bVar3;
          pbVar7 = pbVar7 + 1;
          local_28 = pbVar8;
        }
        else {
          bVar3 = (byte)uVar6;
          if (uVar6 < 0x20) {
            if ((uVar6 < 4) && (pbVar7 == local_2c)) {
              pbVar7[-2] = pbVar7[-2] | bVar3 * '@';
            }
            else {
              *pbVar7 = bVar3;
              pbVar7 = pbVar7 + 1;
            }
            do {
              pbVar8 = local_24 + 1;
              *pbVar7 = *local_24;
              pbVar7 = pbVar7 + 1;
              uVar6 = uVar6 - 1;
              local_24 = pbVar8;
            } while (uVar6 != 0);
          }
          else {
            if (0x117 < uVar6) {
              pbVar7 = (byte *)_lzo1c_store_run(pbVar7,local_24,uVar6,pbVar8);
              pbVar8 = extraout_ECX;
              local_24 = pbVar10;
              goto LAB_080e8d85;
            }
            *pbVar7 = 0;
            pbVar7[1] = bVar3 - 0x20;
            pbVar7 = pbVar7 + 2;
            do {
              pbVar8 = local_24 + 1;
              *pbVar7 = *local_24;
              pbVar7 = pbVar7 + 1;
              uVar6 = uVar6 - 1;
              local_24 = pbVar8;
            } while (uVar6 != 0);
          }
          local_28 = pbVar10 + 4;
          local_24 = pbVar8;
        }
      }
LAB_080e8d85:
      pbVar10 = pbVar10 + (int)local_34;
      if (local_34 < (byte *)0x9) {
        if (0x2000 < local_30) {
LAB_080e8e50:
          *pbVar7 = (byte)local_34 - 3 | 0x20;
          goto LAB_080e8e5b;
        }
        local_30 = local_30 - 1;
        *pbVar7 = ((byte)local_34 + -1) * ' ' | (byte)local_30 & 0x1f;
        pbVar7[1] = (byte)(local_30 >> 5);
        pbVar7 = pbVar7 + 2;
      }
      else {
        pbVar8 = pbVar10 + -local_30;
        if ((pbVar10 < pbVar4) && (*pbVar8 == *pbVar10)) {
          do {
            pbVar10 = pbVar10 + 1;
            pbVar8 = pbVar8 + 1;
            if (pbVar4 <= pbVar10) break;
          } while (*pbVar8 == *pbVar10);
        }
        local_34 = pbVar10 + -(int)local_24;
        if (local_34 < (byte *)0x23) goto LAB_080e8e50;
        *pbVar7 = 0x20;
        for (local_34 = local_34 + -0x22; pbVar7 = pbVar7 + 1, (byte *)0xff < local_34;
            local_34 = local_34 + -0xff) {
          *pbVar7 = 0;
        }
        pbVar8 = (byte *)CONCAT31((int3)((uint)pbVar8 >> 8),(byte)local_34);
        *pbVar7 = (byte)local_34;
LAB_080e8e5b:
        pbVar7[1] = (byte)local_30 & 0x3f;
        pbVar7[2] = (byte)(local_30 >> 6);
        pbVar7 = pbVar7 + 3;
        local_2c = pbVar7;
      }
      pbVar1 = pbVar10;
      if (pbVar5 <= pbVar10) goto LAB_080e8d05;
      *(byte **)(param_5 +
                (int)(local_18 +
                     (((local_14 ^ (uint)*local_24 << 10) << 5 ^ (uint)local_24[3]) * 0x9f5f >> 4 &
                     0x3ffe)) * 4) = local_24 + 1;
      local_18 = (byte *)((uint)(local_18 + 1) & 1);
      local_14 = (uint)*pbVar10 << 5;
      uVar6 = (uint)pbVar10[1];
      local_24 = pbVar10;
    }
    pbVar10 = pbVar10 + 1;
    pbVar1 = local_24;
  } while (pbVar10 < pbVar5);
LAB_080e8d05:
  local_24 = pbVar1;
  if (0 < (int)pbVar4 - (int)local_24) {
    pbVar7 = (byte *)_lzo1c_store_run(pbVar7,local_24,(int)pbVar4 - (int)local_24,pbVar8);
  }
  *param_4 = (int)pbVar7 - (int)param_3;
  return 0;
}

