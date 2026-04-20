/*
 * Program: BF1942_r.exe
 * Function: FUN_0096c955
 * Entry: 0096c955
 * Naming: address-based
 */


undefined4 FUN_0096c955(int param_1,int param_2,int param_3,byte *param_4)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  int in_ECX;
  uint uVar7;
  uint uVar8;
  int in_EDX;
  uint uVar9;
  uint local_1c;
  uint local_18;
  byte *local_14;
  uint local_10;
  byte *local_c;
  uint local_8;
  
  piVar3 = (int *)param_4;
  local_c = *(byte **)param_4;
  local_8 = *(uint *)((int)param_4 + 4);
  local_1c = *(uint *)(param_3 + 0x20);
  uVar9 = *(uint *)(param_3 + 0x1c);
  param_4 = *(byte **)(param_3 + 0x34);
  if (param_4 < *(byte **)(param_3 + 0x30)) {
    local_14 = *(byte **)(param_3 + 0x30) + (-1 - (int)param_4);
  }
  else {
    local_14 = (byte *)(*(int *)(param_3 + 0x2c) - (int)param_4);
  }
  uVar8 = *(uint *)(&DAT_00c03e90 + in_ECX * 4);
  uVar6 = *(uint *)(&DAT_00c03e90 + in_EDX * 4);
  do {
    for (; uVar9 < 0x14; uVar9 = uVar9 + 8) {
      local_8 = local_8 - 1;
      local_1c = local_1c | (uint)*local_c << ((byte)uVar9 & 0x1f);
      local_c = local_c + 1;
    }
    pbVar4 = (byte *)(param_1 + (uVar8 & local_1c) * 8);
    bVar1 = *pbVar4;
LAB_0096ca00:
    uVar7 = (uint)bVar1;
    if (uVar7 != 0) {
      local_1c = local_1c >> (pbVar4[1] & 0x1f);
      uVar9 = uVar9 - pbVar4[1];
      if ((bVar1 & 0x10) != 0) {
        uVar7 = uVar7 & 0xf;
        local_10 = (*(uint *)(&DAT_00c03e90 + uVar7 * 4) & local_1c) + *(int *)(pbVar4 + 4);
        local_1c = local_1c >> (sbyte)uVar7;
        for (uVar9 = uVar9 - uVar7; uVar9 < 0xf; uVar9 = uVar9 + 8) {
          local_8 = local_8 - 1;
          local_1c = local_1c | (uint)*local_c << ((byte)uVar9 & 0x1f);
          local_c = local_c + 1;
        }
        pbVar4 = (byte *)(param_2 + (uVar6 & local_1c) * 8);
        local_1c = local_1c >> (pbVar4[1] & 0x1f);
        uVar9 = uVar9 - pbVar4[1];
        while( true ) {
          bVar1 = *pbVar4;
          if ((bVar1 & 0x10) != 0) {
            uVar7 = bVar1 & 0xf;
            for (; uVar9 < uVar7; uVar9 = uVar9 + 8) {
              local_8 = local_8 - 1;
              local_1c = local_1c | (uint)*local_c << ((byte)uVar9 & 0x1f);
              local_c = local_c + 1;
            }
            local_18 = (*(uint *)(&DAT_00c03e90 + uVar7 * 4) & local_1c) + *(int *)(pbVar4 + 4);
            local_1c = local_1c >> (sbyte)uVar7;
            local_14 = local_14 + -local_10;
            uVar9 = uVar9 - uVar7;
            if ((uint)((int)param_4 - *(int *)(param_3 + 0x28)) < local_18) {
              local_18 = (*(int *)(param_3 + 0x28) - (int)param_4) + local_18;
              pbVar5 = (byte *)(*(int *)(param_3 + 0x2c) - local_18);
              pbVar4 = param_4;
              if (local_18 < local_10) {
                local_10 = local_10 - local_18;
                do {
                  bVar1 = *pbVar5;
                  pbVar4 = param_4 + 1;
                  pbVar5 = pbVar5 + 1;
                  local_18 = local_18 - 1;
                  *param_4 = bVar1;
                  param_4 = pbVar4;
                } while (local_18 != 0);
                pbVar5 = *(byte **)(param_3 + 0x28);
              }
            }
            else {
              pbVar5 = param_4 + -local_18;
              *param_4 = *pbVar5;
              param_4[1] = pbVar5[1];
              pbVar5 = pbVar5 + 2;
              local_10 = local_10 - 2;
              pbVar4 = param_4 + 2;
            }
            do {
              *pbVar4 = *pbVar5;
              param_4 = pbVar4 + 1;
              pbVar5 = pbVar5 + 1;
              local_10 = local_10 - 1;
              pbVar4 = param_4;
            } while (local_10 != 0);
            goto LAB_0096cb4a;
          }
          if ((bVar1 & 0x40) != 0) break;
          pbVar4 = pbVar4 + ((*(uint *)(&DAT_00c03e90 + (uint)bVar1 * 4) & local_1c) +
                            *(int *)(pbVar4 + 4)) * 8;
          local_1c = local_1c >> (pbVar4[1] & 0x1f);
          uVar9 = uVar9 - pbVar4[1];
        }
        piVar3[6] = (int)"invalid distance code";
        uVar8 = piVar3[1] - local_8;
        if (uVar9 >> 3 < piVar3[1] - local_8) {
          uVar8 = uVar9 >> 3;
        }
LAB_0096cbc0:
        param_1 = 0xfffffffd;
        goto LAB_0096cbc7;
      }
      if ((bVar1 & 0x40) == 0) break;
      uVar6 = uVar9 >> 3;
      if ((bVar1 & 0x20) == 0) {
        uVar8 = piVar3[1] - local_8;
        piVar3[6] = (int)"invalid literal/length code";
        if (uVar6 < uVar8) {
          uVar8 = uVar6;
        }
        goto LAB_0096cbc0;
      }
      uVar8 = piVar3[1] - local_8;
      if (uVar6 < uVar8) {
        uVar8 = uVar6;
      }
      param_1 = 1;
      goto LAB_0096cbc7;
    }
    local_1c = local_1c >> (pbVar4[1] & 0x1f);
    uVar9 = uVar9 - pbVar4[1];
    local_14 = local_14 + -1;
    *param_4 = pbVar4[4];
    param_4 = param_4 + 1;
LAB_0096cb4a:
    if ((local_14 < (byte *)0x102) || (local_8 < 10)) {
      uVar8 = piVar3[1] - local_8;
      if (uVar9 >> 3 < piVar3[1] - local_8) {
        uVar8 = uVar9 >> 3;
      }
      param_1 = 0;
LAB_0096cbc7:
      *(uint *)(param_3 + 0x20) = local_1c;
      *(uint *)(param_3 + 0x1c) = uVar9 + uVar8 * -8;
      piVar3[1] = uVar8 + local_8;
      iVar2 = *piVar3;
      *piVar3 = (int)local_c - uVar8;
      piVar3[2] = piVar3[2] + (((int)local_c - uVar8) - iVar2);
      *(byte **)(param_3 + 0x34) = param_4;
      return param_1;
    }
  } while( true );
  pbVar4 = pbVar4 + ((*(uint *)(&DAT_00c03e90 + uVar7 * 4) & local_1c) + *(int *)(pbVar4 + 4)) * 8;
  bVar1 = *pbVar4;
  goto LAB_0096ca00;
}


