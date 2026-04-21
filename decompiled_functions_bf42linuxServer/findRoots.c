// Original: findRoots
// Cleaned: findRoots
// Address: 0x0837C760


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::Polynom::findRoots(std::vector<float, std::allocator<float> >&) const */

void __thiscall dice::ref2::Polynom::findRoots(Polynom *this,vector *param_1)

{
  float fVar1;
  vector *pvVar2;
  float *pfVar3;
  float *pfVar4;
  vector *extraout_ECX;
  vector *pvVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  float *pfVar10;
  longdouble lVar11;
  float fVar12;
  float local_25c;
  float local_258;
  float local_244;
  float local_240;
  float local_23c [8];
  float local_21c;
  float local_218;
  float local_214;
  float local_210;
  float local_20c;
  float local_208;
  float local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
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
  undefined4 local_114;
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
  undefined4 local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float *local_8c;
  undefined4 local_88;
  int local_84;
  float *local_7c;
  undefined4 local_78;
  int local_74;
  float *local_6c;
  undefined4 local_68;
  int local_64;
  float *local_5c;
  undefined4 local_58;
  int local_54;
  float *local_4c;
  undefined4 local_48;
  int local_44;
  float *local_3c;
  undefined4 local_38;
  int local_34;
  float *local_2c;
  int local_28;
  int local_24;
  
  pvVar2 = *(vector **)this;
  iVar8 = (*(int *)(this + 4) - (int)pvVar2 >> 2) + -1;
  if (iVar8 != 0) {
    pvVar5 = pvVar2 + iVar8 * 4;
    do {
      fVar12 = *(float *)pvVar5;
      if ((byte)(fVar12 < 0.0 | (byte)((ushort)((ushort)NAN(fVar12) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar12 == 0.0) << 0xe) >> 8)) != 0x40) break;
      pvVar5 = pvVar5 + -4;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  if (iVar8 == 1) {
    local_1f8 = -*(float *)pvVar2 / *(float *)(*(int *)this + 4);
    pfVar3 = *(float **)(param_1 + 4);
    fVar12 = local_1f8;
    if (pfVar3 == *(float **)(param_1 + 8)) {
      pfVar4 = &local_1f8;
      goto LAB_0837d4e3;
    }
LAB_0837d4bf:
    if (pfVar3 == (float *)0x0) {
      iVar8 = 0;
      goto LAB_0837d4c8;
    }
    *pfVar3 = fVar12;
  }
  else {
    if (iVar8 == 0) {
      return;
    }
    if (iVar8 != 2) {
      if (iVar8 != 3) {
        return;
      }
      fVar12 = *(float *)(pvVar2 + 8);
      fVar1 = _DAT_08674bc8 * *(float *)(*(int *)this + 0xc);
      local_2c = (float *)0x0;
      local_28 = 0;
      local_24 = 0;
      local_208 = 0.0;
      std::vector<float,std::allocator<float>>::resize
                ((vector<float,std::allocator<float>> *)&local_2c,2,&local_208);
      *local_2c = -fVar12 / fVar1;
      local_2c[1] = 1.0;
      fVar12 = **(float **)this;
      local_3c = (float *)0x0;
      local_38 = 0;
      local_34 = 0;
      local_20c = 0.0;
      std::vector<float,std::allocator<float>>::resize
                ((vector<float,std::allocator<float>> *)&local_3c,1,&local_20c);
      *local_3c = fVar12;
      fVar12 = *(float *)(*(int *)this + 4);
      uVar9 = local_28 - (int)local_2c >> 2;
      local_4c = (float *)0x0;
      local_48 = 0;
      local_44 = 0;
      local_210 = 0.0;
      std::vector<float,std::allocator<float>>::resize
                ((vector<float,std::allocator<float>> *)&local_4c,uVar9,&local_210);
      uVar6 = 0;
      pfVar3 = local_4c;
      if (uVar9 != 0) {
        do {
          uVar6 = uVar6 + 1;
          *pfVar3 = 0.0;
          pfVar3 = pfVar3 + 1;
        } while (uVar6 < uVar9);
      }
      iVar8 = 0;
      for (uVar6 = 0; uVar6 < (uint)(local_28 - (int)local_2c >> 2); uVar6 = uVar6 + 1) {
        *(float *)((int)local_4c + iVar8) = fVar12 * *(float *)(iVar8 + (int)local_2c);
        iVar8 = iVar8 + 4;
      }
      operator+=((Polynom *)&local_3c,(Polynom *)&local_4c);
      std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
                (local_4c,local_44 - (int)local_4c >> 2);
      fVar12 = *(float *)(*(int *)this + 8);
      uVar9 = local_28 - (int)local_2c >> 2;
      local_4c = (float *)0x0;
      local_48 = 0;
      local_44 = 0;
      local_214 = 0.0;
      std::vector<float,std::allocator<float>>::resize
                ((vector<float,std::allocator<float>> *)&local_4c,uVar9,&local_214);
      uVar6 = 0;
      pfVar3 = local_4c;
      if (uVar9 != 0) {
        do {
          uVar6 = uVar6 + 1;
          *pfVar3 = 0.0;
          pfVar3 = pfVar3 + 1;
        } while (uVar6 < uVar9);
      }
      iVar8 = 0;
      for (uVar6 = 0; uVar6 < (uint)(local_28 - (int)local_2c >> 2); uVar6 = uVar6 + 1) {
        *(float *)((int)local_4c + iVar8) = fVar12 * *(float *)(iVar8 + (int)local_2c);
        iVar8 = iVar8 + 4;
      }
      local_6c = (float *)0x0;
      local_68 = 0;
      local_64 = 0;
      std::vector<float,std::allocator<float>>::operator=
                ((vector<float,std::allocator<float>> *)&local_6c,(vector *)&local_4c);
      pvVar2 = (vector *)operator*=((Polynom *)&local_6c,(Polynom *)&local_2c);
      local_5c = (float *)0x0;
      local_58 = 0;
      local_54 = 0;
      std::vector<float,std::allocator<float>>::operator=
                ((vector<float,std::allocator<float>> *)&local_5c,pvVar2);
      std::vector<float,std::allocator<float>>::~vector
                ((vector<float,std::allocator<float>> *)&local_6c);
      operator+=((Polynom *)&local_3c,(Polynom *)&local_5c);
      std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
                (local_5c,local_54 - (int)local_5c >> 2);
      std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
                (local_4c,local_44 - (int)local_4c >> 2);
      fVar12 = *(float *)(*(int *)this + 0xc);
      uVar9 = local_28 - (int)local_2c >> 2;
      local_5c = (float *)0x0;
      local_58 = 0;
      local_54 = 0;
      local_218 = 0.0;
      std::vector<float,std::allocator<float>>::resize
                ((vector<float,std::allocator<float>> *)&local_5c,uVar9,&local_218);
      uVar6 = 0;
      pfVar3 = local_5c;
      if (uVar9 != 0) {
        do {
          uVar6 = uVar6 + 1;
          *pfVar3 = 0.0;
          pfVar3 = pfVar3 + 1;
        } while (uVar6 < uVar9);
      }
      iVar8 = 0;
      for (uVar6 = 0; uVar6 < (uint)(local_28 - (int)local_2c >> 2); uVar6 = uVar6 + 1) {
        *(float *)((int)local_5c + iVar8) = fVar12 * *(float *)(iVar8 + (int)local_2c);
        iVar8 = iVar8 + 4;
      }
      local_4c = (float *)0x0;
      local_48 = 0;
      local_44 = 0;
      std::vector<float,std::allocator<float>>::operator=
                ((vector<float,std::allocator<float>> *)&local_4c,(vector *)&local_5c);
      pvVar2 = (vector *)operator*=((Polynom *)&local_4c,(Polynom *)&local_2c);
      local_6c = (float *)0x0;
      local_68 = 0;
      local_64 = 0;
      std::vector<float,std::allocator<float>>::operator=
                ((vector<float,std::allocator<float>> *)&local_6c,pvVar2);
      std::vector<float,std::allocator<float>>::~vector
                ((vector<float,std::allocator<float>> *)&local_4c);
      local_8c = (float *)0x0;
      local_88 = 0;
      local_84 = 0;
      std::vector<float,std::allocator<float>>::operator=
                ((vector<float,std::allocator<float>> *)&local_8c,(vector *)&local_6c);
      pvVar2 = (vector *)operator*=((Polynom *)&local_8c,(Polynom *)&local_2c);
      local_7c = (float *)0x0;
      local_78 = 0;
      local_74 = 0;
      std::vector<float,std::allocator<float>>::operator=
                ((vector<float,std::allocator<float>> *)&local_7c,pvVar2);
      std::vector<float,std::allocator<float>>::~vector
                ((vector<float,std::allocator<float>> *)&local_8c);
      operator+=((Polynom *)&local_3c,(Polynom *)&local_7c);
      std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
                (local_7c,local_74 - (int)local_7c >> 2);
      pfVar3 = local_6c;
      std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
                (local_6c,local_64 - (int)local_6c >> 2);
      std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
                (local_5c,local_54 - (int)local_5c >> 2);
      fVar12 = local_3c[3];
      local_8c = (float *)0x0;
      local_88 = 0;
      local_84 = 0;
      local_21c = 0.0;
      std::vector<float,std::allocator<float>>::resize
                ((vector<float,std::allocator<float>> *)&local_8c,1,&local_21c);
      *local_8c = 1.0 / fVar12;
      operator*=((Polynom *)&local_3c,(Polynom *)&local_8c);
      std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
                (local_8c,local_84 - (int)local_8c >> 2);
      fVar12 = local_3c[1] / _DAT_08674bc8;
      fVar1 = *local_3c * _DAT_086648e8;
      fVar12 = fVar1 * fVar1 + fVar12 * fVar12 * fVar12;
      if (fVar12 <= _DAT_0869aa08) {
        local_94 = -*local_3c * _DAT_086648e8;
        local_90 = 0.0;
        local_a8 = 0;
        local_ac = fVar12;
        std::sqrt<float>((complex_conflict *)&local_a4);
        local_cc = local_94 - local_a4;
        local_dc = local_94 + local_a4;
        local_d8 = local_90 + local_a0;
        local_c8 = local_90 - local_a0;
        local_9c = local_a4;
        local_98 = local_a0;
        local_23c[6] = 0.33333334;
        local_c4 = local_cc;
        local_c0 = local_c8;
        local_bc = local_dc;
        local_b8 = local_d8;
        local_b4 = local_dc;
        local_b0 = local_d8;
        if (0.0 <= local_dc) {
          std::pow<float>((complex_conflict *)&local_a4,&local_dc);
          local_d4 = local_a4;
          local_d0 = local_a0;
        }
        else {
          local_ec = -local_dc;
          local_e8 = -local_d8;
          std::pow<float>((complex_conflict *)&local_a4,&local_ec);
          local_e0 = local_a0;
          local_e4 = local_a4;
          local_d4 = -local_a4;
          local_d0 = -local_a0;
        }
        local_fc = local_c4;
        local_f8 = local_c0;
        local_23c[5] = 0.33333334;
        if (0.0 <= local_c4) {
          std::pow<float>((complex_conflict *)&local_a4,&local_fc);
          local_f4 = local_a4;
        }
        else {
          local_108 = -local_c0;
          local_10c = -local_c4;
          std::pow<float>((complex_conflict *)&local_a4,&local_10c);
          local_100 = local_a0;
          local_104 = local_a4;
          local_f4 = -local_a4;
          local_a0 = -local_a0;
        }
        local_110 = SQRT(_DAT_08674bc8);
        local_1b4 = local_d4 + local_f4;
        local_1b0 = local_d0 + local_a0;
        local_23c[4] = 2.0;
        local_114 = 0;
        local_1dc = local_d4 - local_f4;
        local_1bc = (local_1b0 * 0.0 + local_1b4 + local_1b4) / _DAT_08674604;
        local_1b8 = ((local_1b0 + local_1b0) - local_1b4 * 0.0) / _DAT_08674604;
        local_1d8 = local_d0 - local_a0;
        local_19c = -local_1bc;
        local_198 = -local_1b8;
        local_23c[3] = 2.0;
        local_1e4 = (local_1d8 * 0.0 + local_1dc + local_1dc) / _DAT_08674604;
        local_1e0 = ((local_1d8 + local_1d8) - local_1dc * 0.0) / _DAT_08674604;
        local_1ec = local_1e4 * 0.0 - local_110 * local_1e0;
        local_1e8 = local_110 * local_1e4 + local_1e0 * 0.0;
        local_18c = local_19c - local_1ec;
        local_188 = local_198 - local_1e8;
        local_23c[2] = 2.0;
        local_23c[1] = 2.0;
        local_1f4 = local_19c + local_1ec;
        local_1f0 = local_198 + local_1e8;
        local_1d4 = local_1dc;
        local_1d0 = local_1d8;
        local_1cc = local_1e4;
        local_1c8 = local_1e0;
        local_1c4 = local_1ec;
        local_1c0 = local_1e8;
        local_1ac = local_1b4;
        local_1a8 = local_1b0;
        local_1a4 = local_1bc;
        local_1a0 = local_1b8;
        local_194 = local_1f4;
        local_190 = local_1f0;
        local_184 = local_1ec;
        local_180 = local_1e8;
        local_17c = local_1e4;
        local_178 = local_1e0;
        local_174 = local_1dc;
        local_170 = local_1d8;
        local_16c = local_1dc;
        local_168 = local_1d8;
        local_164 = local_1e4;
        local_160 = local_1e0;
        local_15c = local_1ec;
        local_158 = local_1e8;
        local_154 = local_1bc;
        local_150 = local_1b8;
        local_14c = local_1b4;
        local_148 = local_1b0;
        local_144 = local_1b4;
        local_140 = local_1b0;
        local_13c = local_1bc;
        local_138 = local_1b8;
        local_134 = local_19c;
        local_130 = local_198;
        local_12c = local_18c;
        local_128 = local_188;
        local_124 = local_1b4;
        local_120 = local_1b0;
        local_11c = local_1b4;
        local_118 = local_1b0;
        local_f0 = local_a0;
        lVar11 = (longdouble)evaluate((Polynom *)&local_2c,local_1b4);
        pfVar4 = *(float **)(param_1 + 4);
        local_23c[0] = (float)lVar11;
        if (pfVar4 == *(float **)(param_1 + 8)) {
          std::vector<float,std::allocator<float>>::_M_insert_aux
                    ((vector<float,std::allocator<float>> *)param_1,pfVar4,local_23c,pfVar3);
        }
        else {
          if (pfVar4 == (float *)0x0) {
            iVar8 = 0;
          }
          else {
            *pfVar4 = (float)lVar11;
            iVar8 = *(int *)(param_1 + 4);
          }
          *(int *)(param_1 + 4) = iVar8 + 4;
        }
        lVar11 = (longdouble)evaluate((Polynom *)&local_2c,local_12c);
        local_240 = (float)lVar11;
        pfVar3 = *(float **)(param_1 + 4);
        if (pfVar3 == *(float **)(param_1 + 8)) {
          std::vector<float,std::allocator<float>>::_M_insert_aux
                    ((vector<float,std::allocator<float>> *)param_1,pfVar3,&local_240,pfVar3);
        }
        else {
          if (pfVar3 == (float *)0x0) {
            iVar8 = 0;
          }
          else {
            *pfVar3 = (float)lVar11;
            iVar8 = *(int *)(param_1 + 4);
          }
          *(int *)(param_1 + 4) = iVar8 + 4;
        }
        lVar11 = (longdouble)evaluate((Polynom *)&local_2c,local_194);
        pfVar3 = *(float **)(param_1 + 4);
        local_244 = (float)lVar11;
        if (pfVar3 != *(float **)(param_1 + 8)) {
          if (pfVar3 != (float *)0x0) {
            *pfVar3 = (float)lVar11;
          }
          *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 4;
          goto LAB_0837cd4c;
        }
        pfVar4 = &local_244;
        pvVar2 = param_1;
      }
      else {
        fVar1 = -*local_3c * _DAT_086648e8;
        local_258 = fVar1 - SQRT(fVar12);
        fVar1 = fVar1 + SQRT(fVar12);
        if (0.0 <= fVar1) {
          local_25c = powf(fVar1,0.33333334);
        }
        else {
          local_25c = powf(-fVar1,0.33333334);
          local_25c = -local_25c;
        }
        if (0.0 <= local_258) {
          fVar12 = powf(local_258,0.33333334);
        }
        else {
          local_258 = -local_258;
          fVar12 = powf(local_258,0.33333334);
          fVar12 = -fVar12;
        }
        lVar11 = (longdouble)evaluate((Polynom *)&local_2c,fVar12 + local_25c);
        pfVar3 = *(float **)(param_1 + 4);
        local_23c[7] = (float)lVar11;
        if (pfVar3 != *(float **)(param_1 + 8)) {
          if (pfVar3 == (float *)0x0) {
            iVar8 = 0;
          }
          else {
            *pfVar3 = (float)lVar11;
            iVar8 = *(int *)(param_1 + 4);
          }
          *(int *)(param_1 + 4) = iVar8 + 4;
          goto LAB_0837cd4c;
        }
        pfVar4 = local_23c + 7;
        pvVar2 = extraout_ECX;
      }
      std::vector<float,std::allocator<float>>::_M_insert_aux
                ((vector<float,std::allocator<float>> *)param_1,pfVar3,pfVar4,pvVar2);
LAB_0837cd4c:
      std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
                (local_3c,local_34 - (int)local_3c >> 2);
      std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
                (local_2c,local_24 - (int)local_2c >> 2);
      return;
    }
    pfVar3 = *(float **)this;
    fVar12 = pfVar3[2];
    fVar1 = *(float *)(pvVar2 + 4) * pfVar3[1] - fVar12 * _DAT_08674604 * *pfVar3;
    if (fVar1 < 0.0) {
      return;
    }
    pvVar2 = param_1;
    if (fVar1 < _DAT_086856a4) {
      local_1fc = -pfVar3[1] / (fVar12 + fVar12);
      pfVar3 = *(float **)(param_1 + 4);
      fVar12 = local_1fc;
      if (pfVar3 == *(float **)(param_1 + 8)) {
        pfVar4 = &local_1fc;
LAB_0837d4e3:
        std::vector<float,std::allocator<float>>::_M_insert_aux
                  ((vector<float,std::allocator<float>> *)param_1,pfVar3,pfVar4,pvVar2);
        return;
      }
      goto LAB_0837d4bf;
    }
    iVar8 = *(int *)this;
    pfVar4 = *(float **)(param_1 + 4);
    pfVar10 = *(float **)(param_1 + 8);
    local_200 = (-pfVar3[1] - SQRT(fVar1)) / (*(float *)(iVar8 + 8) + *(float *)(iVar8 + 8));
    if (pfVar4 == pfVar10) {
      std::vector<float,std::allocator<float>>::_M_insert_aux
                ((vector<float,std::allocator<float>> *)param_1,pfVar4,&local_200,param_1);
      iVar8 = *(int *)this;
      pfVar10 = *(float **)(param_1 + 8);
    }
    else {
      if (pfVar4 == (float *)0x0) {
        iVar7 = 0;
      }
      else {
        *pfVar4 = local_200;
        iVar8 = *(int *)this;
        iVar7 = *(int *)(param_1 + 4);
        pfVar10 = *(float **)(param_1 + 8);
      }
      *(int *)(param_1 + 4) = iVar7 + 4;
    }
    local_204 = (SQRT(fVar1) - *(float *)(iVar8 + 4)) /
                (*(float *)(*(int *)this + 8) + *(float *)(*(int *)this + 8));
    pfVar3 = *(float **)(param_1 + 4);
    if (pfVar3 == pfVar10) {
      pfVar4 = &local_204;
      goto LAB_0837d4e3;
    }
    if (pfVar3 == (float *)0x0) {
      iVar8 = 0;
      goto LAB_0837d4c8;
    }
    *pfVar3 = local_204;
  }
  iVar8 = *(int *)(param_1 + 4);
LAB_0837d4c8:
  *(int *)(param_1 + 4) = iVar8 + 4;
  return;
}

