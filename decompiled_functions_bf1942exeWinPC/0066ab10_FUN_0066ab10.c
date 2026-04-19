// Function: FUN_0066ab10
// Address: 0066ab10


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall
FUN_0066ab10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            double *param_5,undefined4 param_6,undefined4 param_7,undefined4 *param_8,
            undefined4 *param_9)

{
  double dVar1;
  char cVar2;
  double *pdVar3;
  undefined4 *puVar4;
  float10 fVar5;
  undefined8 uVar6;
  undefined4 local_190;
  undefined4 uStack_18c;
  undefined4 local_188;
  undefined4 uStack_184;
  undefined4 local_180;
  undefined4 uStack_17c;
  undefined8 local_178;
  undefined4 local_170;
  undefined4 uStack_16c;
  undefined4 local_168;
  undefined4 uStack_164;
  undefined4 local_160;
  undefined4 uStack_15c;
  double local_158;
  double local_150;
  double local_148;
  double local_140;
  undefined4 local_138;
  undefined4 local_134;
  undefined8 local_130;
  undefined8 local_128;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  double local_f8;
  double local_f0;
  undefined8 local_e8;
  double local_e0;
  double local_d8;
  double local_d0;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  double local_a8;
  double local_a0;
  double local_98;
  double local_90;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  double local_60;
  double local_58;
  double local_50;
  double local_48;
  double local_40;
  double local_38;
  double local_30;
  undefined1 local_28 [36];
  
  FUN_0066aa00(&local_190,param_1);
  FUN_0066aa00(&local_170,param_2);
  FUN_0066aa00(&local_158,param_1);
  FUN_0066aa00(&local_f8,param_1);
  local_48 = (double)CONCAT44(uStack_17c,local_180);
  local_50 = (double)CONCAT44(uStack_184,local_188);
  local_58 = (double)CONCAT44(uStack_18c,local_190);
  local_a8 = SQRT(local_58 * local_58 + local_50 * local_50 + local_48 * local_48);
  local_178 = SQRT((double)CONCAT44(uStack_16c,local_170) * (double)CONCAT44(uStack_16c,local_170) +
                   (double)CONCAT44(uStack_164,local_168) * (double)CONCAT44(uStack_164,local_168) +
                   (double)CONCAT44(uStack_15c,local_160) * (double)CONCAT44(uStack_15c,local_160));
  local_140 = SQRT(local_158 * local_158 + local_150 * local_150 + local_148 * local_148);
  dVar1 = (local_f8 * local_58 +
          local_f0 * local_50 + (double)CONCAT44(local_e8._4_4_,(undefined4)local_e8) * local_48) /
          (local_f8 * local_f8 +
          local_f0 * local_f0 +
          (double)CONCAT44(local_e8._4_4_,(undefined4)local_e8) *
          (double)CONCAT44(local_e8._4_4_,(undefined4)local_e8));
  local_d8 = local_f0 * dVar1;
  local_d0 = (double)CONCAT44(local_e8._4_4_,(undefined4)local_e8) * dVar1;
  local_58 = local_58 - local_f8 * dVar1;
  local_50 = local_50 - local_d8;
  local_48 = local_48 - local_d0;
  fVar5 = (float10)FUN_006936a0();
  local_60 = (double)fVar5;
  local_40 = (double)CONCAT44(uStack_15c,local_160) * (double)CONCAT44(uStack_184,local_188) -
             (double)CONCAT44(uStack_164,local_168) * (double)CONCAT44(uStack_17c,local_180);
  local_38 = (double)CONCAT44(uStack_17c,local_180) * (double)CONCAT44(uStack_16c,local_170) -
             (double)CONCAT44(uStack_15c,local_160) * (double)CONCAT44(uStack_18c,local_190);
  local_30 = (double)CONCAT44(uStack_164,local_168) * (double)CONCAT44(uStack_18c,local_190) -
             (double)CONCAT44(uStack_184,local_188) * (double)CONCAT44(uStack_16c,local_170);
  local_140 = local_140 * local_140;
  local_178 = ((local_140 - local_a8 * local_a8) - local_178 * local_178) /
              (local_178 * local_a8 + local_178 * local_a8);
  if (local_178 <= _DAT_008d1a60) {
    if (_DAT_008eb250 <= local_178) goto LAB_0066ad3a;
    local_178._4_4_ = 0xbff00000;
  }
  else {
    local_178._4_4_ = 0x3ff00000;
  }
  local_178 = (double)((ulonglong)local_178._4_4_ << 0x20);
LAB_0066ad3a:
  local_c8 = 0;
  local_c4 = 0;
  local_c0 = 0;
  local_bc = 0;
  local_b8 = 0;
  local_b4 = 0;
  local_b0 = 0;
  uStack_ac = 0x3ff00000;
  fVar5 = (float10)_CIacos();
  FUN_00693100(&local_40,(double)(fVar5 - (float10)local_60));
  pdVar3 = (double *)FUN_00693450(&local_a0,&local_c8);
  local_170 = *(undefined4 *)pdVar3;
  uStack_16c = *(undefined4 *)((int)pdVar3 + 4);
  local_168 = *(undefined4 *)(pdVar3 + 1);
  local_f8 = *pdVar3 + (double)CONCAT44(uStack_18c,local_190);
  uStack_164 = *(undefined4 *)((int)pdVar3 + 0xc);
  local_160 = *(undefined4 *)(pdVar3 + 2);
  local_f0 = pdVar3[1] + (double)CONCAT44(uStack_184,local_188);
  uStack_15c = *(undefined4 *)((int)pdVar3 + 0x14);
  local_90 = pdVar3[2] + (double)CONCAT44(uStack_17c,local_180);
  local_e8 = local_90;
  FUN_006931f0(&local_f8,&local_158);
  puVar4 = (undefined4 *)FUN_00693450(&local_a0,local_28);
  local_190 = *puVar4;
  uStack_18c = puVar4[1];
  local_188 = puVar4[2];
  uStack_184 = puVar4[3];
  local_180 = puVar4[4];
  uStack_17c = puVar4[5];
  cVar2 = FUN_00693600(&local_158,0xd9d7bdbb,0x3ddb7cdf);
  if (cVar2 != '\0') {
    puVar4 = (undefined4 *)FUN_00693450(&local_a0,local_28);
    local_190 = *puVar4;
    uStack_18c = puVar4[1];
    local_188 = puVar4[2];
    uStack_184 = puVar4[3];
    local_180 = puVar4[4];
    uStack_17c = puVar4[5];
  }
  local_118 = 0;
  local_114 = 0;
  local_110 = 0;
  local_10c = 0;
  local_108 = 0;
  local_104 = 0;
  local_100 = 0;
  local_fc = 0x3ff00000;
  cVar2 = FUN_00693600(&local_158,0xd9d7bdbb,0x3ddb7cdf);
  if ((cVar2 == '\0') && (local_140 != _DAT_008d2a78)) {
    dVar1 = (local_158 * (double)CONCAT44(uStack_18c,local_190) +
            local_150 * (double)CONCAT44(uStack_184,local_188) +
            local_148 * (double)CONCAT44(uStack_17c,local_180)) * (_DAT_008d1a60 / local_140);
    local_e0 = (double)CONCAT44(uStack_18c,local_190) - local_158 * dVar1;
    local_d8 = (double)CONCAT44(uStack_184,local_188) - local_150 * dVar1;
    local_d0 = (double)CONCAT44(uStack_17c,local_180) - local_148 * dVar1;
    dVar1 = (local_158 * *param_5 + local_150 * param_5[1] + local_148 * param_5[2]) *
            (_DAT_008d1a60 / local_140);
    local_130 = local_150 * dVar1;
    local_128 = local_148 * dVar1;
    local_a0 = *param_5 - local_158 * dVar1;
    local_98 = param_5[1] - local_130;
    local_90 = param_5[2] - local_128;
    dVar1 = (local_a0 * local_e0 + local_98 * local_d8 + local_d0 * local_90) /
            (SQRT(local_e0 * local_e0 + local_d8 * local_d8 + local_d0 * local_d0) *
            SQRT(local_a0 * local_a0 + local_98 * local_98 + local_90 * local_90)) + _DAT_008d1a60;
    if (dVar1 < _DAT_008d2a78) {
      dVar1 = -dVar1;
    }
    if (_DAT_0091a918 <= dVar1) {
      FUN_006931f0(&local_e0,&local_a0);
      local_100 = local_120;
      local_fc = local_11c;
      local_118 = local_138;
      local_114 = local_134;
      local_110 = (undefined4)local_130;
      local_10c = local_130._4_4_;
      local_108 = (undefined4)local_128;
      local_104 = local_128._4_4_;
    }
    else {
      FUN_0066aad0(0x54442d18,0x400921fb,&local_158);
      local_100 = local_120;
      local_fc = local_11c;
      local_118 = local_138;
      local_114 = local_134;
      local_110 = (undefined4)local_130;
      local_10c = local_130._4_4_;
      local_108 = (undefined4)local_128;
      local_104 = local_128._4_4_;
    }
  }
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0x3ff00000;
  FUN_00693100(&local_158,param_6,param_7);
  *(ulonglong *)(param_9 + 6) = CONCAT44(uStack_ac,local_b0);
  *param_9 = local_c8;
  param_9[1] = local_c4;
  param_9[2] = local_c0;
  param_9[3] = local_bc;
  param_9[4] = local_b8;
  param_9[5] = local_b4;
  uVar6 = CONCAT44(&local_80,&local_a0);
  FUN_00692f60(&local_138,&local_118);
  puVar4 = (undefined4 *)FUN_00692f60(uVar6);
  param_8[6] = puVar4[6];
  param_8[7] = puVar4[7];
  *param_8 = *puVar4;
  param_8[1] = puVar4[1];
  param_8[2] = puVar4[2];
  param_8[3] = puVar4[3];
  param_8[4] = puVar4[4];
  param_8[5] = puVar4[5];
  return;
}


