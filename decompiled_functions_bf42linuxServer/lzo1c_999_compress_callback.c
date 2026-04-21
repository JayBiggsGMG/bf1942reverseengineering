// Original: lzo1c_999_compress_callback
// Cleaned: compress::callback
// Address: 0x080EBC00


int lzo1c_999_compress_callback
              (undefined1 *param_1,int param_2,undefined1 *param_3,undefined4 *param_4,int param_5,
              code *param_6,int param_7)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 extraout_ECX;
  undefined4 uVar5;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  int iVar6;
  uint uVar7;
  bool bVar8;
  int local_a0;
  uint local_9c;
  uint local_94;
  undefined1 *local_90;
  undefined4 local_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  undefined1 *local_70;
  undefined1 *local_6c;
  undefined1 *local_68;
  code *local_60;
  undefined4 local_5c;
  undefined1 *local_58;
  int local_44;
  uint local_40;
  undefined1 *local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  iVar3 = lzo_assert(1);
  iVar6 = -1;
  if (iVar3 != 0) {
    local_68 = param_1 + param_2;
    local_8c = 0;
    local_60 = param_6;
    local_6c = param_1;
    local_3c = param_3 + 1;
    local_70 = param_1;
    local_2c = 0;
    local_30 = 0;
    local_34 = 0;
    local_38 = 0;
    local_90 = param_1;
    local_94 = 0;
    local_40 = 0;
    iVar6 = init_match(&local_8c,param_5,0,0,0);
    if (iVar6 == 0) {
      if (param_7 != 0) {
        *(int *)(param_5 + 0xc) = param_7;
      }
      iVar6 = find_match(&local_8c,param_5,0,0);
      if (iVar6 == 0) {
        uVar5 = 0;
        puVar4 = param_3;
        if (local_88 != 0) {
          do {
            uVar2 = local_80;
            local_a0 = 0;
            if (local_94 == 0) {
              local_90 = local_70 + -local_88;
            }
            if ((local_84 < 3) || ((local_84 < 4 && (0x2000 < local_80)))) {
              uVar7 = 0;
LAB_080ebd32:
              local_9c = 0xffffffff;
            }
            else {
              if (local_94 == 0) {
                if ((local_40 != 3) && (puVar4 != local_3c)) goto LAB_080ebfa8;
LAB_080ebf97:
                local_9c = 0;
              }
              else if (((local_94 == 1) && (local_40 == 3)) ||
                      ((local_94 == 3 && (puVar4 == local_3c)))) {
LAB_080ebfa8:
                local_9c = 0xffffffff;
              }
              else {
                if ((local_94 < 3) && (puVar4 == local_3c)) goto LAB_080ebf97;
                local_9c = 1;
              }
              uVar7 = local_84;
              if (local_84 == 0) goto LAB_080ebd32;
            }
            if (((int)local_9c < 0) || (local_88 <= uVar7)) {
LAB_080ebd4f:
              if (uVar7 == 0) {
                local_94 = local_94 + 1;
                find_match(&local_8c,param_5,1,0);
                uVar5 = extraout_ECX_01;
              }
              else {
                if (local_94 == 0) {
                  local_40 = 0;
                }
                else {
                  if ((local_94 == 1) && (local_40 == 3)) {
                    puVar4[-2] = puVar4[-2] & 0x1f;
                    uVar1 = *local_90;
                    local_90 = local_90 + 1;
                    *puVar4 = uVar1;
                    puVar4 = puVar4 + 1;
                    local_38 = local_38 + 1;
                  }
                  else if ((local_94 < 4) && (puVar4 == local_3c)) {
                    puVar4[-2] = puVar4[-2] | (char)local_94 << 6;
                    do {
                      uVar1 = *local_90;
                      local_90 = local_90 + 1;
                      *puVar4 = uVar1;
                      puVar4 = puVar4 + 1;
                      local_94 = local_94 - 1;
                    } while (local_94 != 0);
                    local_34 = local_34 + 1;
                    local_94 = 0;
                  }
                  else {
                    puVar4 = (undefined1 *)_lzo1c_store_run(puVar4,local_90,local_94,local_9c);
                  }
                  bVar8 = local_94 < 0x118;
                  local_94 = 0;
                  local_40 = -(uint)bVar8 & uVar7;
                }
                puVar4 = (undefined1 *)code_match(&local_8c,puVar4,uVar7,uVar2);
                find_match(&local_8c,param_5,uVar7,local_a0 + 1);
                uVar5 = extraout_ECX;
              }
              local_58 = (undefined1 *)((int)puVar4 - (int)param_3);
            }
            else {
              find_match(&local_8c,param_5,1,0);
              if ((uVar7 < 9) && ((uVar2 < 0x2001 && (0x2000 < local_80)))) {
                local_9c = local_9c + 1;
              }
              local_9c = local_9c + uVar7;
              if (local_84 < local_9c) {
                local_a0 = 1;
                goto LAB_080ebd4f;
              }
              local_44 = local_44 + 1;
              local_94 = local_94 + 1;
              uVar5 = extraout_ECX_02;
            }
          } while (local_88 != 0);
          if (local_94 != 0) {
            puVar4 = (undefined1 *)_lzo1c_store_run(puVar4,local_90,local_94,local_94);
            uVar5 = extraout_ECX_00;
          }
        }
        *puVar4 = 0x21;
        puVar4[1] = 0;
        puVar4[2] = 0;
        local_58 = puVar4 + (3 - (int)param_3);
        *param_4 = local_58;
        if (local_60 != (code *)0x0) {
          (*local_60)(local_5c,local_58,uVar5,uVar5);
        }
        iVar6 = 0;
      }
    }
  }
  return iVar6;
}

