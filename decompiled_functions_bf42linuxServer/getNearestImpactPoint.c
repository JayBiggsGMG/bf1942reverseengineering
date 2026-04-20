// Original: getNearestImpactPoint
// Cleaned: getNearestImpactPoint
// Address: 0x08540500


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::Aimer::getNearestImpactPoint(dice::ref2::Vec3 const&, dice::ref2::Vec3&, float&)
   const */

undefined1 __thiscall
dice::bf::ai::Aimer::getNearestImpactPoint(Aimer *this,Vec3 *param_1,Vec3 *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  float *pfVar7;
  uint uVar8;
  undefined1 local_d9;
  float local_d8;
  float local_cc;
  undefined4 local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_9c;
  float local_98;
  float local_94;
  float local_8c;
  float local_88;
  float local_84;
  float *local_7c;
  undefined4 local_78;
  int local_74;
  float local_6c;
  float local_68;
  float local_64;
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float *local_2c;
  float *local_28;
  int local_24;
  
  local_3c = 0;
  local_2c = (float *)0x0;
  local_28 = (float *)0x0;
  local_24 = 0;
  local_38 = *(undefined4 *)(this + 8);
  local_34 = 0;
  local_44 = *(float *)(this + 0xc);
  local_4c = *(float *)param_1 * local_44;
  local_48 = *(float *)(param_1 + 4) * local_44;
  local_44 = local_44 * *(float *)(param_1 + 8);
  fVar1 = *(float *)this;
  local_64 = 1.0 / (1.0 - *(float *)this);
  local_6c = (local_4c * fVar1 + 0.0) * local_64;
  local_68 = (local_48 * fVar1 + *(float *)(this + 8)) * local_64;
  local_64 = (fVar1 * local_44 + 0.0) * local_64;
  local_8c = local_4c - *(float *)(this + 0x54);
  local_88 = local_48 - *(float *)(this + 0x58);
  local_84 = local_44 - *(float *)(this + 0x5c);
  local_c0 = 0;
  local_cc = -(*(float *)(this + 0x50) * local_84 +
              local_88 * *(float *)(this + 0x4c) + *(float *)(this + 0x48) * local_8c);
  local_7c = (float *)0x0;
  local_78 = 0;
  local_74 = 0;
  fVar5 = local_6c * local_6c;
  fVar2 = local_64 * local_64;
  fVar1 = (local_84 * local_84 + local_88 * local_88 + local_8c * local_8c) -
          (*(float *)(this + 0x48) * local_6c + *(float *)(this + 0x4c) * local_68 +
          *(float *)(this + 0x50) * local_64);
  fVar3 = local_68 * local_68;
  fVar4 = (local_8c * local_6c + local_88 * local_68 + local_84 * local_64) * _DAT_08674bc8;
  local_5c = local_6c;
  local_58 = local_68;
  local_54 = local_64;
  std::vector<float,std::allocator<float>>::_M_fill_insert
            ((vector<float,std::allocator<float>> *)&local_7c,0,4,&local_c0);
  *local_7c = local_cc + local_cc;
  local_7c[1] = fVar1 + fVar1;
  local_7c[2] = fVar4;
  local_7c[3] = fVar5 + fVar3 + fVar2;
  ref2::Polynom::findRoots((Polynom *)&local_7c,(vector *)&local_2c);
  if (local_2c == local_28) {
    std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
              (local_7c,local_74 - (int)local_7c >> 2);
    std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
              (local_2c,local_24 - (int)local_2c >> 2);
    local_d9 = 0;
  }
  else {
    local_6c = 0.0;
    local_68 = 0.0;
    local_64 = 0.0;
    local_9c = 0.0;
    local_98 = 0.0;
    local_94 = 0.0;
    local_d8 = _DAT_086790a4;
    local_d9 = 0;
    pfVar6 = local_28;
    pfVar7 = local_2c;
    for (uVar8 = 0; uVar8 < (uint)((int)pfVar6 - (int)pfVar7 >> 2); uVar8 = uVar8 + 1) {
      if (0.0 <= pfVar7[uVar8]) {
        getImpactPosition(this,(Vec3 *)&local_6c,param_1,pfVar7[uVar8]);
        fVar1 = local_2c[uVar8];
        local_9c = *(float *)(this + 0x24) * fVar1 + *(float *)(this + 0x18);
        local_98 = *(float *)(this + 0x28) * fVar1 + *(float *)(this + 0x1c);
        local_94 = fVar1 * *(float *)(this + 0x2c) + *(float *)(this + 0x20);
        local_bc = local_9c - local_6c;
        local_b8 = local_98 - local_68;
        local_b4 = local_94 - local_64;
        fVar1 = local_b4 * local_b4 + local_bc * local_bc + local_b8 * local_b8;
        pfVar6 = local_28;
        pfVar7 = local_2c;
        local_ac = local_bc;
        local_a8 = local_b8;
        local_a4 = local_b4;
        if (fVar1 < local_d8) {
          *param_3 = local_2c[uVar8];
          *(float *)param_2 = local_6c;
          *(float *)(param_2 + 4) = local_68;
          *(float *)(param_2 + 8) = local_64;
          local_d9 = 1;
          local_d8 = fVar1;
        }
      }
    }
    std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
              (local_7c,local_74 - (int)local_7c >> 2);
    std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
              (local_2c,local_24 - (int)local_2c >> 2);
  }
  return local_d9;
}

