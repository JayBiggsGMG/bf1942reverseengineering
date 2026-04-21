/*
 * Program: Battlefield 1942
 * Function: dice::meme::Mode::update
 * Entry: 0052a994
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x0052b0d8) */
/* WARNING: Removing unreachable block (ram,0x0052b208) */
/* WARNING: Removing unreachable block (ram,0x0052af9c) */
/* WARNING: Removing unreachable block (ram,0x0052b2ec) */
/* dice::meme::Mode::update(dice::meme::System&, dice::meme::Node*, dice::meme::Node*,
   dice::meme::Rectangle&, float, __bool8, __bool8) */

void dice::meme::Mode::update
               (double param_1_00,Mode *param_1,undefined8 param_3,undefined8 param_4_00,
               undefined4 param_4,undefined8 param_6,undefined8 param_7,char param_8,char param_9)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  float fVar4;
  char cVar7;
  System *this;
  float *pfVar5;
  float *pfVar6;
  double dVar8;
  double dVar9;
  double dVar10;
  undefined4 uStack00000024;
  undefined **local_218 [2];
  undefined4 local_210;
  undefined4 local_20c;
  float local_208;
  float local_204;
  float local_200;
  undefined1 local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  undefined **local_1e0 [2];
  undefined4 local_1d8;
  undefined4 local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  undefined1 local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  undefined **local_1a8 [2];
  undefined4 local_1a0;
  undefined4 local_19c;
  float local_198;
  float local_194;
  float local_190;
  undefined1 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  float local_180;
  float local_17c;
  float local_178;
  undefined **local_170 [2];
  undefined4 local_168;
  undefined4 local_164;
  float local_160;
  float local_15c;
  float local_158;
  undefined1 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  float local_148;
  float local_144;
  float local_140;
  undefined **local_138 [2];
  undefined4 local_130;
  undefined4 local_12c;
  float local_128;
  float local_124;
  float local_120;
  undefined1 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  float local_110;
  float local_10c;
  float local_108;
  undefined **local_100 [2];
  undefined4 local_f8;
  undefined4 local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  undefined1 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  undefined **local_c8 [2];
  undefined4 local_c0;
  undefined4 local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  undefined1 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  undefined **local_90 [2];
  undefined4 local_88;
  undefined4 local_84;
  float local_80;
  float local_7c;
  float local_78;
  undefined1 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  float local_68;
  float local_64;
  float local_60;
  undefined **local_58 [2];
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined1 local_3c;
  
  fVar1 = *(float *)param_1;
  if (fVar1 < 0.0) {
    fVar1 = -(fVar1 + 1.0);
  }
  fVar2 = *(float *)(param_1 + 4);
  if (fVar2 < 0.0) {
    fVar2 = -(fVar2 + 1.0);
  }
  uStack00000024 = param_4;
  dVar9 = (double)Node::modeSpeed(fVar1,fVar2);
  dVar10 = (double)*(float *)(param_1 + 4);
  dVar8 = dVar10;
  if (dVar10 < 0.0) {
    dVar8 = -(double)(float)(dVar10 + 1.0);
  }
  fVar1 = (float)(param_1_00 * dVar9 + dVar8);
  if (0.0 <= dVar9) {
LAB_0052aa94:
    if (0.0 < dVar9) {
      fVar2 = *(float *)param_1;
      fVar4 = fVar2;
      if (fVar2 < 0.0) {
        fVar4 = -(fVar2 + 1.0);
      }
      if (fVar4 <= fVar1) goto LAB_0052aad4;
    }
    if (0.0 <= dVar10) {
      *(float *)(param_1 + 4) = fVar1;
    }
    else {
      *(float *)(param_1 + 4) = -(fVar1 + 1.0);
    }
  }
  else {
    fVar2 = *(float *)param_1;
    fVar4 = fVar2;
    if (fVar2 < 0.0) {
      fVar4 = -(fVar2 + 1.0);
    }
    if (fVar4 < fVar1) goto LAB_0052aa94;
LAB_0052aad4:
    if (fVar2 < 0.0) {
      fVar2 = -(fVar2 + 1.0);
    }
    if (0.0 <= dVar10) {
      *(float *)(param_1 + 4) = fVar2;
    }
    else {
      *(float *)(param_1 + 4) = -(fVar2 + 1.0);
    }
  }
  if (param_9 == '\0') {
    if (*(float *)(param_1 + 4) < 0.0) {
      setFocus(param_1,param_3,0);
      Iterator::Iterator((Iterator *)local_218,0);
      local_210 = 8;
      local_20c = 0;
      local_218[0] = &PTR_iterate_00933314;
      local_208 = 0.0;
      local_204 = 0.0;
      local_200 = 0.0;
      local_1fc = 1;
      (*(code *)PTR_iterate_00933314)(local_218,param_3,&stack0x00000024,param_6,param_1);
    }
    fVar1 = *(float *)param_1;
    if (fVar1 < 0.0) {
      fVar1 = -(fVar1 + 1.0);
    }
    if (fVar1 != 0.0) {
      local_1f8 = 0x14;
      local_1f4 = 0;
      local_1f0 = 0.0;
      local_1ec = 0.0;
      local_1e8 = 0.0;
      Iterator::Iterator((Iterator *)local_1e0,0);
      local_1d8 = local_1f8;
      local_1d4 = local_1f4;
      local_1e0[0] = &PTR_iterate_00933314;
      local_1d0 = local_1f0;
      local_1cc = local_1ec;
      local_1c8 = local_1e8;
      local_1c4 = 1;
      (*(code *)PTR_iterate_00933314)(local_1e0,param_3,&stack0x00000024,param_6,param_1);
    }
    if (param_8 == '\0') {
      *(float *)param_1 = 0.0;
    }
    else {
      *(float *)param_1 = -1.0;
    }
  }
  else {
    fVar1 = *(float *)param_1;
    if (fVar1 < 0.0) {
      fVar1 = -(fVar1 + 1.0);
    }
    if (fVar1 == 0.0) {
      local_1c0 = 0x15;
      local_1bc = 0;
      local_1b8 = 0.0;
      local_1b4 = 0.0;
      local_1b0 = 0.0;
      Iterator::Iterator((Iterator *)local_1a8,0);
      local_1a0 = local_1c0;
      local_19c = local_1bc;
      local_1a8[0] = &PTR_iterate_00933314;
      local_198 = local_1b8;
      local_194 = local_1b4;
      local_190 = local_1b0;
      local_18c = 1;
      (*(code *)PTR_iterate_00933314)(local_1a8,param_3,&stack0x00000024,param_6,param_1);
      if (0.0 <= *(float *)param_1) {
        *(float *)param_1 = 1.0;
      }
      else {
        *(float *)param_1 = -2.0;
      }
    }
    cVar7 = setFocus(param_1,param_3,param_8);
    if (cVar7 != '\0') {
      if (param_8 == '\0') {
        local_150 = 8;
        local_14c = 0;
        local_148 = 0.0;
        local_144 = 0.0;
        local_140 = 0.0;
        Iterator::Iterator((Iterator *)local_138,0);
        local_130 = local_150;
        local_12c = local_14c;
        local_138[0] = &PTR_iterate_00933314;
        local_128 = local_148;
        local_124 = local_144;
        local_120 = local_140;
        local_11c = 1;
        (*(code *)PTR_iterate_00933314)(local_138,param_3,&stack0x00000024,param_6,param_1);
        fVar1 = *(float *)param_1;
        fVar2 = fVar1;
        if (fVar1 < 0.0) {
          fVar2 = -(fVar1 + 1.0);
        }
        if (fVar2 == 2.0) {
          if (0.0 <= fVar1) {
            *(float *)param_1 = 1.0;
          }
          else {
            *(float *)param_1 = -2.0;
          }
        }
      }
      else {
        local_188 = 7;
        local_184 = 0;
        local_180 = 0.0;
        local_17c = 0.0;
        local_178 = 0.0;
        Iterator::Iterator((Iterator *)local_170,0);
        local_168 = local_188;
        local_164 = local_184;
        local_170[0] = &PTR_iterate_00933314;
        local_160 = local_180;
        local_15c = local_17c;
        local_158 = local_178;
        local_154 = 1;
        (*(code *)PTR_iterate_00933314)(local_170,param_3,&stack0x00000024,param_6,param_1);
      }
    }
    this = (System *)param_3;
    if (param_8 == '\0') {
      fVar1 = *(float *)param_1;
      if (fVar1 < 0.0) {
        if (-(fVar1 + 1.0) == 3.0) {
          if (fVar1 < 0.0) {
            *(float *)param_1 = -(fVar1 + 1.0);
          }
        }
        else {
          *(float *)param_1 = 1.0;
        }
        local_a8 = 10;
        local_a4 = 0;
        local_a0 = 0.0;
        local_9c = 0.0;
        local_98 = 0.0;
        Iterator::Iterator((Iterator *)local_90,0);
        local_88 = local_a8;
        local_84 = local_a4;
        local_90[0] = &PTR_iterate_00933314;
        local_80 = local_a0;
        local_7c = local_9c;
        local_78 = local_98;
        local_74 = 1;
        (*(code *)PTR_iterate_00933314)(local_90,param_3,&stack0x00000024,param_6,param_1);
      }
      else if (*(float *)(param_1 + 4) < 0.0) {
        if (fVar1 == 3.0) {
          if (fVar1 < 0.0) {
            *(float *)param_1 = -(fVar1 + 1.0);
          }
        }
        else {
          *(float *)param_1 = 1.0;
        }
        pfVar5 = (float *)System::pointerOldPosition(this);
        pfVar6 = (float *)System::pointerPosition(this);
        if ((*pfVar5 == *pfVar6) && (pfVar5[1] == pfVar6[1])) {
          bVar3 = true;
        }
        else {
          bVar3 = false;
        }
        if (!bVar3) {
          local_70 = 0xc;
          local_6c = 0;
          local_68 = 0.0;
          local_64 = 0.0;
          local_60 = 0.0;
          Iterator::Iterator((Iterator *)local_58,0);
          local_50 = local_70;
          local_4c = local_6c;
          local_58[0] = &PTR_iterate_00933314;
          local_48 = local_68;
          local_44 = local_64;
          local_40 = local_60;
          local_3c = 1;
          (*(code *)PTR_iterate_00933314)(local_58,param_3,&stack0x00000024,param_6,param_1);
        }
      }
    }
    else {
      fVar1 = *(float *)param_1;
      if (0.0 <= fVar1) {
        if (fVar1 == 3.0) {
          if (0.0 <= fVar1) {
            *(float *)param_1 = -(fVar1 + 1.0);
          }
        }
        else if (param_8 == '\0') {
          *(float *)param_1 = 2.0;
        }
        else {
          *(float *)param_1 = -3.0;
        }
        local_e0 = 9;
        local_dc = 0;
        local_d8 = 0.0;
        local_d4 = 0.0;
        local_d0 = 0.0;
        Iterator::Iterator((Iterator *)local_c8,0);
        local_c0 = local_e0;
        local_bc = local_dc;
        local_c8[0] = &PTR_iterate_00933314;
        local_b8 = local_d8;
        local_b4 = local_d4;
        local_b0 = local_d0;
        local_ac = 1;
        (*(code *)PTR_iterate_00933314)(local_c8,param_3,&stack0x00000024,param_6,param_1);
      }
      else {
        if (-(fVar1 + 1.0) == 3.0) {
          if (0.0 <= fVar1) {
            *(float *)param_1 = -(fVar1 + 1.0);
          }
        }
        else if (param_8 == '\0') {
          *(float *)param_1 = 2.0;
        }
        else {
          *(float *)param_1 = -3.0;
        }
        pfVar5 = (float *)System::pointerOldPosition(this);
        pfVar6 = (float *)System::pointerPosition(this);
        if ((*pfVar5 == *pfVar6) && (pfVar5[1] == pfVar6[1])) {
          bVar3 = true;
        }
        else {
          bVar3 = false;
        }
        if (!bVar3) {
          local_118 = 0xb;
          local_114 = 0;
          local_110 = 0.0;
          local_10c = 0.0;
          local_108 = 0.0;
          Iterator::Iterator((Iterator *)local_100,0);
          local_f8 = local_118;
          local_f4 = local_114;
          local_100[0] = &PTR_iterate_00933314;
          local_f0 = local_110;
          local_ec = local_10c;
          local_e8 = local_108;
          local_e4 = 1;
          (*(code *)PTR_iterate_00933314)(local_100,param_3,&stack0x00000024,param_6,param_1);
        }
      }
    }
  }
  return;
}


