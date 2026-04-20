/*
 * Program: BF1942_r.exe
 * Function: FUN_0095f120
 * Entry: 0095f120
 * Naming: address-based
 */


int FUN_0095f120(int param_1,int param_2,undefined1 *param_3,undefined4 *param_4,int param_5,
                code *param_6,int param_7)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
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
  int local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  iVar2 = FUN_00968076(1);
  if (iVar2 == 0) {
    return -1;
  }
  local_58 = param_2 + param_1;
  local_5c = param_1;
  local_60 = param_1;
  local_50 = param_6;
  local_18 = param_1;
  local_7c = 0;
  local_20 = 0;
  local_24 = 0;
  local_28 = 0;
  local_c = 0;
  local_2c = 0;
  local_30 = 0;
  iVar2 = FUN_0095eee8(0,0);
  if (iVar2 == 0) {
    if (param_7 != 0) {
      *(int *)(param_5 + 0xc) = param_7;
    }
    iVar2 = FUN_0095ef32(0);
    if (iVar2 == 0) {
      puVar3 = param_3;
      if (local_78 != 0) {
        do {
          local_8 = -1;
          local_1c = 0;
          local_10 = local_74;
          local_14 = local_70;
          if (local_c == 0) {
            local_18 = local_60 - local_78;
          }
          if (local_74 < 3) {
            local_10 = 0;
          }
          else if (local_c < 3) {
            local_8 = 1;
          }
          else {
            local_8 = 3;
            if (local_c != 3) {
              local_8 = (uint)(local_c == 0x1f) * 2 + 1;
            }
          }
          if (((local_10 == 0) || (local_8 < 0)) || (local_78 <= local_10)) {
LAB_0095f291:
            uVar1 = local_c;
            if (local_10 == 0) {
              local_c = local_c + 1;
              iVar2 = 0;
            }
            else {
              if (local_c == 0) {
                local_2c = 0;
                local_30 = 0;
              }
              else {
                FUN_0095f09c(local_18,local_c,param_3);
                local_2c = local_10;
                local_c = 0;
                local_30 = uVar1;
              }
              puVar3 = (undefined1 *)FUN_0095efbb(&local_7c,local_14);
              iVar2 = local_1c + 1;
            }
            FUN_0095ef32(iVar2);
            local_48 = (undefined1 *)((int)puVar3 - (int)param_3);
          }
          else {
            FUN_0095ef32(0);
            if (((local_10 < 9) && (local_14 < 0x801)) && (0x800 < local_70)) {
              local_8 = local_8 + 1;
            }
            else if (((((local_74 < 9) && (local_70 < 0x801)) && (0x800 < local_14)) ||
                     ((((local_10 == 3 && (local_74 == 3)) && (local_70 < 0x1001)) &&
                      (0x800 < local_14)))) && (0 < local_8)) {
              local_8 = local_8 + -1;
            }
            if (local_74 < local_10 + local_8) {
              local_1c = 1;
              goto LAB_0095f291;
            }
            local_34 = local_34 + 1;
            local_c = local_c + 1;
          }
        } while (local_78 != 0);
        if (local_c != 0) {
          puVar3 = (undefined1 *)FUN_0095f09c(local_18,local_c,param_3);
        }
      }
      *puVar3 = 0xe1;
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


