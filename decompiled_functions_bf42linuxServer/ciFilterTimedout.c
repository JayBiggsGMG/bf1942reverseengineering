// Original: ciFilterTimedout
// Cleaned: ciFilterTimedout
// Address: 0x081057C0


void ciFilterTimedout(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_fc;
  int local_f8;
  int local_f4;
  undefined4 local_ec;
  int local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  int local_d8;
  int local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  int local_c8;
  undefined4 local_c4;
  undefined4 local_bc;
  int local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_9c;
  int local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  int local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_6c;
  int local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_4c;
  int local_48;
  undefined4 local_44;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  iVar2 = *param_2;
  if (iVar2 == 0) {
    local_2c = 0;
    local_28 = 0;
    puVar1 = &local_2c;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
  }
  else if (iVar2 == 1) {
    iVar2 = param_2[2];
    local_3c = 0;
    local_38 = 7;
    puVar1 = &local_3c;
    local_34 = iVar2;
  }
  else if (iVar2 == 2) {
    iVar2 = param_2[2];
    local_4c = 0;
    local_44 = 0;
    puVar1 = &local_4c;
    local_48 = iVar2;
  }
  else if (iVar2 == 3) {
    iVar2 = param_2[2];
    local_6c = 0;
    local_64 = 0;
    local_60 = 0;
    local_5c = 0;
    puVar1 = &local_6c;
    local_68 = iVar2;
  }
  else if (iVar2 == 4) {
    iVar2 = param_2[2];
    local_8c = 0;
    local_84 = 0;
    local_80 = 0;
    local_7c = 0;
    puVar1 = &local_8c;
    local_78 = 0;
    local_74 = 0;
    local_88 = iVar2;
  }
  else if (iVar2 == 10) {
    iVar2 = param_2[2];
    local_9c = 0;
    local_94 = 0;
    local_90 = 0;
    puVar1 = &local_9c;
    local_98 = iVar2;
  }
  else if (iVar2 == 0xb) {
    iVar2 = param_2[2];
    local_bc = 0;
    local_b4 = 0;
    local_b0 = 0;
    local_ac = 0;
    puVar1 = &local_bc;
    local_b8 = iVar2;
  }
  else if (iVar2 == 5) {
    iVar2 = param_2[2];
    local_cc = 0;
    local_c4 = 0;
    puVar1 = &local_cc;
    local_c8 = iVar2;
  }
  else if (iVar2 == 6) {
    local_d8 = param_2[3];
    local_dc = 0;
    local_d0 = 0;
    iVar2 = param_2[2];
    puVar1 = &local_dc;
    local_d4 = iVar2;
  }
  else if (iVar2 == 7) {
    puVar1 = (undefined4 *)0x0;
  }
  else if (iVar2 == 8) {
    iVar2 = param_2[2];
    local_e4 = 0;
    local_e0 = 0;
    puVar1 = &local_ec;
    local_e8 = iVar2;
  }
  else if (iVar2 == 9) {
    local_f8 = param_2[2];
    local_fc = 0;
    iVar2 = param_2[3];
    puVar1 = &local_fc;
    local_f4 = iVar2;
  }
  else if (iVar2 == 0xc) {
    local_11c = 0;
    local_118 = 0;
    puVar1 = &local_11c;
    local_114 = 0;
    local_110 = 0;
    local_10c = 0;
  }
  else if (iVar2 == 0xd) {
    local_13c = 0;
    local_138 = 0;
    puVar1 = &local_13c;
    local_134 = 0;
    local_130 = 0;
    local_12c = 0;
    local_128 = 0;
  }
  else {
    if (iVar2 != 0xe) {
      if (iVar2 != 0xf) {
        return;
      }
      ciRemoveFilter(param_1,param_2,0xf,0xf);
      return;
    }
    local_15c = 0;
    local_158 = 0;
    puVar1 = &local_15c;
    local_154 = 0;
    local_150 = 0;
    local_14c = 0;
    local_148 = 0;
  }
  ciFinishFilter(param_1,param_2,puVar1,iVar2);
  return;
}

