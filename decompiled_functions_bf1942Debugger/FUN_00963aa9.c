/*
 * Program: BF1942_r.exe
 * Function: FUN_00963aa9
 * Entry: 00963aa9
 * Naming: address-based
 */


undefined4 FUN_00963aa9(byte *param_1,byte *param_2,byte *param_3,int *param_4,void *param_5)

{
  undefined4 *puVar1;
  byte *pbVar2;
  uint uVar3;
  byte bVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  int local_2c;
  byte *local_24;
  byte *local_20;
  uint local_10;
  byte *local_c;
  uint local_8;
  
  pbVar2 = param_1 + (int)param_2;
  local_24 = pbVar2 + -9;
  memset(param_5,0,0x10000);
  local_c = param_3;
  uVar3 = ((uint)*param_1 << 5 ^ (uint)param_1[1]) << 5 ^ (uint)param_1[2];
  *(byte **)((uVar3 * 0x9f5f >> 5 & 0xfff) * 0x10 + (int)param_5) = param_1;
  uVar3 = ((uint)*param_1 << 10 ^ uVar3) << 5 ^ (uint)param_1[3];
  local_8 = 1;
  pbVar11 = param_1 + 1;
  do {
    pbVar8 = local_c;
    param_2 = (byte *)0x0;
    local_2c = 4;
    puVar1 = (undefined4 *)((uVar3 * 0x9f5f >> 5 & 0xfff) * 0x10 + (int)param_5);
    do {
      puVar5 = puVar1;
      pbVar9 = (byte *)*puVar5;
      if (((pbVar9 != (byte *)0x0) && (uVar6 = (int)pbVar11 - (int)pbVar9, uVar6 < 0x10000)) &&
         (pbVar9[(int)param_2] == pbVar11[(int)param_2])) {
        if (*pbVar9 == *pbVar11) {
          if (pbVar9[1] == pbVar11[1]) {
            if (pbVar9[2] == pbVar11[2]) {
              pbVar10 = pbVar11 + 4;
              if (pbVar9[3] == pbVar11[3]) {
                bVar4 = *pbVar10;
                pbVar10 = pbVar11 + 5;
                if (pbVar9[4] == bVar4) {
                  bVar4 = *pbVar10;
                  pbVar10 = pbVar11 + 6;
                  if (pbVar9[5] == bVar4) {
                    bVar4 = *pbVar10;
                    pbVar10 = pbVar11 + 7;
                    if (((pbVar9[6] == bVar4) &&
                        (bVar4 = *pbVar10, pbVar10 = pbVar11 + 8, pbVar9[7] == bVar4)) &&
                       (bVar4 = *pbVar10, pbVar10 = pbVar11 + 9, pbVar9[8] == bVar4)) {
                      local_2c = local_2c + local_8;
                      local_8 = local_8 + 1 & 3;
                      puVar5[local_2c + -4] = pbVar11;
                      param_2 = (byte *)0x9;
                      local_10 = uVar6;
                      goto LAB_00963c31;
                    }
                  }
                }
              }
              if (param_2 < pbVar10 + (-1 - (int)pbVar11)) {
                param_2 = pbVar10 + (-1 - (int)pbVar11);
                local_10 = uVar6;
              }
            }
          }
        }
      }
      local_2c = local_2c + -1;
      puVar1 = puVar5 + 1;
    } while (local_2c != 0);
    puVar5[local_8 - 3] = pbVar11;
    local_8 = local_8 + 1 & 3;
    if ((param_2 < (byte *)0x4) && ((param_2 != (byte *)0x3 || (0x2000 < local_10)))) {
      local_20 = pbVar11 + 1;
      if (pbVar2 + -9 <= local_20) goto LAB_00964002;
      uVar3 = (uint)*pbVar11 << 10 ^ uVar3;
LAB_00963ff2:
      bVar4 = local_20[2];
    }
    else {
LAB_00963c31:
      uVar6 = (int)pbVar11 - (int)param_1;
      pbVar9 = param_1;
      if (0 < (int)uVar6) {
        if (pbVar11 == local_24) {
          local_c[-2] = local_c[-2] & 0x1f;
          *local_c = *param_1;
          pbVar8 = local_c + 1;
          param_1 = param_1 + 1;
        }
        else {
          local_c._0_1_ = (byte)uVar6;
          local_c = (byte *)uVar6;
          if (uVar6 < 0x20) {
            *pbVar8 = (byte)local_c;
            pbVar8 = pbVar8 + 1;
            do {
              *pbVar8 = *param_1;
              pbVar8 = pbVar8 + 1;
              param_1 = param_1 + 1;
              local_c = (byte *)((int)local_c - 1);
            } while (local_c != (byte *)0x0);
          }
          else {
            if (0x117 < uVar6) {
              local_c = (byte *)FUN_009682ea(pbVar8,param_1,uVar6);
              pbVar9 = pbVar11;
              goto LAB_00963ce2;
            }
            *pbVar8 = 0;
            pbVar8[1] = (byte)local_c - 0x20;
            pbVar8 = pbVar8 + 2;
            do {
              *pbVar8 = *param_1;
              pbVar8 = pbVar8 + 1;
              param_1 = param_1 + 1;
              local_c = (byte *)((int)local_c - 1);
            } while (local_c != (byte *)0x0);
          }
        }
        local_24 = pbVar11 + 4;
        pbVar9 = param_1;
        local_c = pbVar8;
      }
LAB_00963ce2:
      local_20 = pbVar11 + (int)param_2;
      bVar4 = (byte)(local_10 >> 8);
      param_1 = local_20;
      if ((byte *)0x8 < param_2) {
        for (local_20 = local_20 + -local_10; (param_1 < pbVar2 && (*local_20 == *param_1));
            local_20 = local_20 + 1) {
          param_1 = param_1 + 1;
        }
        uVar6 = (int)param_1 - (int)pbVar9;
        if (uVar6 < 0x23) {
          param_2._0_1_ = (char)uVar6 - 3U | 0x20;
        }
        else {
          param_2 = (byte *)(uVar6 - 0x22);
          *local_c = 0x20;
          local_c = local_c + 1;
          if (0xff < param_2) {
            uVar6 = (uVar6 - 0x122) / 0xff + 1;
            pbVar11 = local_c;
            for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
              pbVar11[0] = 0;
              pbVar11[1] = 0;
              pbVar11[2] = 0;
              pbVar11[3] = 0;
              pbVar11 = pbVar11 + 4;
            }
            for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
              *pbVar11 = 0;
              pbVar11 = pbVar11 + 1;
            }
            local_c = local_c + uVar6;
            do {
              param_2 = (byte *)((int)param_2 - 0xff);
              uVar6 = uVar6 - 1;
            } while (uVar6 != 0);
          }
        }
        *local_c = (byte)param_2;
        local_c[1] = (byte)local_10;
        local_c[2] = bVar4;
        local_c = local_c + 3;
        if (param_1 < pbVar2 + -9) {
          uVar3 = ((uint)*pbVar9 << 10 ^ uVar3) << 5 ^ (uint)pbVar9[3];
          uVar6 = local_8 + 1 & 3;
          *(byte **)((int)param_5 + (local_8 + (uVar3 * 0x9f5f >> 5 & 0xfff) * 4) * 4) = pbVar9 + 1;
          uVar3 = ((uint)pbVar9[1] << 10 ^ uVar3) << 5 ^ (uint)pbVar9[4];
          uVar7 = uVar6 + 1 & 3;
          *(byte **)((int)param_5 + (uVar6 + (uVar3 * 0x9f5f >> 5 & 0xfff) * 4) * 4) = pbVar9 + 2;
          uVar3 = ((uint)pbVar9[2] << 10 ^ uVar3) << 5 ^ (uint)pbVar9[5];
          uVar6 = uVar7 + 1 & 3;
          *(byte **)((int)param_5 + (uVar7 + (uVar3 * 0x9f5f >> 5 & 0xfff) * 4) * 4) = pbVar9 + 3;
          uVar3 = ((uint)pbVar9[3] << 10 ^ uVar3) << 5 ^ (uint)pbVar9[6];
          uVar7 = uVar6 + 1 & 3;
          *(byte **)((int)param_5 + (uVar6 + (uVar3 * 0x9f5f >> 5 & 0xfff) * 4) * 4) = pbVar9 + 4;
          uVar3 = ((uint)pbVar9[4] << 10 ^ uVar3) << 5 ^ (uint)pbVar9[7];
          *(byte **)((int)param_5 + (uVar7 + (uVar3 * 0x9f5f >> 5 & 0xfff) * 4) * 4) = pbVar9 + 5;
          uVar6 = uVar7 + 1 & 3;
          uVar3 = ((uint)pbVar9[5] << 10 ^ uVar3) << 5 ^ (uint)pbVar9[8];
          *(byte **)((int)param_5 + (uVar6 + (uVar3 * 0x9f5f >> 5 & 0xfff) * 4) * 4) = pbVar9 + 6;
          uVar6 = uVar6 + 1 & 3;
          uVar3 = ((uint)pbVar9[6] << 10 ^ uVar3) << 5 ^ (uint)pbVar9[9];
          *(byte **)((int)param_5 + (uVar6 + (uVar3 * 0x9f5f >> 5 & 0xfff) * 4) * 4) = pbVar9 + 7;
          uVar6 = uVar6 + 1 & 3;
          *(byte **)((int)param_5 +
                    (uVar6 + ((((uint)pbVar9[7] << 10 ^ uVar3) << 5 ^ (uint)pbVar9[10]) * 0x9f5f >>
                              5 & 0xfff) * 4) * 4) = pbVar9 + 8;
          local_8 = uVar6 + 1 & 3;
          uVar3 = (uint)*param_1 << 5 ^ (uint)param_1[1];
          local_20 = param_1;
          goto LAB_00963ff2;
        }
        goto LAB_00964002;
      }
      if (local_10 < 0x2001) {
        local_10 = local_10 - 1;
        *local_c = ((byte)param_2 + -1) * ' ' | (byte)local_10 & 0x1f;
        bVar4 = (byte)(local_10 >> 5);
      }
      else {
        *local_c = (byte)param_2 - 3 | 0x20;
        local_c = local_c + 1;
        *local_c = (byte)local_10;
      }
      local_c[1] = bVar4;
      local_c = local_c + 2;
      if (pbVar2 + -9 <= local_20) {
LAB_00964002:
        if (0 < (int)pbVar2 - (int)param_1) {
          local_c = (byte *)FUN_009682ea(local_c,param_1,(int)pbVar2 - (int)param_1);
        }
        *param_4 = (int)local_c - (int)param_3;
        return 0;
      }
      pbVar11 = pbVar9 + 1;
      do {
        param_1 = (byte *)uVar3;
        pbVar8 = pbVar11;
        uVar3 = ((uint)pbVar8[-1] << 10 ^ (uint)param_1) << 5 ^ (uint)pbVar8[2];
        *(byte **)((uVar3 * 0x9f5f >> 5 & 0xfff) * 0x10 + (int)param_5) = pbVar8;
        param_1 = pbVar8 + 1;
        pbVar11 = param_1;
      } while (param_1 < local_20);
      bVar4 = pbVar8[3];
      uVar3 = (uint)*pbVar8 << 10 ^ uVar3;
    }
    uVar3 = uVar3 << 5 ^ (uint)bVar4;
    pbVar11 = local_20;
  } while( true );
}


