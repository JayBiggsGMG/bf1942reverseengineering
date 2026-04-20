// Original: lzo1b_999_compress_callback
// Cleaned: compress::callback
// Address: 0x080E7560


int lzo1b_999_compress_callback
              (undefined1 *param_1,int param_2,undefined1 *param_3,undefined4 *param_4,int param_5,
              code *param_6,int param_7)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  uint uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  uint local_84;
  undefined1 *local_80;
  undefined4 local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  undefined1 *local_60;
  undefined1 *local_5c;
  undefined1 *local_58;
  code *local_50;
  undefined4 local_4c;
  undefined1 *local_48;
  int local_34;
  uint local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  iVar2 = lzo_assert(1);
  iVar5 = -1;
  if (iVar2 != 0) {
    local_58 = param_1 + param_2;
    local_7c = 0;
    local_50 = param_6;
    local_5c = param_1;
    local_60 = param_1;
    local_20 = 0;
    local_24 = 0;
    local_28 = 0;
    local_2c = 0;
    local_80 = param_1;
    local_84 = 0;
    local_30 = 0;
    iVar5 = init_match(&local_7c,param_5,0,0,0);
    if (iVar5 == 0) {
      if (param_7 != 0) {
        *(int *)(param_5 + 0xc) = param_7;
      }
      iVar5 = find_match(&local_7c,param_5,0,0);
      if (iVar5 == 0) {
        uVar4 = extraout_ECX;
        puVar3 = param_3;
        if (local_78 != 0) {
          do {
            uVar4 = local_70;
            iVar2 = 0;
            if (local_84 == 0) {
              local_80 = local_60 + -local_78;
            }
            if ((local_74 < 3) || ((local_74 < 4 && (0x2000 < local_70)))) {
              uVar6 = 0;
LAB_080e7678:
              iVar5 = -1;
            }
            else {
              if (local_84 == 0) {
                iVar5 = (local_30 == 3) - 1;
              }
              else if ((local_84 == 1) && (local_30 == 3)) {
                iVar5 = -1;
              }
              else {
                iVar5 = 1;
              }
              uVar6 = local_74;
              if (local_74 == 0) goto LAB_080e7678;
            }
            if ((iVar5 < 0) || (local_78 <= uVar6)) {
LAB_080e7688:
              if (uVar6 == 0) {
                local_84 = local_84 + 1;
                find_match(&local_7c,param_5,1,0,iVar2);
                uVar4 = extraout_ECX_02;
              }
              else {
                if (local_84 == 0) {
                  local_30 = 0;
                }
                else {
                  if ((local_84 == 1) && (local_30 == 3)) {
                    puVar3[-2] = puVar3[-2] & 0x1f;
                    uVar1 = *local_80;
                    local_80 = local_80 + 1;
                    *puVar3 = uVar1;
                    puVar3 = puVar3 + 1;
                    local_2c = local_2c + 1;
                  }
                  else {
                    puVar3 = (undefined1 *)_lzo1b_store_run(puVar3,local_80,local_84,local_84);
                  }
                  bVar7 = local_84 < 0x118;
                  local_84 = 0;
                  local_30 = -(uint)bVar7 & uVar6;
                }
                puVar3 = (undefined1 *)code_match(&local_7c,puVar3,uVar6,uVar4);
                find_match(&local_7c,param_5,uVar6,iVar2 + 1);
                uVar4 = extraout_ECX_00;
              }
              local_48 = (undefined1 *)((int)puVar3 - (int)param_3);
            }
            else {
              find_match(&local_7c,param_5,1,0,0);
              if ((uVar6 < 9) && ((uVar4 < 0x2001 && (0x2000 < local_70)))) {
                iVar5 = iVar5 + 1;
              }
              if (local_74 < iVar5 + uVar6) {
                iVar2 = 1;
                goto LAB_080e7688;
              }
              local_34 = local_34 + 1;
              uVar4 = local_84 + 1;
              local_84 = uVar4;
            }
          } while (local_78 != 0);
          if (local_84 != 0) {
            puVar3 = (undefined1 *)_lzo1b_store_run(puVar3,local_80,local_84,local_84);
            uVar4 = extraout_ECX_01;
          }
        }
        *puVar3 = 0x21;
        puVar3[1] = 0;
        puVar3[2] = 0;
        local_48 = puVar3 + (3 - (int)param_3);
        *param_4 = local_48;
        if (local_50 != (code *)0x0) {
          (*local_50)(local_4c,local_48,uVar4,uVar4);
        }
        iVar5 = 0;
      }
    }
  }
  return iVar5;
}

