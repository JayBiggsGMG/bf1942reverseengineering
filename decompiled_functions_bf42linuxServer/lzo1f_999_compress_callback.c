// Original: lzo1f_999_compress_callback
// Cleaned: compress::callback
// Address: 0x080ED490


int lzo1f_999_compress_callback
              (int param_1,int param_2,undefined1 *param_3,undefined4 *param_4,int param_5,
              code *param_6,int param_7)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  int local_90;
  int local_8c;
  uint local_84;
  int local_80;
  undefined4 local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  int local_60;
  int local_5c;
  int local_58;
  code *local_50;
  undefined4 local_4c;
  undefined1 *local_48;
  int local_34;
  uint local_30;
  uint local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  iVar3 = lzo_assert(1);
  iVar5 = -1;
  if (iVar3 != 0) {
    local_58 = param_1 + param_2;
    local_7c = 0;
    local_50 = param_6;
    local_5c = param_1;
    local_60 = param_1;
    local_20 = 0;
    local_24 = 0;
    local_28 = 0;
    local_80 = param_1;
    local_84 = 0;
    local_2c = 0;
    local_30 = 0;
    iVar5 = init_match(&local_7c,param_5,0,0,0);
    if (iVar5 == 0) {
      if (param_7 != 0) {
        *(int *)(param_5 + 0xc) = param_7;
      }
      iVar5 = find_match(&local_7c,param_5,0,0);
      if (iVar5 == 0) {
        puVar4 = param_3;
        if (local_78 != 0) {
          do {
            uVar2 = local_70;
            uVar1 = local_74;
            local_90 = 0;
            if (local_84 == 0) {
              local_80 = local_60 - local_78;
            }
            if (local_74 < 3) {
LAB_080ed5e2:
              local_84 = local_84 + 1;
              find_match(&local_7c,param_5,1,0);
LAB_080ed5fa:
              local_48 = (undefined1 *)((int)puVar4 - (int)param_3);
            }
            else {
              local_8c = 1;
              if ((2 < local_84) && (local_8c = 3, local_84 != 3)) {
                local_8c = (uint)(local_84 == 0x1f) * 2 + 1;
              }
              if (local_74 == 0) goto LAB_080ed5e2;
              if (local_78 <= local_74) {
LAB_080ed5da:
                if (uVar1 == 0) goto LAB_080ed5e2;
                if (local_84 == 0) {
                  local_2c = 0;
                  local_30 = 0;
                }
                else {
                  puVar4 = (undefined1 *)STORE_RUN(puVar4,local_80,local_84,param_3);
                  local_30 = local_84;
                  local_84 = 0;
                  local_2c = uVar1;
                }
                puVar4 = (undefined1 *)code_match(&local_7c,puVar4,uVar1,uVar2);
                find_match(&local_7c,param_5,uVar1,local_90 + 1);
                goto LAB_080ed5fa;
              }
              find_match(&local_7c,param_5,1,0);
              if (((uVar1 < 9) && (uVar2 < 0x801)) && (0x800 < local_70)) {
                local_8c = local_8c + 1;
              }
              else if (((((local_74 < 9) && (local_70 < 0x801)) && (0x800 < uVar2)) ||
                       (((uVar1 == 3 && (local_74 == 3)) && ((local_70 < 0x1001 && (0x800 < uVar2)))
                        ))) && (local_8c != 0)) {
                local_8c = local_8c + -1;
              }
              if (local_74 < local_8c + uVar1) {
                local_90 = 1;
                goto LAB_080ed5da;
              }
              local_34 = local_34 + 1;
              local_84 = local_84 + 1;
            }
          } while (local_78 != 0);
          if (local_84 != 0) {
            puVar4 = (undefined1 *)STORE_RUN(puVar4,local_80,local_84,param_3);
          }
        }
        *puVar4 = 0xe1;
        puVar4[1] = 0;
        puVar6 = puVar4 + 2;
        *puVar6 = 0;
        local_48 = puVar4 + (3 - (int)param_3);
        *param_4 = local_48;
        if (local_50 != (code *)0x0) {
          (*local_50)(local_4c,local_48,puVar6,puVar6);
        }
        iVar5 = 0;
      }
    }
  }
  return iVar5;
}

