/*
 * Program: BF1942_r.exe
 * Function: FUN_009630b0
 * Entry: 009630b0
 * Naming: address-based
 */


int FUN_009630b0(undefined1 *param_1,int param_2,undefined1 *param_3,undefined4 *param_4,int param_5
                ,code *param_6,int param_7)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  undefined1 *local_5c;
  undefined1 *local_58;
  undefined1 *local_54;
  code *local_4c;
  undefined4 local_48;
  undefined1 *local_44;
  int local_30;
  uint local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  undefined1 *local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
  iVar1 = FUN_00968076(1);
  if (iVar1 == 0) {
    return -1;
  }
  local_54 = param_1 + param_2;
  local_58 = param_1;
  local_5c = param_1;
  local_4c = param_6;
  local_14 = param_1;
  local_78 = 0;
  local_1c = 0;
  local_20 = 0;
  local_24 = 0;
  local_28 = 0;
  local_8 = 0;
  local_2c = 0;
  iVar1 = FUN_00962f37(0,0);
  if (iVar1 == 0) {
    if (param_7 != 0) {
      *(int *)(param_5 + 0xc) = param_7;
    }
    iVar1 = FUN_00962f81(0);
    if (iVar1 == 0) {
      puVar2 = param_3;
      if (local_74 != 0) {
        do {
          local_c = -1;
          iVar1 = 0;
          local_10 = local_70;
          local_18 = local_6c;
          if (local_8 == 0) {
            local_14 = local_5c + -local_74;
          }
          if ((local_70 < 3) || ((local_70 < 4 && (0x2000 < local_6c)))) {
            local_10 = 0;
          }
          else if (local_8 == 0) {
            local_c = (local_2c == 3) - 1;
          }
          else {
            local_c = 1;
            if ((local_8 == 1) && (local_2c == 3)) {
              local_c = -1;
            }
          }
          if (local_10 == 0) {
            local_c = -1;
          }
          if ((local_c < 0) || (local_74 <= local_10)) {
LAB_009631f9:
            if (local_10 == 0) {
              local_8 = local_8 + 1;
              iVar1 = 0;
            }
            else {
              if (local_8 == 0) {
                local_2c = 0;
              }
              else {
                if ((local_8 == 1) && (local_2c == 3)) {
                  puVar2[-2] = puVar2[-2] & 0x1f;
                  *puVar2 = *local_14;
                  local_14 = local_14 + 1;
                  local_28 = local_28 + 1;
LAB_00963242:
                  local_2c = local_10;
                }
                else {
                  FUN_009682ea(puVar2,local_14,local_8);
                  if (local_8 < 0x118) goto LAB_00963242;
                  local_2c = 0;
                }
                local_8 = 0;
              }
              puVar2 = (undefined1 *)FUN_0096300a(&local_78,local_18);
              iVar1 = iVar1 + 1;
            }
            FUN_00962f81(iVar1);
            local_44 = (undefined1 *)((int)puVar2 - (int)param_3);
          }
          else {
            FUN_00962f81(0);
            if ((local_10 < 9) && ((local_18 < 0x2001 && (0x2000 < local_6c)))) {
              local_c = local_c + 1;
            }
            if (local_70 < local_10 + local_c) {
              iVar1 = 1;
              goto LAB_009631f9;
            }
            local_30 = local_30 + 1;
            local_8 = local_8 + 1;
          }
        } while (local_74 != 0);
        if (local_8 != 0) {
          puVar2 = (undefined1 *)FUN_009682ea(puVar2,local_14,local_8);
        }
      }
      *puVar2 = 0x21;
      puVar2[1] = 0;
      puVar2[2] = 0;
      local_44 = puVar2 + (3 - (int)param_3);
      *param_4 = local_44;
      if (local_4c != (code *)0x0) {
        (*local_4c)(local_48,local_44);
      }
      iVar1 = 0;
    }
  }
  return iVar1;
}


