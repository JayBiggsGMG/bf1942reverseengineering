// Original: huft_build
// Cleaned: huft::build
// Address: 0x08100120


undefined4
huft_build(int *param_1,uint param_2,uint param_3,int param_4,int param_5,uint *param_6,
          uint *param_7,int param_8,uint *param_9,uint *param_10)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  uint uVar12;
  int iVar13;
  uint *local_150;
  uint local_140;
  uint local_120;
  int local_10c;
  uint local_108;
  int local_100;
  uint local_fc;
  uint local_f8;
  uint local_f0;
  char local_ec;
  int local_e8;
  int local_e0;
  uint local_dc [32];
  uint local_5c [19];
  
  puVar11 = local_5c;
  local_f8 = 0;
  local_5c[0] = 0;
  local_5c[1] = 0;
  local_5c[2] = 0;
  local_5c[3] = 0;
  local_5c[4] = 0;
  local_5c[5] = 0;
  local_5c[6] = 0;
  local_5c[7] = 0;
  local_5c[8] = 0;
  local_5c[9] = 0;
  local_5c[10] = 0;
  local_5c[0xb] = 0;
  local_5c[0xc] = 0;
  local_5c[0xd] = 0;
  local_5c[0xe] = 0;
  local_5c[0xf] = 0;
  local_150 = (uint *)param_1;
  uVar6 = param_2;
  do {
    iVar1 = *local_150;
    local_150 = local_150 + 1;
    uVar6 = uVar6 - 1;
    local_5c[iVar1] = local_5c[iVar1] + 1;
  } while (uVar6 != 0);
  if (local_5c[0] == param_2) {
    uVar4 = 0;
    *param_7 = 0;
    *param_6 = 0;
  }
  else {
    local_f0 = *param_7;
    local_120 = 1;
    do {
      if (local_5c[local_120] != 0) break;
      local_120 = local_120 + 1;
    } while (local_120 < 0x10);
    uVar6 = local_120;
    if (local_f0 < local_120) {
      local_f0 = local_120;
    }
    uVar7 = 0xf;
    do {
      if (local_5c[uVar7] != 0) break;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
    if (uVar7 < local_f0) {
      local_f0 = uVar7;
    }
    *param_7 = local_f0;
    iVar1 = 1 << ((byte)local_120 & 0x1f);
    for (; local_120 < uVar7; local_120 = local_120 + 1) {
      if ((int)(iVar1 - local_5c[local_120]) < 0) goto LAB_08100800;
      iVar1 = (iVar1 - local_5c[local_120]) * 2;
    }
    iVar1 = iVar1 - local_5c[uVar7];
    if (iVar1 < 0) {
LAB_08100800:
      uVar4 = 0xfffffffd;
    }
    else {
      local_120 = 0;
      local_5c[uVar7] = local_5c[uVar7] + iVar1;
      local_dc[1] = 0;
      puVar10 = local_dc + 2;
      uVar8 = uVar7;
      while( true ) {
        puVar11 = puVar11 + 1;
        uVar8 = uVar8 - 1;
        if (uVar8 == 0) break;
        local_120 = local_120 + *puVar11;
        *puVar10 = local_120;
        puVar10 = puVar10 + 1;
      }
      uVar8 = 0;
      local_150 = (uint *)param_1;
      do {
        iVar13 = *local_150;
        if (iVar13 != 0) {
          uVar9 = local_dc[iVar13];
          param_10[uVar9] = uVar8;
          local_dc[iVar13] = uVar9 + 1;
        }
        uVar8 = uVar8 + 1;
        local_150 = local_150 + 1;
      } while (uVar8 < param_2);
      local_100 = -local_f0;
      uVar8 = local_dc[uVar7];
      uVar9 = 0;
      local_dc[0] = 0;
      local_e8 = -1;
      local_dc[0x10] = 0;
      local_140 = 0;
      local_108 = 0;
      local_150 = param_10;
      for (; (int)uVar6 <= (int)uVar7; uVar6 = uVar6 + 1) {
        local_e0 = local_5c[uVar6] - 1;
        if (local_e0 != -1) {
          do {
            local_10c = local_100 + local_f0;
            if (local_10c < (int)uVar6) {
              do {
                iVar13 = local_e8 + 1;
                local_108 = uVar7 - local_10c;
                local_100 = local_10c;
                if (local_f0 < local_108) {
                  local_108 = local_f0;
                }
                local_120 = uVar6 - local_10c;
                uVar2 = 1 << ((byte)local_120 & 0x1f);
                if (local_e0 + 1U < uVar2) {
                  iVar3 = (uVar2 - local_e0) + -1;
                  puVar11 = local_5c + uVar6;
                  if (local_120 < local_108) {
                    while (local_120 = local_120 + 1, local_120 < local_108) {
                      puVar11 = puVar11 + 1;
                      if ((uint)(iVar3 * 2) <= *puVar11) break;
                      iVar3 = iVar3 * 2 - *puVar11;
                    }
                  }
                }
                local_108 = 1 << ((byte)local_120 & 0x1f);
                uVar2 = *param_9 + local_108;
                if (0x5a0 < uVar2) {
                  return 0xfffffffc;
                }
                local_140 = param_8 + *param_9 * 8;
                local_dc[local_e8 + 0x11] = local_140;
                *param_9 = uVar2;
                if (iVar13 == 0) {
                  *param_6 = local_140;
                }
                else {
                  local_dc[iVar13] = uVar9;
                  uVar2 = local_dc[local_e8 + 0x10];
                  local_fc = (uint)CONCAT11((char)local_f0,(byte)local_120);
                  uVar12 = uVar9 >> ((char)local_10c - (char)local_f0 & 0x1fU);
                  local_f8 = ((int)(local_140 - uVar2) >> 3) - uVar12;
                  *(uint *)(uVar2 + uVar12 * 8) = local_fc;
                  *(uint *)(uVar2 + 4 + uVar12 * 8) = local_f8;
                }
                local_10c = local_10c + local_f0;
                local_e8 = iVar13;
              } while (local_10c < (int)uVar6);
            }
            local_ec = (char)uVar6;
            if (local_150 < param_10 + uVar8) {
              local_f8 = *local_150;
              if (local_f8 < param_3) {
                cVar5 = '`';
                if (local_f8 < 0x100) {
                  cVar5 = '\0';
                }
              }
              else {
                cVar5 = *(char *)(param_5 + (local_f8 - param_3) * 4) + 'P';
                local_f8 = *(uint *)(param_4 + (local_f8 - param_3) * 4);
              }
              local_fc = (uint)CONCAT11(local_ec - (byte)local_100,cVar5);
              local_150 = local_150 + 1;
            }
            else {
              local_fc = CONCAT31((uint3)(byte)(local_ec - (byte)local_100),0xc0);
            }
            for (uVar2 = uVar9 >> ((byte)local_100 & 0x1f); uVar2 < local_108;
                uVar2 = uVar2 + (1 << (local_ec - (byte)local_100 & 0x1f))) {
              *(uint *)(local_140 + 4 + uVar2 * 8) = local_f8;
              *(uint *)(local_140 + uVar2 * 8) = local_fc;
            }
            uVar12 = 1 << (local_ec - 1U & 0x1f);
            uVar2 = uVar9 & uVar12;
            while (uVar2 != 0) {
              uVar9 = uVar9 ^ uVar12;
              uVar12 = uVar12 >> 1;
              uVar2 = uVar12 & uVar9;
            }
            uVar9 = uVar9 ^ uVar12;
            if (((1 << ((byte)local_100 & 0x1f)) - 1U & uVar9) != local_dc[local_e8]) {
              do {
                local_100 = local_100 - local_f0;
                local_e8 = local_e8 + -1;
              } while (((1 << ((byte)local_100 & 0x1f)) - 1U & uVar9) != local_dc[local_e8]);
            }
            local_e0 = local_e0 + -1;
          } while (local_e0 != -1);
        }
      }
      if ((iVar1 == 0) || (uVar4 = 0xfffffffb, uVar7 == 1)) {
        uVar4 = 0;
      }
    }
  }
  return uVar4;
}

