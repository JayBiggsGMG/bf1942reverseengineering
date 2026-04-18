// Function: FUN_007c4b90
// Address: 007c4b90


uint __fastcall FUN_007c4b90(undefined4 param_1,uint *param_2,uint *param_3,uint *param_4)

{
  uint *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int local_a0;
  uint local_9c;
  uint local_98;
  uint local_94;
  uint local_90;
  uint local_8c;
  uint local_88;
  uint local_80;
  int local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60 [12];
  uint local_30 [12];
  
  local_94 = param_2[1];
  local_74 = *param_2;
  local_70 = param_2[1];
  local_6c = param_2[2];
  local_8c = local_94;
  local_88 = FUN_007c4ac0();
  if (-1 < (int)local_88) {
    iVar7 = 1 << ((byte)local_88 & 0x1f);
    local_78 = 0;
    local_64 = ~(iVar7 - 1U) & local_74;
    local_68 = ~(iVar7 - 1U) & local_6c;
    local_a0 = 0;
    do {
      *(uint *)((int)local_60 + local_a0) = local_64;
      uVar8 = 0;
      puVar1 = (uint *)((int)local_30 + local_a0);
      *(undefined4 *)((int)local_60 + local_a0 + 4) = 0;
      *(uint *)((int)local_60 + local_a0 + 8) = local_68;
      *puVar1 = *(uint *)((int)local_60 + local_a0);
      uVar2 = *(undefined4 *)((int)local_60 + local_a0 + 8);
      *(undefined4 *)((int)local_30 + local_a0 + 4) = *(undefined4 *)((int)local_60 + local_a0 + 4);
      *(undefined4 *)((int)local_30 + local_a0 + 8) = uVar2;
      *puVar1 = *puVar1 + iVar7;
      local_9c = 0;
      *(int *)((int)local_30 + local_a0 + 8) = *(int *)((int)local_30 + local_a0 + 8) + iVar7;
      local_80 = local_78;
      local_7c = 0;
      do {
        if (0x1f < local_7c) break;
        if ((uVar8 & 1 << ((byte)local_80 & 0x1f)) == 0) {
          switch(local_80) {
          case 0:
            uVar8 = *(uint *)((int)local_60 + local_a0);
            if ((int)uVar8 < (int)*puVar1) {
              uVar9 = *(uint *)((int)local_30 + local_a0 + 8);
              do {
                local_94 = local_8c;
                if (((uVar8 & ~DAT_00a89928) != 0) || ((uVar9 & ~DAT_00a89924) != 0)) {
LAB_007c4d05:
                  local_9c = local_9c | 1;
                  goto switchD_007c4c8a_default;
                }
                local_98 = uVar8;
                local_90 = uVar9;
                piVar3 = (int *)FUN_007beaf0(local_88);
                iVar4 = (**(code **)(*piVar3 + 0xc))(&local_98);
                if (iVar4 != 0) goto LAB_007c4d05;
                uVar8 = uVar8 + iVar7;
              } while ((int)uVar8 < (int)*puVar1);
            }
            piVar3 = (int *)((int)local_30 + local_a0 + 8);
            *piVar3 = *piVar3 + iVar7;
            break;
          case 1:
            uVar8 = *(uint *)((int)local_60 + local_a0 + 8);
            if ((int)uVar8 < *(int *)((int)local_30 + local_a0 + 8)) {
              uVar9 = *puVar1;
              do {
                local_94 = local_8c;
                if (((uVar9 & ~DAT_00a89928) != 0) || ((uVar8 & ~DAT_00a89924) != 0)) {
LAB_007c4d84:
                  local_9c = local_9c | 2;
                  goto switchD_007c4c8a_default;
                }
                local_98 = uVar9;
                local_90 = uVar8;
                piVar3 = (int *)FUN_007beaf0(local_88);
                iVar4 = (**(code **)(*piVar3 + 0xc))(&local_98);
                if (iVar4 != 0) goto LAB_007c4d84;
                uVar8 = uVar8 + iVar7;
              } while ((int)uVar8 < *(int *)((int)local_30 + local_a0 + 8));
            }
            *puVar1 = *puVar1 + iVar7;
            break;
          case 2:
            uVar8 = *(uint *)((int)local_60 + local_a0);
            if ((int)uVar8 < (int)*puVar1) {
              uVar9 = *(int *)((int)local_60 + local_a0 + 8) - iVar7;
              do {
                local_94 = local_8c;
                if (((uVar8 & ~DAT_00a89928) != 0) || ((uVar9 & ~DAT_00a89924) != 0)) {
LAB_007c4e01:
                  local_9c = local_9c | 4;
                  goto switchD_007c4c8a_default;
                }
                local_98 = uVar8;
                local_90 = uVar9;
                piVar3 = (int *)FUN_007beaf0(local_88);
                iVar4 = (**(code **)(*piVar3 + 0xc))(&local_98);
                if (iVar4 != 0) goto LAB_007c4e01;
                uVar8 = uVar8 + iVar7;
              } while ((int)uVar8 < (int)*puVar1);
            }
            piVar3 = (int *)((int)local_60 + local_a0 + 8);
            *piVar3 = *piVar3 - iVar7;
            break;
          case 3:
            uVar8 = *(uint *)((int)local_60 + local_a0 + 8);
            if ((int)uVar8 < *(int *)((int)local_30 + local_a0 + 8)) {
              uVar9 = *(int *)((int)local_60 + local_a0) - iVar7;
              do {
                local_94 = local_8c;
                if (((uVar9 & ~DAT_00a89928) != 0) || ((uVar8 & ~DAT_00a89924) != 0)) {
LAB_007c4e91:
                  local_9c = local_9c | 8;
                  goto switchD_007c4c8a_default;
                }
                local_98 = uVar9;
                local_90 = uVar8;
                piVar3 = (int *)FUN_007beaf0(local_88);
                iVar4 = (**(code **)(*piVar3 + 0xc))(&local_98);
                if (iVar4 != 0) goto LAB_007c4e91;
                uVar8 = uVar8 + iVar7;
              } while ((int)uVar8 < *(int *)((int)local_30 + local_a0 + 8));
            }
            *(int *)((int)local_60 + local_a0) = *(int *)((int)local_60 + local_a0) - iVar7;
          }
switchD_007c4c8a_default:
          local_7c = local_7c + 1;
          uVar8 = local_9c;
        }
        local_80 = local_80 + 1 & 3;
      } while (uVar8 != 0xf);
      local_a0 = local_a0 + 0xc;
      local_78 = local_78 + 1;
    } while (local_a0 < 0x30);
    iVar5 = (local_30[0] - local_60[0]) * (local_30[2] - local_60[2]);
    iVar6 = (local_30[3] - local_60[3]) * (local_30[5] - local_60[5]);
    iVar4 = iVar5;
    if (iVar5 < iVar6) {
      iVar4 = iVar6;
    }
    uVar8 = (uint)(iVar5 < iVar6);
    iVar5 = (local_30[6] - local_60[6]) * (local_30[8] - local_60[8]);
    if (iVar4 < iVar5) {
      uVar8 = 2;
      iVar4 = iVar5;
    }
    if (iVar4 < (int)((local_30[0xb] - local_60[0xb]) * (local_30[9] - local_60[9]))) {
      uVar8 = 3;
    }
    *param_3 = local_60[uVar8 * 3];
    uVar9 = local_60[uVar8 * 3 + 2];
    param_3[1] = local_60[uVar8 * 3 + 1];
    param_3[2] = uVar9;
    *param_4 = local_30[uVar8 * 3];
    uVar9 = local_30[uVar8 * 3 + 2];
    param_4[1] = local_30[uVar8 * 3 + 1];
    param_4[2] = uVar9;
    *param_3 = *param_3 - iVar7;
    param_3[2] = param_3[2] - iVar7;
    uVar8 = *param_4;
    local_88 = param_4[2] + iVar7;
    *param_4 = uVar8 + iVar7;
    param_4[2] = local_88;
    if ((*param_3 != uVar8 + iVar7) && (param_3[2] != local_88)) {
      return CONCAT31((int3)(local_88 >> 8),1);
    }
  }
  return local_88 & 0xffffff00;
}


