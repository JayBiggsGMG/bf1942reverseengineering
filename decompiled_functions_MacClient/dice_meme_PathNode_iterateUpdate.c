/*
 * Program: Battlefield 1942
 * Function: dice::meme::PathNode::iterateUpdate
 * Entry: 0051c42c
 * Naming: semantic
 */


/* dice::meme::PathNode::iterateUpdate(dice::meme::System&, dice::meme::Mode&,
   dice::meme::Rectangle&, float) */

undefined8 __thiscall
dice::meme::PathNode::iterateUpdate
          (PathNode *this,System *param_1,Mode *param_2,Rectangle *param_3,float param_4)

{
  int *piVar1;
  longlong lVar2;
  char cVar4;
  undefined8 uVar3;
  double dVar5;
  double dVar6;
  double dVar7;
  undefined **local_290 [2];
  undefined **local_288 [2];
  undefined **local_280 [2];
  undefined4 local_278;
  undefined4 local_274;
  float local_270;
  float local_26c;
  float local_268;
  undefined **local_264 [2];
  undefined4 local_25c;
  undefined4 local_258;
  float local_254;
  float local_250;
  float local_24c;
  undefined4 local_248;
  undefined4 local_244;
  float local_240;
  float local_23c;
  float local_238;
  undefined **local_234 [2];
  undefined4 local_22c;
  undefined4 local_228;
  float local_224;
  float local_220;
  float local_21c;
  undefined4 local_218;
  undefined4 local_214;
  float local_210;
  float local_20c;
  float local_208;
  undefined **local_204 [2];
  undefined4 local_1fc;
  undefined4 local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  undefined4 local_1e8;
  undefined4 local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  undefined **local_1d4 [2];
  undefined4 local_1cc;
  undefined4 local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  undefined **local_1a4 [2];
  undefined4 local_19c;
  undefined4 local_198;
  float local_194;
  float local_190;
  float local_18c;
  undefined4 local_188;
  undefined4 local_184;
  float local_180;
  float local_17c;
  float local_178;
  undefined **local_174 [2];
  undefined4 local_16c;
  undefined4 local_168;
  float local_164;
  float local_160;
  float local_15c;
  undefined4 local_158;
  undefined4 local_154;
  float local_150;
  float local_14c;
  float local_148;
  undefined **local_144 [2];
  undefined4 local_13c;
  undefined4 local_138;
  float local_134;
  float local_130;
  float local_12c;
  undefined4 local_128;
  undefined4 local_124;
  float local_120;
  float local_11c;
  float local_118;
  undefined **local_114 [2];
  undefined4 local_10c;
  undefined4 local_108;
  float local_104;
  float local_100;
  float local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  undefined **local_e4 [2];
  undefined4 local_dc;
  undefined4 local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  undefined **local_b4 [2];
  undefined4 local_ac;
  undefined4 local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  undefined4 local_98;
  undefined4 local_94;
  float local_90;
  float local_8c;
  float local_88;
  undefined **local_84 [2];
  undefined4 local_7c;
  undefined4 local_78;
  float local_74;
  float local_70;
  float local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined **local_54 [2];
  undefined4 local_4c;
  undefined4 local_48;
  float local_44;
  float local_40;
  float local_3c;
  
  dVar5 = (double)param_4;
  lVar2 = (longlong)(int)this;
  if (*(int *)(this + 0xc) != *(int *)(this + 4)) {
    if (*(int *)(this + 4) != 0) {
      if (*(int *)(this + 0x10) != 0) {
        if (*(float *)(this + 0x30) < -1.0) {
          local_278 = 0x12;
          local_274 = 0;
          local_270 = 0.0;
          local_26c = 0.0;
          local_268 = 0.0;
          Iterator::Iterator((Iterator *)local_264,0);
          local_25c = local_278;
          local_264[0] = &PTR_iterate_009338d8;
          local_258 = local_274;
          local_254 = local_270;
          local_250 = local_26c;
          local_24c = local_268;
          (*(code *)PTR_iterate_009338d8)(local_264,param_1,lVar2 + 0x10,param_3,lVar2 + 0x14);
        }
        if (*(float *)(this + 0x30) < 0.0) {
          System::printf((char *)param_1,"onPreHide cleanup\r\n");
          local_248 = 0xf;
          local_244 = 0;
          local_240 = 0.0;
          local_23c = 0.0;
          local_238 = 0.0;
          Iterator::Iterator((Iterator *)local_234,0);
          local_22c = local_248;
          local_234[0] = &PTR_iterate_009338d8;
          local_228 = local_244;
          local_224 = local_240;
          local_220 = local_23c;
          local_21c = local_238;
          (*(code *)PTR_iterate_009338d8)(local_234,param_1,lVar2 + 0x10,param_3,lVar2 + 0x14);
        }
        if (*(float *)(this + 0x30) < 1.0) {
          local_218 = 0x10;
          local_214 = 0;
          local_210 = 0.0;
          local_20c = 0.0;
          local_208 = 0.0;
          Iterator::Iterator((Iterator *)local_204,0);
          local_1fc = local_218;
          local_204[0] = &PTR_iterate_009338d8;
          local_1f8 = local_214;
          local_1f4 = local_210;
          local_1f0 = local_20c;
          local_1ec = local_208;
          (*(code *)PTR_iterate_009338d8)(local_204,param_1,lVar2 + 0x10,param_3,lVar2 + 0x14);
        }
        Iterator::Iterator((Iterator *)local_290,0);
        local_290[0] = &PTR_iterate_009316e0;
        (*(code *)PTR_iterate_009316e0)(local_290,param_1,lVar2 + 0x10,param_3,lVar2 + 0x1c);
      }
      if (*(float *)(this + 0x24) < -1.0) {
        local_1e8 = 0x11;
        local_1e4 = 0;
        local_1e0 = 0.0;
        local_1dc = 0.0;
        local_1d8 = 0.0;
        Iterator::Iterator((Iterator *)local_1d4,0);
        local_1cc = local_1e8;
        local_1d4[0] = &PTR_iterate_009338d8;
        local_1c8 = local_1e4;
        local_1c4 = local_1e0;
        local_1c0 = local_1dc;
        local_1bc = local_1d8;
        (*(code *)PTR_iterate_009338d8)(local_1d4,param_1,lVar2 + 4,param_3,lVar2 + 0x14);
      }
      if (*(float *)(this + 0x24) < 0.0) {
        local_1b0 = 0.0;
        local_1b8 = 0xd;
        local_1b4 = 0;
        local_1ac = 0.0;
        local_1a8 = 0.0;
        Iterator::Iterator((Iterator *)local_1a4,0);
        local_19c = local_1b8;
        local_1a4[0] = &PTR_iterate_009338d8;
        local_198 = local_1b4;
        local_194 = local_1b0;
        local_190 = local_1ac;
        local_18c = local_1a8;
        (*(code *)PTR_iterate_009338d8)(local_1a4,param_1,lVar2 + 4,param_3,lVar2 + 0x14);
      }
      if (*(float *)(this + 0x24) < 1.0) {
        local_188 = 0xe;
        local_184 = 0;
        local_180 = 0.0;
        local_17c = 0.0;
        local_178 = 0.0;
        Iterator::Iterator((Iterator *)local_174,0);
        local_16c = local_188;
        local_174[0] = &PTR_iterate_009338d8;
        local_168 = local_184;
        local_164 = local_180;
        local_160 = local_17c;
        local_15c = local_178;
        (*(code *)PTR_iterate_009338d8)(local_174,param_1,lVar2 + 4,param_3,lVar2 + 0x14);
      }
      *(float *)(this + 0x30) = -2.0;
      *(undefined4 *)(this + 0x10) = *(undefined4 *)(this + 4);
      Mode::set((Mode *)(this + 0x1c),(Mode *)(this + 0x14));
      *(float *)(this + 0x1c) = 1.0;
    }
    if (*(int *)(this + 0xc) == 0) {
      *(float *)(this + 0x24) = 1.0;
    }
    else {
      *(float *)(this + 0x24) = -2.0;
    }
    if (0.0 <= *(float *)(this + 0x18)) {
      *(float *)(this + 0x18) = 1.0;
    }
    else {
      *(float *)(this + 0x18) = -2.0;
    }
    *(undefined4 *)(this + 4) = *(undefined4 *)(this + 0xc);
  }
  dVar6 = (double)*(float *)(this + 0x30);
  if (dVar6 < 1.0) {
    if (dVar6 < 0.0) {
      dVar7 = dVar6;
      if (dVar6 < -1.0) {
        Iterator::Iterator((Iterator *)local_288,0);
        local_288[0] = &PTR_iterate_009316f4;
        (*(code *)PTR_iterate_009316f4)(local_288,param_1,lVar2 + 0x10,param_3,lVar2 + 0x1c);
        *(float *)(this + 0x30) = -1.0;
        local_158 = 0x12;
        local_154 = 0;
        local_150 = 0.0;
        local_14c = 0.0;
        local_148 = 0.0;
        Iterator::Iterator((Iterator *)local_144,0);
        local_13c = local_158;
        local_144[0] = &PTR_iterate_009338d8;
        local_138 = local_154;
        local_134 = local_150;
        local_130 = local_14c;
        local_12c = local_148;
        (*(code *)PTR_iterate_009338d8)(local_144,param_1,lVar2 + 0x10,param_3,lVar2 + 0x14);
        dVar7 = dVar6;
      }
      dVar6 = 0.0;
      if ((double)*(float *)(this + 0x34) == 0.0) {
        *(float *)(this + 0x30) = 0.0;
      }
      else {
        *(float *)(this + 0x30) =
             (float)(dVar5 * (double)*(float *)(this + 0x34) + (double)*(float *)(this + 0x30));
        dVar6 = dVar7;
      }
      if (0.0 <= *(float *)(this + 0x30)) {
        local_120 = 0.0;
        local_128 = 0xf;
        local_124 = 0;
        local_11c = 0.0;
        local_118 = 0.0;
        Iterator::Iterator((Iterator *)local_114,0);
        local_10c = local_128;
        local_114[0] = &PTR_iterate_009338d8;
        local_108 = local_124;
        local_104 = local_120;
        local_100 = local_11c;
        local_fc = local_118;
        (*(code *)PTR_iterate_009338d8)(local_114,param_1,lVar2 + 0x10,param_3,lVar2 + 0x14);
      }
    }
    if (0.0 <= dVar6) {
      if ((double)*(float *)(this + 0x38) == 0.0) {
        *(float *)(this + 0x30) = 1.0;
      }
      else {
        *(float *)(this + 0x30) =
             (float)(dVar5 * (double)*(float *)(this + 0x38) + (double)*(float *)(this + 0x30));
      }
      if (1.0 <= *(float *)(this + 0x30)) {
        Iterator::Iterator((Iterator *)local_280,0);
        local_280[0] = &PTR_iterate_009316e0;
        (*(code *)PTR_iterate_009316e0)(local_280,param_1,lVar2 + 0x10,param_3,lVar2 + 0x1c);
        local_f8 = 0x10;
        local_f4 = 0;
        local_f0 = 0.0;
        local_ec = 0.0;
        local_e8 = 0.0;
        Iterator::Iterator((Iterator *)local_e4,0);
        local_dc = local_f8;
        local_e4[0] = &PTR_iterate_009338d8;
        local_d8 = local_f4;
        local_d4 = local_f0;
        local_d0 = local_ec;
        local_cc = local_e8;
        (*(code *)PTR_iterate_009338d8)(local_e4,param_1,lVar2 + 0x10,param_3,lVar2 + 0x14);
        *(undefined4 *)(this + 0x10) = 0;
      }
    }
  }
  dVar6 = (double)*(float *)(this + 0x24);
  if (dVar6 < 1.0) {
    if (dVar6 < 0.0) {
      dVar7 = dVar6;
      if (dVar6 < -1.0) {
        *(float *)(this + 0x24) = -1.0;
        local_c8 = 0x11;
        local_c4 = 0;
        local_c0 = 0.0;
        local_bc = 0.0;
        local_b8 = 0.0;
        Iterator::Iterator((Iterator *)local_b4,0);
        local_ac = local_c8;
        local_b4[0] = &PTR_iterate_009338d8;
        local_a8 = local_c4;
        local_a4 = local_c0;
        local_a0 = local_bc;
        local_9c = local_b8;
        (*(code *)PTR_iterate_009338d8)(local_b4,param_1,lVar2 + 4,param_3,lVar2 + 0x14);
        dVar7 = dVar6;
      }
      dVar6 = 0.0;
      if ((double)*(float *)(this + 0x28) == 0.0) {
        *(float *)(this + 0x24) = 0.0;
      }
      else {
        *(float *)(this + 0x24) =
             (float)(dVar5 * (double)*(float *)(this + 0x28) + (double)*(float *)(this + 0x24));
        dVar6 = dVar7;
      }
      if (0.0 <= *(float *)(this + 0x24)) {
        local_90 = 0.0;
        local_98 = 0xd;
        local_94 = 0;
        local_8c = 0.0;
        local_88 = 0.0;
        Iterator::Iterator((Iterator *)local_84,0);
        local_7c = local_98;
        local_84[0] = &PTR_iterate_009338d8;
        local_78 = local_94;
        local_74 = local_90;
        local_70 = local_8c;
        local_6c = local_88;
        (*(code *)PTR_iterate_009338d8)(local_84,param_1,lVar2 + 4,param_3,lVar2 + 0x14);
      }
    }
    if (0.0 <= dVar6) {
      if ((double)*(float *)(this + 0x2c) == 0.0) {
        *(float *)(this + 0x24) = 1.0;
      }
      else {
        *(float *)(this + 0x24) =
             (float)(dVar5 * (double)*(float *)(this + 0x2c) + (double)*(float *)(this + 0x24));
      }
      if (1.0 <= *(float *)(this + 0x24)) {
        local_68 = 0xe;
        local_64 = 0;
        local_60 = 0.0;
        local_5c = 0.0;
        local_58 = 0.0;
        Iterator::Iterator((Iterator *)local_54,0);
        local_4c = local_68;
        local_54[0] = &PTR_iterate_009338d8;
        local_48 = local_64;
        local_44 = local_60;
        local_40 = local_5c;
        local_3c = local_58;
        (*(code *)PTR_iterate_009338d8)(local_54,param_1,lVar2 + 4,param_3,lVar2 + 0x14);
      }
    }
  }
  Mode::update(dVar5,lVar2 + 0x14,param_1,lVar2,*(undefined4 *)(this + 4),param_3);
  if (*(int *)(this + 0x10) != 0) {
    Mode::update(dVar5,lVar2 + 0x1c,param_1,*(int *)(this + 0x10),*(undefined4 *)(this + 4),param_3)
    ;
    cVar4 = (**(code **)(**(int **)(this + 0x10) + 0x5c))
                      (dVar5,*(int **)(this + 0x10),param_1,lVar2 + 0x1c,param_3);
    if (cVar4 == '\0') {
      return 0;
    }
  }
  piVar1 = *(int **)(this + 4);
  if ((piVar1 == (int *)0x0) ||
     (cVar4 = (**(code **)(*piVar1 + 0x5c))(dVar5,piVar1,param_1,lVar2 + 0x14,param_3),
     cVar4 != '\0')) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


