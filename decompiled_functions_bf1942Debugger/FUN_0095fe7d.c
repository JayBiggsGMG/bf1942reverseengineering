/*
 * Program: BF1942_r.exe
 * Function: FUN_0095fe7d
 * Entry: 0095fe7d
 * Naming: address-based
 */


int FUN_0095fe7d(undefined1 *param_1,int param_2,undefined1 *param_3,undefined4 *param_4,int param_5
                ,code *param_6,int param_7)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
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
  undefined1 *local_2c;
  int local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  undefined1 *local_c;
  uint local_8;
  
  iVar2 = FUN_00968076(1);
  if (iVar2 == 0) {
    return -1;
  }
  local_58 = param_1 + param_2;
  local_5c = param_1;
  local_60 = param_1;
  local_c = param_1;
  local_2c = param_3 + 1;
  local_50 = param_6;
  local_7c = 0;
  local_1c = 0;
  local_20 = 0;
  local_24 = 0;
  local_28 = 0;
  local_8 = 0;
  local_30 = 0;
  iVar2 = FUN_0095fcfc(0,0);
  if (iVar2 == 0) {
    if (param_7 != 0) {
      *(int *)(param_5 + 0xc) = param_7;
    }
    iVar2 = FUN_0095fd46(0);
    if (iVar2 == 0) {
      puVar3 = param_3;
      if (local_78 != 0) {
        do {
          local_18 = 0;
          local_14 = local_70;
          iVar2 = -1;
          local_10 = local_74;
          if (local_8 == 0) {
            local_c = local_60 + -local_78;
          }
          if ((local_74 < 3) || ((local_74 < 4 && (0x2000 < local_70)))) {
            local_10 = 0;
            goto LAB_0095ff8f;
          }
          if (local_8 == 0) {
            if ((local_30 == 3) || (puVar3 == local_2c)) {
LAB_0095ff77:
              iVar2 = 0;
            }
            else {
LAB_0095ff6c:
              iVar2 = -1;
            }
          }
          else {
            iVar2 = 1;
            if (local_8 == 1) {
              if (local_30 == 3) goto LAB_0095ff6c;
LAB_0095ff72:
              if (puVar3 == local_2c) goto LAB_0095ff77;
            }
            else if (local_8 == 3) {
              if (puVar3 == local_2c) goto LAB_0095ff6c;
            }
            else if (local_8 < 3) goto LAB_0095ff72;
          }
LAB_0095ff8f:
          if (local_10 == 0) {
            iVar2 = -1;
          }
          if ((iVar2 < 0) || (local_78 <= local_10)) {
LAB_0095ffe8:
            uVar1 = local_10;
            if (local_10 == 0) {
              local_8 = local_8 + 1;
              iVar2 = 0;
            }
            else {
              if (local_8 == 0) {
                local_30 = 0;
              }
              else {
                if (local_8 == 1) {
                  if (local_30 != 3) {
LAB_0096001f:
                    if (puVar3 != local_2c) goto LAB_0096003f;
                    local_2c[-2] = local_2c[-2] | (char)local_8 << 6;
                    do {
                      *puVar3 = *local_c;
                      puVar3 = puVar3 + 1;
                      local_c = local_c + 1;
                      local_8 = local_8 - 1;
                    } while (local_8 != 0);
                    local_24 = local_24 + 1;
                    local_8 = 0;
                    goto LAB_0096004f;
                  }
                  puVar3[-2] = puVar3[-2] & 0x1f;
                  *puVar3 = *local_c;
                  local_c = local_c + 1;
                  local_28 = local_28 + 1;
                  local_30 = uVar1;
                }
                else {
                  if (local_8 < 4) goto LAB_0096001f;
LAB_0096003f:
                  FUN_009681ad(puVar3,local_c,local_8);
LAB_0096004f:
                  local_30 = uVar1;
                  if (0x117 < local_8) {
                    local_30 = 0;
                  }
                }
                local_8 = 0;
              }
              puVar3 = (undefined1 *)FUN_0095fdcf(&local_7c,local_14);
              iVar2 = local_18 + 1;
            }
            FUN_0095fd46(iVar2);
            local_48 = (undefined1 *)((int)puVar3 - (int)param_3);
          }
          else {
            FUN_0095fd46(0);
            if ((local_10 < 9) && ((local_14 < 0x2001 && (0x2000 < local_70)))) {
              iVar2 = iVar2 + 1;
            }
            if (local_74 < local_10 + iVar2) {
              local_18 = 1;
              goto LAB_0095ffe8;
            }
            local_34 = local_34 + 1;
            local_8 = local_8 + 1;
          }
        } while (local_78 != 0);
        if (local_8 != 0) {
          puVar3 = (undefined1 *)FUN_009681ad(puVar3,local_c,local_8);
        }
      }
      *puVar3 = 0x21;
      puVar3[1] = 0;
      puVar3[2] = 0;
      local_48 = puVar3 + (3 - (int)param_3);
      *param_4 = local_48;
      if (local_50 != (code *)0x0) {
        (*local_50)(local_4c,local_48);
      }
      iVar2 = 0;
    }
  }
  return iVar2;
}


