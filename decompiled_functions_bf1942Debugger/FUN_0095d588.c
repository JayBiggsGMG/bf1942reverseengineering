/*
 * Program: BF1942_r.exe
 * Function: FUN_0095d588
 * Entry: 0095d588
 * Naming: address-based
 */


int FUN_0095d588(int param_1,int param_2,undefined1 *param_3,undefined4 *param_4,int param_5,
                undefined4 param_6,undefined4 param_7,code *param_8,uint param_9,uint param_10,
                uint param_11,int param_12,uint param_13)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 local_9c;
  uint local_98;
  uint local_94;
  uint local_90;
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
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  undefined1 *local_10;
  uint local_c;
  uint local_8;
  
  iVar1 = FUN_00968076(1);
  if (iVar1 == 0) {
    iVar1 = -1;
  }
  else {
    if ((int)param_9 < 0) {
      param_9 = 1;
    }
    if (param_10 == 0) {
      param_10 = 0x20;
    }
    if (param_11 == 0) {
      param_11 = 0x20;
    }
    if (param_12 == 0) {
      param_12 = 0;
    }
    if (param_13 == 0) {
      param_13 = 0x800;
    }
    local_78 = param_2 + param_1;
    local_7c = param_1;
    local_80 = param_1;
    local_74 = param_3;
    local_10 = param_3;
    local_1c = param_1;
    local_9c = 0;
    local_70 = param_8;
    local_38 = 0;
    local_3c = 0;
    local_40 = 0;
    local_44 = 0;
    local_48 = 0;
    local_2c = 0;
    local_30 = 0;
    local_34 = 0;
    local_8 = 0;
    local_4c = 0;
    local_50 = 0;
    iVar1 = FUN_0095d0f3(param_6,param_7);
    if (iVar1 == 0) {
      if (param_13 != 0) {
        *(uint *)(param_5 + 0xc) = param_13;
      }
      if (param_12 != 0) {
        *(int *)(param_5 + 0x10) = param_12;
      }
      iVar1 = FUN_0095d140(0);
      if (iVar1 == 0) {
        if (local_98 != 0) {
          do {
            local_68 = (undefined1 *)((int)local_10 - (int)param_3);
            local_c = local_94;
            local_14 = local_90;
            if (local_8 == 0) {
              local_1c = local_84;
            }
            if (((local_94 < 2) ||
                ((local_94 == 2 &&
                 ((((0x400 < local_90 || (local_8 == 0)) || (3 < local_8)) || (local_10 == param_3))
                 )))) || ((local_10 == param_3 && (local_8 == 0)))) {
              local_c = 0;
LAB_0095d6e3:
              if (local_c == 0) goto LAB_0095d6e8;
              if (*(int *)(param_5 + 0x14) != 0) {
                FUN_0095d518();
              }
              uVar3 = 0;
              if (((int)param_9 < 1) || (param_11 <= local_c)) {
                local_24 = 0;
                local_18 = 0;
              }
              else {
                local_24 = FUN_0095d44b(local_8);
                local_18 = local_24 - 1;
                if ((int)param_9 <= (int)local_18) {
                  local_18 = param_9;
                }
              }
              if (local_18 != 0) {
                do {
                  if (local_98 <= local_c) break;
                  uVar2 = param_13;
                  if (param_10 <= local_c) {
                    uVar2 = param_13 >> 2;
                  }
                  *(uint *)(param_5 + 0xc) = uVar2;
                  FUN_0095d140(0);
                  uVar3 = uVar3 + 1;
                  if ((local_c <= local_94) && ((local_94 != local_c || (local_90 < local_14)))) {
                    if (*(int *)(param_5 + 0x14) != 0) {
                      FUN_0095d518();
                    }
                    local_28 = FUN_0095d44b(local_8 + uVar3);
                    if (-1 < local_28) {
                      if (local_10 == param_3) {
                        local_20 = -1;
                      }
                      else {
                        local_20 = FUN_0095d44b(local_8);
                      }
                      iVar1 = FUN_0095d4d5(local_8,local_8 + uVar3,local_24);
                      if (iVar1 + local_c <= local_94) {
                        local_54 = local_54 + 1;
                        if (local_20 < 1) {
                          local_8 = local_8 + uVar3;
                        }
                        else {
                          FUN_0095d422(local_1c,uVar3);
                          local_8 = 0;
                          local_10 = (undefined1 *)FUN_0095d1e3(&local_9c,local_14);
                        }
                        goto LAB_0095d86d;
                      }
                    }
                  }
                } while (uVar3 < local_18);
              }
              FUN_0095d422(local_1c,local_c);
              local_8 = 0;
              local_10 = (undefined1 *)FUN_0095d1e3(&local_9c,local_14);
              iVar1 = uVar3 + 1;
              *(uint *)(param_5 + 0xc) = param_13;
            }
            else {
              if (((local_94 != 3) || (local_90 < 0xc01)) || (local_8 < 4)) goto LAB_0095d6e3;
LAB_0095d6e8:
              local_8 = local_8 + 1;
              *(uint *)(param_5 + 0xc) = param_13;
              iVar1 = 0;
            }
            FUN_0095d140(iVar1);
LAB_0095d86d:
          } while (local_98 != 0);
          if (local_8 != 0) {
            local_10 = (undefined1 *)FUN_0095d37b(local_1c,local_8);
          }
        }
        *local_10 = 0x11;
        local_10[1] = 0;
        local_10[2] = 0;
        local_68 = local_10 + (3 - (int)param_3);
        *param_4 = local_68;
        if (local_70 != (code *)0x0) {
          (*local_70)(local_6c,local_68);
        }
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


