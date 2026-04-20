/*
 * Program: Battlefield 1942
 * Function: dice::meme::Mode::update
 * Entry: 0052b428
 * Naming: semantic
 */


/* dice::meme::Mode::update(dice::meme::System&, dice::meme::Node*, dice::meme::Node*,
   dice::meme::Rectangle&, float, __bool8, __bool8, float) */

void dice::meme::Mode::update
               (double param_1_00,double param_2,Mode *param_1,undefined8 param_4_00,
               undefined8 param_5,undefined4 param_4,undefined8 param_7,undefined8 param_8,
               char param_9,char param_10)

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
  undefined **local_1d8 [2];
  undefined4 local_1d0;
  undefined4 local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  undefined1 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  undefined **local_1a0 [2];
  undefined4 local_198;
  undefined4 local_194;
  float local_190;
  float local_18c;
  float local_188;
  undefined1 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  float local_178;
  float local_174;
  float local_170;
  undefined **local_168 [2];
  undefined4 local_160;
  undefined4 local_15c;
  float local_158;
  float local_154;
  float local_150;
  undefined1 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  float local_140;
  float local_13c;
  float local_138;
  undefined **local_130 [2];
  undefined4 local_128;
  undefined4 local_124;
  float local_120;
  float local_11c;
  float local_118;
  undefined1 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  float local_108;
  float local_104;
  float local_100;
  undefined **local_f8 [2];
  undefined4 local_f0;
  undefined4 local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  undefined1 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  undefined **local_c0 [2];
  undefined4 local_b8;
  undefined4 local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  undefined1 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  float local_98;
  float local_94;
  float local_90;
  undefined **local_88 [2];
  undefined4 local_80;
  undefined4 local_7c;
  float local_78;
  float local_74;
  float local_70;
  undefined1 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined **local_50 [2];
  undefined4 local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  float local_38;
  undefined1 local_34;
  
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
LAB_0052b530:
    if (0.0 < dVar9) {
      fVar2 = *(float *)param_1;
      fVar4 = fVar2;
      if (fVar2 < 0.0) {
        fVar4 = -(fVar2 + 1.0);
      }
      if (fVar4 <= fVar1) goto LAB_0052b570;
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
    if (fVar4 < fVar1) goto LAB_0052b530;
LAB_0052b570:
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
  if (param_10 == '\0') {
    if (*(float *)(param_1 + 4) < 0.0) {
      setFocus(param_1,param_4_00,0);
      Iterator::Iterator((Iterator *)local_1d8,0);
      local_1d0 = 8;
      local_1cc = 0;
      local_1d8[0] = &PTR_iterate_00933314;
      local_1c8 = 0.0;
      local_1c4 = 0.0;
      local_1c0 = 0.0;
      local_1bc = 1;
      (*(code *)PTR_iterate_00933314)(local_1d8,param_4_00,&stack0x00000024,param_7,param_1);
    }
    fVar1 = *(float *)param_1;
    if (fVar1 < 0.0) {
      fVar1 = -(fVar1 + 1.0);
    }
    if (fVar1 != 0.0) {
      local_1b8 = 0x14;
      local_1b4 = 0;
      local_1b0 = 0.0;
      local_1ac = 0.0;
      local_1a8 = 0.0;
      Iterator::Iterator((Iterator *)local_1a0,0);
      local_198 = local_1b8;
      local_194 = local_1b4;
      local_1a0[0] = &PTR_iterate_00933314;
      local_190 = local_1b0;
      local_18c = local_1ac;
      local_188 = local_1a8;
      local_184 = 1;
      (*(code *)PTR_iterate_00933314)(local_1a0,param_4_00,&stack0x00000024,param_7,param_1);
    }
    if (param_9 == '\0') {
      *(float *)param_1 = 0.0;
    }
    else {
      *(float *)param_1 = -1.0;
    }
  }
  else {
    cVar7 = setFocus(param_1,param_4_00,param_9);
    if (cVar7 != '\0') {
      if (param_9 == '\0') {
        local_148 = 8;
        local_144 = 0;
        local_140 = 0.0;
        local_13c = 0.0;
        local_138 = 0.0;
        Iterator::Iterator((Iterator *)local_130,0);
        local_128 = local_148;
        local_124 = local_144;
        local_130[0] = &PTR_iterate_00933314;
        local_120 = local_140;
        local_11c = local_13c;
        local_118 = local_138;
        local_114 = 1;
        (*(code *)PTR_iterate_00933314)(local_130,param_4_00,&stack0x00000024,param_7,param_1);
      }
      else {
        local_180 = 7;
        local_17c = 0;
        local_178 = 0.0;
        local_174 = 0.0;
        local_170 = 0.0;
        Iterator::Iterator((Iterator *)local_168,0);
        local_160 = local_180;
        local_15c = local_17c;
        local_168[0] = &PTR_iterate_00933314;
        local_158 = local_178;
        local_154 = local_174;
        local_150 = local_170;
        local_14c = 1;
        (*(code *)PTR_iterate_00933314)(local_168,param_4_00,&stack0x00000024,param_7,param_1);
      }
    }
    this = (System *)param_4_00;
    if (param_9 == '\0') {
      if (0.0 <= *(float *)param_1) {
        if (*(float *)(param_1 + 4) < 0.0) {
          pfVar5 = (float *)System::pointerOldPosition(this);
          pfVar6 = (float *)System::pointerPosition(this);
          if ((*pfVar5 == *pfVar6) && (pfVar5[1] == pfVar6[1])) {
            bVar3 = true;
          }
          else {
            bVar3 = false;
          }
          if (!bVar3) {
            local_68 = 0xc;
            local_64 = 0;
            local_60 = 0.0;
            local_5c = 0.0;
            local_58 = 0.0;
            Iterator::Iterator((Iterator *)local_50,0);
            local_48 = local_68;
            local_44 = local_64;
            local_50[0] = &PTR_iterate_00933314;
            local_40 = local_60;
            local_3c = local_5c;
            local_38 = local_58;
            local_34 = 1;
            (*(code *)PTR_iterate_00933314)(local_50,param_4_00,&stack0x00000024,param_7,param_1);
          }
        }
      }
      else {
        local_98 = 0.0;
        local_a0 = 10;
        local_9c = 0;
        local_94 = 0.0;
        local_90 = 0.0;
        Iterator::Iterator((Iterator *)local_88,0);
        local_80 = local_a0;
        local_7c = local_9c;
        local_88[0] = &PTR_iterate_00933314;
        local_78 = local_98;
        local_74 = local_94;
        local_70 = local_90;
        local_6c = 1;
        (*(code *)PTR_iterate_00933314)(local_88,param_4_00,&stack0x00000024,param_7,param_1);
      }
    }
    else if (0.0 <= *(float *)param_1) {
      local_d0 = 0.0;
      local_d8 = 9;
      local_d4 = 0;
      local_cc = 0.0;
      local_c8 = 0.0;
      Iterator::Iterator((Iterator *)local_c0,0);
      local_b8 = local_d8;
      local_b4 = local_d4;
      local_c0[0] = &PTR_iterate_00933314;
      local_b0 = local_d0;
      local_ac = local_cc;
      local_a8 = local_c8;
      local_a4 = 1;
      (*(code *)PTR_iterate_00933314)(local_c0,param_4_00,&stack0x00000024,param_7,param_1);
    }
    else {
      pfVar5 = (float *)System::pointerOldPosition(this);
      pfVar6 = (float *)System::pointerPosition(this);
      if ((*pfVar5 == *pfVar6) && (pfVar5[1] == pfVar6[1])) {
        bVar3 = true;
      }
      else {
        bVar3 = false;
      }
      if (!bVar3) {
        local_110 = 0xb;
        local_10c = 0;
        local_108 = 0.0;
        local_104 = 0.0;
        local_100 = 0.0;
        Iterator::Iterator((Iterator *)local_f8,0);
        local_f0 = local_110;
        local_ec = local_10c;
        local_f8[0] = &PTR_iterate_00933314;
        local_e8 = local_108;
        local_e4 = local_104;
        local_e0 = local_100;
        local_dc = 1;
        (*(code *)PTR_iterate_00933314)(local_f8,param_4_00,&stack0x00000024,param_7,param_1);
      }
    }
    if (param_9 == '\0') {
      *(float *)param_1 = (float)param_2;
    }
    else {
      *(float *)param_1 = -(float)(param_2 + 1.0);
    }
  }
  return;
}


