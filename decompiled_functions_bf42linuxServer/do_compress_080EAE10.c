// Original: do_compress
// Cleaned: do::compress
// Address: 0x080EAE10


undefined4 do_compress(byte *param_1,int param_2,byte *param_3,int *param_4,int param_5)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  byte *pbVar11;
  byte *pbVar12;
  int local_3c;
  byte *local_34;
  uint local_30;
  byte *local_2c;
  byte *local_28;
  byte *local_24;
  byte *local_18;
  uint local_14;
  
  pbVar2 = param_1 + param_2;
  pbVar3 = pbVar2 + -9;
  local_2c = param_3 + 1;
  local_18 = param_3;
  local_24 = param_1;
  pbVar11 = param_1 + 1;
  local_14 = 1;
  uVar10 = ((uint)*param_1 << 5 ^ (uint)param_1[1]) << 5 ^ (uint)param_1[2];
  *(byte **)(param_5 + (uVar10 * 0x9f5f >> 2 & 0xfff8) * 4) = param_1;
  local_28 = pbVar3;
LAB_080eae87:
  uVar10 = (uVar10 ^ (uint)pbVar11[-1] << 10) << 5;
  uVar5 = (uint)pbVar11[2];
  do {
    uVar10 = uVar10 ^ uVar5;
    local_3c = 8;
    local_34 = (byte *)0x0;
    puVar8 = (undefined4 *)(param_5 + (uVar10 * 0x9f5f & 0x3ffe0));
    do {
      puVar9 = puVar8;
      pbVar7 = (byte *)*puVar9;
      pbVar6 = local_34;
      uVar5 = local_30;
      if (((pbVar7 < param_1) || (uVar4 = (int)pbVar11 - (int)pbVar7, uVar4 == 0)) ||
         (0x3fff < uVar4)) {
        *puVar9 = pbVar11;
      }
      else if (pbVar7[(int)local_34] == pbVar11[(int)local_34]) {
        if (*pbVar7 == *pbVar11) {
          if (pbVar7[1] == pbVar11[1]) {
            if (pbVar7[2] == pbVar11[2]) {
              pbVar12 = pbVar11 + 4;
              uVar5 = uVar4;
              if (pbVar7[3] == pbVar11[3]) {
                bVar1 = *pbVar12;
                pbVar12 = pbVar11 + 5;
                if (pbVar7[4] != bVar1) goto LAB_080eb22f;
                bVar1 = *pbVar12;
                pbVar12 = pbVar11 + 6;
                if (pbVar7[5] != bVar1) goto LAB_080eb22f;
                bVar1 = *pbVar12;
                pbVar12 = pbVar11 + 7;
                if (pbVar7[6] != bVar1) goto LAB_080eb22f;
                bVar1 = *pbVar12;
                pbVar12 = pbVar11 + 8;
                if (pbVar7[7] != bVar1) goto LAB_080eb22f;
                bVar1 = *pbVar12;
                pbVar12 = pbVar11 + 9;
                pbVar6 = pbVar7 + 9;
                if (pbVar7[8] != bVar1) goto LAB_080eb22f;
                if ((pbVar12 < pbVar2) && (*pbVar6 == *pbVar12)) {
                  do {
                    pbVar12 = pbVar12 + 1;
                    pbVar6 = pbVar6 + 1;
                    if (pbVar2 <= pbVar12) break;
                  } while (*pbVar6 == *pbVar12);
                }
                pbVar7 = pbVar12 + -(int)pbVar11;
                if (local_34 < pbVar7) {
                  local_34 = pbVar7;
                  pbVar6 = pbVar7;
                  local_30 = uVar4;
                  if (pbVar12 < pbVar2) goto LAB_080eaee2;
                  goto LAB_080eaf55;
                }
              }
              else {
LAB_080eb22f:
                pbVar7 = pbVar12 + (-1 - (int)pbVar11);
                pbVar6 = pbVar7;
                if (local_34 < pbVar7) goto LAB_080eaee2;
              }
              pbVar6 = local_34;
              uVar5 = local_30;
              if ((pbVar7 == local_34) && (uVar4 < local_30)) {
                uVar5 = uVar4;
              }
            }
          }
        }
      }
LAB_080eaee2:
      local_30 = uVar5;
      local_34 = pbVar6;
      puVar8 = puVar9 + 1;
      local_3c = local_3c + -1;
    } while (local_3c != 0);
    puVar9[local_14 - 7] = pbVar11;
    local_14 = local_14 + 1 & 7;
    puVar9 = puVar8;
    if ((local_34 < (byte *)0x4) && ((local_34 != (byte *)0x3 || (0x2000 < local_30)))) break;
LAB_080eaf55:
    uVar5 = (int)pbVar11 - (int)local_24;
    if (0 < (int)uVar5) {
      if (pbVar11 == local_28) {
        local_18[-2] = local_18[-2] & 0x1f;
        bVar1 = *local_24;
        local_24 = local_24 + 1;
        *local_18 = bVar1;
        local_18 = local_18 + 1;
      }
      else {
        bVar1 = (byte)uVar5;
        if (uVar5 < 0x20) {
          if ((uVar5 < 4) && (local_18 == local_2c)) {
            local_18[-2] = local_18[-2] | bVar1 * '@';
          }
          else {
            *local_18 = bVar1;
            local_18 = local_18 + 1;
          }
          do {
            *local_18 = *local_24;
            local_18 = local_18 + 1;
            local_24 = local_24 + 1;
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
        }
        else {
          if (0x117 < uVar5) {
            local_18 = (byte *)_lzo1c_store_run(local_18,local_24,uVar5,puVar9);
            local_24 = pbVar11;
            goto LAB_080eafae;
          }
          *local_18 = 0;
          local_18[1] = bVar1 - 0x20;
          local_18 = local_18 + 2;
          do {
            *local_18 = *local_24;
            local_18 = local_18 + 1;
            local_24 = local_24 + 1;
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
        }
      }
      local_28 = pbVar11 + 4;
    }
LAB_080eafae:
    pbVar11 = pbVar11 + (int)local_34;
    pbVar7 = pbVar11;
    if (local_34 < (byte *)0x9) {
      if (local_30 < 0x2001) {
        local_30 = local_30 - 1;
        *local_18 = ((byte)local_34 + -1) * ' ' | (byte)local_30 & 0x1f;
        local_18[1] = (byte)(local_30 >> 5);
        local_18 = local_18 + 2;
      }
      else {
        *local_18 = (byte)local_34 - 3 | 0x20;
        local_18[1] = (byte)local_30 & 0x3f;
        local_18[2] = (byte)(local_30 >> 6);
        local_2c = local_18 + 3;
        local_18 = local_2c;
      }
      if (pbVar3 <= pbVar11) goto LAB_080eaf0e;
      pbVar7 = local_24 + 1;
      do {
        local_24 = pbVar7;
        uVar10 = (uVar10 ^ (uint)local_24[-1] << 10) << 5 ^ (uint)local_24[2];
        *(byte **)(param_5 + (uVar10 * 0x9f5f & 0x3ffe0)) = local_24;
        pbVar7 = local_24 + 1;
      } while (pbVar7 < pbVar11);
      uVar10 = (uVar10 ^ (uint)*local_24 << 10) << 5;
      uVar5 = (uint)local_24[3];
      local_24 = pbVar7;
    }
    else {
      local_2c = local_18;
      if (local_34 < (byte *)0x23) {
        *local_18 = (byte)local_34 - 3 | 0x20;
      }
      else {
        *local_18 = 0x20;
        for (local_34 = local_34 + -0x22; local_2c = local_2c + 1, (byte *)0xff < local_34;
            local_34 = local_34 + -0xff) {
          *local_2c = 0;
        }
        *local_2c = (byte)local_34;
      }
      local_18 = local_2c + 1;
      *local_18 = (byte)local_30 & 0x3f;
      local_2c[2] = (byte)(local_30 >> 6);
      local_2c = local_2c + 3;
      local_18 = local_2c;
      if (pbVar3 <= pbVar11) goto LAB_080eaf0e;
      pbVar7 = local_24 + 1;
      do {
        local_24 = pbVar7;
        uVar10 = (uVar10 ^ (uint)local_24[-1] << 10) << 5 ^ (uint)local_24[2];
        *(byte **)(param_5 + (uVar10 * 0x9f5f & 0x3ffe0)) = local_24;
        pbVar7 = local_24 + 1;
      } while (pbVar7 < pbVar11);
      uVar10 = (uVar10 ^ (uint)*local_24 << 10) << 5;
      uVar5 = (uint)local_24[3];
      local_24 = pbVar7;
    }
  } while( true );
  pbVar11 = pbVar11 + 1;
  pbVar7 = local_24;
  if (pbVar3 <= pbVar11) {
LAB_080eaf0e:
    local_24 = pbVar7;
    if (0 < (int)pbVar2 - (int)local_24) {
      local_18 = (byte *)_lzo1c_store_run(local_18,local_24,(int)pbVar2 - (int)local_24,puVar9);
    }
    *param_4 = (int)local_18 - (int)param_3;
    return 0;
  }
  goto LAB_080eae87;
}

