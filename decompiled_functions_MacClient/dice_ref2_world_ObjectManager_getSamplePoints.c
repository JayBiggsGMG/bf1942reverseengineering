/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectManager::getSamplePoints
 * Entry: 001a3330
 * Naming: semantic
 */


/* dice::ref2::world::ObjectManager::getSamplePoints(dice::ref2::Vec3 const&, dice::ref2::Vec3
   const&, float, std::vector<dice::ref2::Vec3, std::allocator<dice::ref2::Vec3> >&) */

void dice::ref2::world::ObjectManager::getSamplePoints
               (Vec3 *param_1,Vec3 *param_2,float param_3,vector *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined8 in_r7;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  uint local_180;
  uint local_17c;
  uint local_178;
  uint local_174;
  uint local_170;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  fVar2 = *(float *)(param_2 + 4) * param_3 * 1.1;
  fVar1 = *(float *)(param_2 + 8) * param_3 * 1.1;
  fVar3 = *(float *)param_2 * param_3 * 1.1;
  local_60 = 1.0;
  local_5c = 0.0;
  local_58 = 0.0;
  local_54 = 0.0;
  local_50 = 0.0;
  local_4c = 1.0;
  local_48 = 0.0;
  local_44 = 0.0;
  local_40 = 0.0;
  local_3c = 0.0;
  local_38 = 1.0;
  local_34 = 0.0;
  local_30 = 0.0;
  local_2c = 0.0;
  local_28 = 0.0;
  local_24 = 1.0;
  local_e8 = fVar3;
  local_e4 = fVar2;
  local_e0 = fVar1;
  dVar4 = (double)_sin(0xbfd921fb60000000);
  dVar7 = (double)(float)dVar4;
  dVar4 = (double)_cos(0xbfd921fb60000000);
  local_9c = local_e4;
  local_98 = local_e0;
  local_a0 = local_e8;
  dVar5 = (double)local_e8;
  dVar6 = (double)local_e0;
  local_154 = *(float *)param_4 +
              (float)(dVar7 * dVar6 +
                     (double)(float)((double)(float)dVar4 * dVar5 + (double)(local_50 * local_e4)));
  local_150 = *(float *)(param_4 + 4) +
              (float)((double)local_3c * dVar6 +
                     (double)(float)((double)local_5c * dVar5 + (double)(local_4c * local_e4)));
  local_14c = *(float *)(param_4 + 8) +
              (float)((double)(float)dVar4 * dVar6 +
                     (double)(float)((double)(float)-dVar7 * dVar5 + (double)(local_48 * local_e4)))
  ;
  local_60 = 1.0;
  local_5c = 0.0;
  local_58 = 0.0;
  local_54 = 0.0;
  local_50 = 0.0;
  local_4c = 1.0;
  local_48 = 0.0;
  local_44 = 0.0;
  local_40 = 0.0;
  local_3c = 0.0;
  local_38 = 1.0;
  local_34 = 0.0;
  local_30 = 0.0;
  local_2c = 0.0;
  local_28 = 0.0;
  local_24 = 1.0;
  local_dc = local_154;
  local_d8 = local_150;
  local_d4 = local_14c;
  dVar4 = (double)_sin(0xbfce28c720000000);
  dVar7 = (double)(float)dVar4;
  dVar4 = (double)_cos(0xbfce28c720000000);
  dVar5 = (double)fVar3;
  dVar6 = (double)fVar1;
  local_148 = (float)(dVar7 * dVar6 +
                     (double)(float)((double)(float)dVar4 * dVar5 + (double)(local_50 * fVar2)));
  local_144 = (float)((double)local_3c * dVar6 +
                     (double)(float)((double)local_5c * dVar5 + (double)(local_4c * fVar2)));
  local_13c = *(float *)param_4 + local_148;
  local_138 = *(float *)(param_4 + 4) + local_144;
  local_140 = (float)((double)(float)dVar4 * dVar6 +
                     (double)(float)((double)(float)-dVar7 * dVar5 + (double)(local_48 * fVar2)));
  local_134 = *(float *)(param_4 + 8) + local_140;
  local_60 = 1.0;
  local_5c = 0.0;
  local_58 = 0.0;
  local_54 = 0.0;
  local_50 = 0.0;
  local_4c = 1.0;
  local_48 = 0.0;
  local_44 = 0.0;
  local_40 = 0.0;
  local_3c = 0.0;
  local_38 = 1.0;
  local_34 = 0.0;
  local_30 = 0.0;
  local_2c = 0.0;
  local_28 = 0.0;
  local_24 = 1.0;
  local_d0 = local_13c;
  local_cc = local_138;
  local_c8 = local_134;
  local_94 = fVar3;
  local_90 = fVar2;
  local_8c = fVar1;
  dVar4 = (double)_sin(0xbfb41b2f80000000);
  dVar7 = (double)(float)dVar4;
  dVar4 = (double)_cos(0xbfb41b2f80000000);
  dVar5 = (double)fVar3;
  dVar6 = (double)fVar1;
  local_130 = (float)(dVar7 * dVar6 +
                     (double)(float)((double)(float)dVar4 * dVar5 + (double)(local_50 * fVar2)));
  local_12c = (float)((double)local_3c * dVar6 +
                     (double)(float)((double)local_5c * dVar5 + (double)(local_4c * fVar2)));
  local_124 = *(float *)param_4 + local_130;
  local_120 = *(float *)(param_4 + 4) + local_12c;
  local_128 = (float)((double)(float)dVar4 * dVar6 +
                     (double)(float)((double)(float)-dVar7 * dVar5 + (double)(local_48 * fVar2)));
  local_11c = *(float *)(param_4 + 8) + local_128;
  local_60 = 1.0;
  local_5c = 0.0;
  local_58 = 0.0;
  local_54 = 0.0;
  local_50 = 0.0;
  local_4c = 1.0;
  local_48 = 0.0;
  local_44 = 0.0;
  local_40 = 0.0;
  local_3c = 0.0;
  local_38 = 1.0;
  local_34 = 0.0;
  local_30 = 0.0;
  local_2c = 0.0;
  local_28 = 0.0;
  local_24 = 1.0;
  local_c4 = local_124;
  local_c0 = local_120;
  local_bc = local_11c;
  local_88 = fVar3;
  local_84 = fVar2;
  local_80 = fVar1;
  dVar4 = (double)_sin(0x3fb41b2f80000000);
  dVar7 = (double)(float)dVar4;
  dVar4 = (double)_cos(0x3fb41b2f80000000);
  dVar5 = (double)fVar3;
  dVar6 = (double)fVar1;
  local_118 = (float)(dVar7 * dVar6 +
                     (double)(float)((double)(float)dVar4 * dVar5 + (double)(local_50 * fVar2)));
  local_114 = (float)((double)local_3c * dVar6 +
                     (double)(float)((double)local_5c * dVar5 + (double)(local_4c * fVar2)));
  local_10c = *(float *)param_4 + local_118;
  local_108 = *(float *)(param_4 + 4) + local_114;
  local_110 = (float)((double)(float)dVar4 * dVar6 +
                     (double)(float)((double)(float)-dVar7 * dVar5 + (double)(local_48 * fVar2)));
  local_104 = *(float *)(param_4 + 8) + local_110;
  local_60 = 1.0;
  local_5c = 0.0;
  local_58 = 0.0;
  local_54 = 0.0;
  local_50 = 0.0;
  local_4c = 1.0;
  local_48 = 0.0;
  local_44 = 0.0;
  local_40 = 0.0;
  local_3c = 0.0;
  local_38 = 1.0;
  local_34 = 0.0;
  local_30 = 0.0;
  local_2c = 0.0;
  local_28 = 0.0;
  local_24 = 1.0;
  local_b8 = local_10c;
  local_b4 = local_108;
  local_b0 = local_104;
  local_7c = fVar3;
  local_78 = fVar2;
  local_74 = fVar1;
  dVar4 = (double)_sin(0x3fce28c720000000);
  dVar6 = (double)(float)dVar4;
  dVar4 = (double)_cos(0x3fce28c720000000);
  local_60 = (float)dVar4;
  dVar4 = (double)fVar3;
  dVar5 = (double)fVar1;
  local_100 = (float)(dVar6 * dVar5 +
                     (double)(float)((double)local_60 * dVar4 + (double)(local_50 * fVar2)));
  local_fc = (float)((double)local_3c * dVar5 +
                    (double)(float)((double)local_5c * dVar4 + (double)(local_4c * fVar2)));
  local_f8 = (float)((double)local_60 * dVar5 +
                    (double)(float)((double)(float)-dVar6 * dVar4 + (double)(local_48 * fVar2)));
  local_f4 = *(float *)param_4 + local_100;
  local_f0 = *(float *)(param_4 + 4) + local_fc;
  local_ec = *(float *)(param_4 + 8) + local_f8;
  local_180 = (uint)local_180._1_3_;
  local_58 = (float)-dVar6;
  local_40 = (float)dVar6;
  local_ac = local_f4;
  local_a8 = local_f0;
  local_a4 = local_ec;
  local_70 = fVar3;
  local_6c = fVar2;
  local_68 = fVar1;
  local_38 = local_60;
  std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::push_back
            (in_r7,&local_154,local_180);
  local_17c = (uint)local_17c._1_3_;
  std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::push_back
            (in_r7,&local_13c,local_17c);
  local_178 = (uint)local_178._1_3_;
  std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::push_back
            (in_r7,&local_124,local_178);
  local_174 = (uint)local_174._1_3_;
  std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::push_back
            (in_r7,&local_10c,local_174);
  local_170 = (uint)local_170._1_3_;
  std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::push_back
            (in_r7,&local_f4,local_170);
  return;
}


