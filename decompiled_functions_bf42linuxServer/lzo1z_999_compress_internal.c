// Original: lzo1z_999_compress_internal
// Cleaned: compress::internal
// Address: 0x080F4F30


/* WARNING: Type propagation algorithm not settling */

int lzo1z_999_compress_internal
              (int param_1,int param_2,undefined1 *param_3,undefined4 *param_4,int param_5,
              undefined4 param_6,undefined4 param_7,code *param_8,uint param_9,uint param_10,
              uint param_11,int param_12,uint param_13,undefined4 param_14)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int local_bc;
  uint local_b0;
  uint local_ac;
  int local_a8;
  uint local_a4;
  uint local_a0 [3];
  uint local_94;
  uint local_90 [2];
  uint local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  undefined1 *local_74;
  code *local_70;
  undefined4 local_6c;
  undefined1 *local_68;
  int local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  puVar1 = local_a0 + 1;
  iVar2 = lzo_assert(1);
  iVar6 = -1;
  if (iVar2 != 0) {
    if ((int)param_9 < 0) {
      param_9 = 1;
    }
    if (param_10 == 0) {
      param_10 = 0x20;
    }
    if (param_11 == 0) {
      param_11 = 0x20;
    }
    if (param_13 == 0) {
      param_13 = 0x800;
    }
    local_78 = param_1 + param_2;
    local_74 = param_3;
    local_7c = param_1;
    local_80 = param_1;
    local_70 = param_8;
    local_a8 = param_1;
    local_a0[1] = 0;
    local_38 = 0;
    local_3c = 0;
    local_40 = 0;
    local_44 = 0;
    local_48 = 0;
    local_2c = 0;
    local_30 = 0;
    local_34 = 0;
    local_4c = 0;
    local_50 = 0;
    uVar7 = 0;
    iVar6 = init_match(puVar1,param_5,param_6,param_7,param_14);
    if (iVar6 == 0) {
      if (param_13 != 0) {
        *(uint *)(param_5 + 0xc) = param_13;
      }
      if (param_12 != 0) {
        *(int *)(param_5 + 0x10) = param_12;
      }
      iVar6 = find_match(puVar1,param_5,0,0);
      if (iVar6 == 0) {
        puVar4 = param_3;
        uVar8 = uVar7;
        if (local_a0[2] != 0) {
          do {
            local_68 = (undefined1 *)((int)puVar4 - (int)param_3);
            local_a0[0] = local_90[0];
            local_a4 = local_94;
            if (uVar8 == 0) {
              local_a8 = local_84;
            }
            if (local_94 < 2) {
LAB_080f5433:
              local_a4 = 0;
            }
            else {
              if (local_94 == 2) {
                if (((local_90[0] < 0x401) && (uVar8 != 0)) && (uVar8 < 4)) {
                  uVar7 = (int)puVar4 - (int)param_3;
                  goto LAB_080f5446;
                }
                goto LAB_080f5433;
              }
              uVar7 = uVar8;
              if (puVar4 == param_3) {
LAB_080f5446:
                if (uVar7 == 0) goto LAB_080f5433;
              }
              if (((local_94 == 3) && (0xb00 < local_90[0])) && (3 < uVar8)) goto LAB_080f5433;
            }
            if (local_a4 == 0) {
              uVar7 = uVar8 + 1;
              *(uint *)(param_5 + 0xc) = param_13;
              find_match(puVar1,param_5,1,0);
            }
            else {
              uVar3 = 0;
              if (*(int *)(param_5 + 0x14) != 0) {
                better_match(param_5,&local_a4,local_a0,local_a4);
                uVar3 = extraout_ECX_00;
              }
              local_ac = 0;
              if ((0 < (int)param_9) && (local_a4 < param_11)) {
                iVar2 = len_of_coded_match(local_a4,local_a0[0],uVar8,uVar3);
                local_b0 = param_9;
                if ((int)(iVar2 - 1U) < (int)param_9) {
                  local_b0 = iVar2 - 1U;
                }
                if ((local_b0 != 0) && (local_a4 < local_a0[2])) {
                  do {
                    if (local_a4 < param_10) {
                      *(uint *)(param_5 + 0xc) = param_13;
                    }
                    else {
                      *(uint *)(param_5 + 0xc) = param_13 >> 2;
                    }
                    find_match(puVar1,param_5,1,0);
                    local_ac = local_ac + 1;
                    if (((local_a0[0] == local_88) && (local_90[0] != local_a0[0])) &&
                       (local_a4 - 3 < 6)) {
                      local_94 = 0;
                    }
                    if ((local_a4 <= local_94) &&
                       ((local_94 != local_a4 || (local_90[0] < local_a0[0])))) {
                      uVar3 = 0;
                      if (*(int *)(param_5 + 0x14) != 0) {
                        uVar3 = better_match(param_5,&local_94,local_90,*(int *)(param_5 + 0x14));
                      }
                      uVar7 = local_ac + uVar8;
                      iVar6 = len_of_coded_match(local_94,local_90[0],uVar7,uVar3);
                      if (-1 < iVar6) {
                        local_bc = -1;
                        iVar5 = iVar6;
                        if (puVar4 != param_3) {
                          iVar5 = len_of_coded_match(local_ac,local_a0[0],uVar8,extraout_ECX);
                          local_bc = iVar5;
                        }
                        iVar6 = min_gain(local_ac,uVar8,uVar7,iVar2,iVar6,local_bc,iVar5,iVar5);
                        if (iVar6 + local_a4 <= local_94) {
                          local_54 = local_54 + 1;
                          if (0 < local_bc) {
                            uVar7 = 0;
                            uVar3 = code_run(puVar1,puVar4,local_a8,uVar8,local_ac);
                            puVar4 = (undefined1 *)code_match(puVar1,uVar3,local_ac,local_a0[0]);
                          }
                          goto LAB_080f5153;
                        }
                      }
                    }
                  } while ((local_ac < local_b0) && (local_a4 < local_a0[2]));
                }
              }
              uVar7 = 0;
              uVar3 = code_run(puVar1,puVar4,local_a8,uVar8,local_a4);
              puVar4 = (undefined1 *)code_match(puVar1,uVar3,local_a4,local_a0[0]);
              *(uint *)(param_5 + 0xc) = param_13;
              find_match(puVar1,param_5,local_a4,local_ac + 1);
            }
LAB_080f5153:
            uVar8 = uVar7;
          } while (local_a0[2] != 0);
          if (uVar7 != 0) {
            puVar4 = (undefined1 *)STORE_RUN(puVar1,puVar4,local_a8,uVar7);
          }
        }
        *puVar4 = 0x11;
        puVar4[1] = 0;
        puVar4[2] = 0;
        local_68 = puVar4 + (3 - (int)param_3);
        *param_4 = local_68;
        if (local_70 != (code *)0x0) {
          (*local_70)(local_6c,local_68,uVar7,uVar7);
        }
        iVar6 = 0;
      }
    }
  }
  return iVar6;
}

