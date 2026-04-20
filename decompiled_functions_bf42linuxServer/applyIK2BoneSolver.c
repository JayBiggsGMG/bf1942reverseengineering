// Original: applyIK2BoneSolver
// Cleaned: applyIK2BoneSolver
// Address: 0x08339E80


/* maya::applyIK2BoneSolver(dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, dice::ref2::Vec3
   const&, dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, dice::ref2::Mat4&, dice::ref2::Mat4&)
    */

void maya::applyIK2BoneSolver
               (Vec3 *param_1,Vec3 *param_2,Vec3 *param_3,Vec3 *param_4,Vec3 *param_5,Mat4 *param_6,
               Mat4 *param_7)

{
  int iVar1;
  int iVar2;
  int local_204;
  double local_1fc;
  undefined4 local_1f4;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  undefined4 local_1e4;
  undefined4 local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  undefined8 local_1d4;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined8 local_1ac;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined8 local_184;
  double local_17c;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined8 local_154;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined8 local_12c;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined8 local_104;
  double local_fc;
  double local_f4;
  double local_ec;
  undefined8 local_e4;
  double local_dc;
  double local_d4;
  double local_cc;
  undefined8 local_c4;
  double local_bc;
  double local_b4;
  double local_ac;
  undefined8 local_a4;
  double local_9c;
  double local_94;
  double local_8c;
  undefined8 local_84;
  double local_7c;
  double local_74;
  double local_6c;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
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
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0x3ff00000;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0x3ff00000;
  local_7c = (double)*(float *)param_1;
  local_74 = (double)*(float *)(param_1 + 4);
  local_6c = (double)*(float *)(param_1 + 8);
  local_9c = (double)*(float *)param_5;
  local_84 = 0x3ff0000000000000;
  local_94 = (double)*(float *)(param_5 + 4);
  local_8c = (double)*(float *)(param_5 + 8);
  local_a4 = 0x3ff0000000000000;
  local_bc = (double)*(float *)param_4;
  local_b4 = (double)*(float *)(param_4 + 4);
  local_ac = (double)*(float *)(param_4 + 8);
  local_c4 = 0x3ff0000000000000;
  local_dc = (double)*(float *)param_3;
  local_d4 = (double)*(float *)(param_3 + 4);
  local_cc = (double)*(float *)(param_3 + 8);
  local_fc = (double)*(float *)param_2;
  local_f4 = (double)*(float *)(param_2 + 4);
  local_ec = (double)*(float *)(param_2 + 8);
  local_e4 = 0x3ff0000000000000;
  solveIK((AwPoint *)&local_fc,(AwPoint *)&local_dc,(AwPoint *)&local_bc,(AwPoint *)&local_9c,
          (AwVector *)&local_7c,0.0,(AwQuaternion *)&local_3c,(AwQuaternion *)&local_5c);
  local_10c = 0;
  local_108 = 0;
  local_114 = 0;
  local_104 = 0x3ff0000000000000;
  local_12c = 0x3ff0000000000000;
  local_154 = 0x3ff0000000000000;
  local_17c = 1.0;
  local_110 = 0;
  local_11c = 0;
  local_118 = 0;
  local_124 = 0;
  local_120 = 0;
  local_134 = 0;
  local_130 = 0;
  local_13c = 0;
  local_138 = 0;
  local_144 = 0;
  local_140 = 0;
  local_14c = 0;
  local_148 = 0;
  local_15c = 0;
  local_158 = 0;
  local_164 = 0;
  local_160 = 0;
  local_16c = 0;
  local_168 = 0;
  local_174 = 0;
  local_170 = 0;
  AwQuaternion::convertToMatrix((AwQuaternion *)&local_3c,(AwMatrix *)&local_17c);
  local_1f0 = 0;
  local_18c = 0;
  local_188 = 0;
  local_194 = 0;
  local_190 = 0;
  local_19c = 0;
  local_198 = 0;
  local_1a4 = 0;
  local_1a0 = 0;
  local_1b4 = 0;
  local_1b0 = 0;
  local_1bc = 0;
  local_1b8 = 0;
  local_1c4 = 0;
  local_1c0 = 0;
  local_1cc = 0;
  local_1c8 = 0;
  local_1dc = 0;
  local_1d8 = 0;
  local_1e4 = 0;
  local_1e0 = 0;
  local_1ec = 0;
  local_1e8 = 0;
  local_1f4 = 0;
  local_184 = 0x3ff0000000000000;
  local_1ac = 0x3ff0000000000000;
  local_1d4 = 0x3ff0000000000000;
  local_1fc = 1.0;
  AwQuaternion::convertToMatrix((AwQuaternion *)&local_5c,(AwMatrix *)&local_1fc);
  local_204 = 0;
  do {
    iVar2 = 0;
    iVar1 = 0;
    do {
      iVar2 = iVar2 + 1;
      *(float *)(param_6 + iVar1 + local_204 * 0x10) =
           (float)*(double *)((int)&local_17c + iVar1 * 2 + local_204 * 0x20);
      *(float *)(param_7 + iVar1 + local_204 * 0x10) =
           (float)*(double *)((int)&local_1fc + iVar1 * 2 + local_204 * 0x20);
      iVar1 = iVar1 + 4;
    } while (iVar2 < 4);
    local_204 = local_204 + 1;
  } while (local_204 < 4);
  return;
}

