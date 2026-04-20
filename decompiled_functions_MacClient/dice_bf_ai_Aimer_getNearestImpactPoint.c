/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::Aimer::getNearestImpactPoint
 * Entry: 006f6ba4
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x006f6d84) */
/* WARNING: Removing unreachable block (ram,0x006f6d88) */
/* dice::bf::ai::Aimer::getNearestImpactPoint(dice::ref2::Vec3 const&, dice::ref2::Vec3&, float&)
   const */

void __thiscall
dice::bf::ai::Aimer::getNearestImpactPoint(Aimer *this,Vec3 *param_1,Vec3 *param_2,float *param_3)

{
  Aimer *this_00;
  ulong uVar2;
  float *pfVar3;
  undefined8 uVar1;
  uint uVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  float fVar15;
  uint local_230;
  float local_22c;
  float local_228;
  float local_224;
  float local_220;
  float local_21c;
  float local_218;
  float local_214;
  float local_210 [2];
  complex<float> acStack_208 [8];
  complex_conflict acStack_200 [8];
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined1 auStack_1e8 [8];
  undefined1 auStack_1e0 [8];
  complex<float> acStack_1d8 [8];
  complex<float> acStack_1d0 [8];
  complex<float> acStack_1c8 [8];
  complex<float> acStack_1c0 [8];
  complex<float> acStack_1b8 [8];
  complex_conflict acStack_1b0 [8];
  complex_conflict acStack_1a8 [8];
  float afStack_1a0 [2];
  undefined1 auStack_198 [8];
  complex_conflict acStack_190 [8];
  float afStack_188 [2];
  complex_conflict acStack_180 [8];
  complex_conflict acStack_178 [8];
  float afStack_170 [2];
  undefined1 auStack_168 [8];
  complex_conflict acStack_160 [8];
  float afStack_158 [2];
  int local_150;
  uint local_14c;
  undefined4 local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float *local_120;
  undefined4 local_11c;
  undefined4 local_118;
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
  Polynom aPStack_d8 [12];
  Polynom aPStack_cc [12];
  Polynom aPStack_c0 [12];
  Polynom aPStack_b4 [12];
  Polynom aPStack_a8 [12];
  Polynom aPStack_9c [12];
  Polynom aPStack_90 [12];
  Polynom aPStack_84 [12];
  Polynom aPStack_78 [120];
  
  this_00 = (Aimer *)FUN_007a44bc(this);
  fVar15 = *(float *)this_00;
  local_13c = *(float *)(this_00 + 0xc);
  local_130 = 1.0 / (1.0 - fVar15);
  local_144 = *(float *)param_1 * local_13c;
  local_140 = *(float *)((int)param_1 + 4) * local_13c;
  local_13c = *(float *)((int)param_1 + 8) * local_13c;
  local_128 = local_140 - *(float *)(this_00 + 0x58);
  local_150 = 0;
  local_134 = (local_140 * fVar15 + *(float *)(this_00 + 8)) * local_130;
  local_12c = local_144 - *(float *)(this_00 + 0x54);
  local_124 = local_13c - *(float *)(this_00 + 0x5c);
  local_138 = (local_144 * fVar15 + 0.0) * local_130;
  local_130 = (local_13c * fVar15 + 0.0) * local_130;
  dVar9 = (double)(local_130 * local_130 + local_138 * local_138 + local_134 * local_134);
  local_14c = 0;
  local_148 = 0;
  dVar7 = (double)((local_124 * local_130 + local_12c * local_138 + local_128 * local_134) * 3.0);
  dVar8 = (double)(((local_124 * local_124 + local_12c * local_12c + local_128 * local_128) -
                   (*(float *)(this_00 + 0x50) * local_130 +
                   *(float *)(this_00 + 0x48) * local_138 + *(float *)(this_00 + 0x4c) * local_134))
                  * 2.0);
  local_120 = (float *)0x0;
  local_11c = 0;
  local_118 = 0;
  local_230 = (uint)local_230._1_3_;
  dVar10 = (double)(-(*(float *)(this_00 + 0x50) * local_124 +
                     *(float *)(this_00 + 0x48) * local_12c + *(float *)(this_00 + 0x4c) * local_128
                     ) * 2.0);
  local_108 = local_144;
  local_104 = local_140;
  local_100 = local_13c;
  local_fc = local_138;
  local_f8 = local_134;
  local_f4 = local_130;
  local_f0 = local_12c;
  local_ec = local_128;
  local_e8 = local_124;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append(&local_120,4,local_230);
  *local_120 = (float)dVar10;
  local_120[1] = (float)dVar8;
  local_120[2] = (float)dVar7;
  local_120[3] = (float)dVar9;
  uVar2 = std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::size
                    ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_120);
  dVar7 = 0.0;
  do {
    uVar2 = uVar2 - 1;
    if (uVar2 == 0) break;
    pfVar3 = (float *)std::vector<float,std::allocator<float>>::operator[]
                                ((vector<float,std::allocator<float>> *)&local_120,uVar2);
  } while (dVar7 == (double)*pfVar3);
  if (uVar2 == 2) {
    pfVar3 = (float *)std::vector<float,std::allocator<float>>::operator[]
                                ((vector<float,std::allocator<float>> *)&local_120,0);
    dVar7 = (double)*pfVar3;
    pfVar3 = (float *)std::vector<float,std::allocator<float>>::operator[]
                                ((vector<float,std::allocator<float>> *)&local_120,2);
    dVar8 = (double)(float)((double)(*pfVar3 * 4.0) * dVar7);
    pfVar3 = (float *)std::vector<float,std::allocator<float>>::operator[]
                                ((vector<float,std::allocator<float>> *)&local_120,1);
    dVar7 = (double)*pfVar3;
    pfVar3 = (float *)std::vector<float,std::allocator<float>>::operator[]
                                ((vector<float,std::allocator<float>> *)&local_120,1);
    dVar7 = (double)(float)((double)*pfVar3 * dVar7 - dVar8);
    if (0.0 <= dVar7) {
      if (9.999999747378752e-06 <= dVar7) {
        pfVar3 = (float *)std::vector<float,std::allocator<float>>::operator[]
                                    ((vector<float,std::allocator<float>> *)&local_120,2);
        dVar9 = (double)(*pfVar3 * 2.0);
        dVar8 = (double)ref2::sqrt((float)dVar7);
        pfVar3 = (float *)std::vector<float,std::allocator<float>>::operator[]
                                    ((vector<float,std::allocator<float>> *)&local_120,1);
        local_220 = (float)((double)(float)(-(double)*pfVar3 - dVar8) / dVar9);
        std::vector<float,std::allocator<float>>::push_back
                  ((vector<float,std::allocator<float>> *)&local_150,&local_220);
        pfVar3 = (float *)std::vector<float,std::allocator<float>>::operator[]
                                    ((vector<float,std::allocator<float>> *)&local_120,2);
        dVar8 = (double)(*pfVar3 * 2.0);
        dVar7 = (double)ref2::sqrt((float)dVar7);
        pfVar3 = (float *)std::vector<float,std::allocator<float>>::operator[]
                                    ((vector<float,std::allocator<float>> *)&local_120,1);
        local_21c = (float)((double)(float)(-(double)*pfVar3 + dVar7) / dVar8);
        std::vector<float,std::allocator<float>>::push_back
                  ((vector<float,std::allocator<float>> *)&local_150,&local_21c);
      }
      else {
        pfVar3 = (float *)std::vector<float,std::allocator<float>>::operator[]
                                    ((vector<float,std::allocator<float>> *)&local_120,2);
        dVar7 = (double)(*pfVar3 * 2.0);
        pfVar3 = (float *)std::vector<float,std::allocator<float>>::operator[]
                                    ((vector<float,std::allocator<float>> *)&local_120,1);
        local_224 = (float)(-(double)*pfVar3 / dVar7);
        std::vector<float,std::allocator<float>>::push_back
                  ((vector<float,std::allocator<float>> *)&local_150,&local_224);
      }
    }
  }
  else if ((int)uVar2 < 2) {
    if ((uVar2 != 0) && (-1 < (int)uVar2)) {
      pfVar3 = (float *)std::vector<float,std::allocator<float>>::operator[]
                                  ((vector<float,std::allocator<float>> *)&local_120,1);
      dVar7 = (double)*pfVar3;
      pfVar3 = (float *)std::vector<float,std::allocator<float>>::operator[]
                                  ((vector<float,std::allocator<float>> *)&local_120,0);
      local_228 = (float)(-(double)*pfVar3 / dVar7);
      std::vector<float,std::allocator<float>>::push_back
                ((vector<float,std::allocator<float>> *)&local_150,&local_228);
    }
  }
  else if ((int)uVar2 < 4) {
    pfVar3 = (float *)std::vector<float,std::allocator<float>>::operator[]
                                ((vector<float,std::allocator<float>> *)&local_120,3);
    dVar7 = (double)(*pfVar3 * 3.0);
    pfVar3 = (float *)std::vector<float,std::allocator<float>>::operator[]
                                ((vector<float,std::allocator<float>> *)&local_120,2);
    ref2::Polynom::Polynom(aPStack_d8,(float)(-(double)*pfVar3 / dVar7),1.0);
    pfVar3 = (float *)std::vector<float,std::allocator<float>>::operator[]
                                ((vector<float,std::allocator<float>> *)&local_120,0);
    ref2::Polynom::Polynom(aPStack_cc,*pfVar3);
    pfVar3 = (float *)std::vector<float,std::allocator<float>>::operator[]
                                ((vector<float,std::allocator<float>> *)&local_120,1);
    ref2::operator*(*pfVar3,aPStack_c0);
    ref2::Polynom::operator+=(aPStack_cc,aPStack_c0);
    ref2::Polynom::~Polynom(aPStack_c0);
    pfVar3 = (float *)std::vector<float,std::allocator<float>>::operator[]
                                ((vector<float,std::allocator<float>> *)&local_120,2);
    ref2::operator*(*pfVar3,aPStack_b4);
    ref2::Polynom::operator*(aPStack_a8,aPStack_b4);
    ref2::Polynom::operator+=(aPStack_cc,aPStack_a8);
    ref2::Polynom::~Polynom(aPStack_a8);
    ref2::Polynom::~Polynom(aPStack_b4);
    pfVar3 = (float *)std::vector<float,std::allocator<float>>::operator[]
                                ((vector<float,std::allocator<float>> *)&local_120,3);
    ref2::operator*(*pfVar3,aPStack_9c);
    ref2::Polynom::operator*(aPStack_90,aPStack_9c);
    ref2::Polynom::operator*(aPStack_84,aPStack_90);
    ref2::Polynom::operator+=(aPStack_cc,aPStack_84);
    ref2::Polynom::~Polynom(aPStack_84);
    ref2::Polynom::~Polynom(aPStack_90);
    ref2::Polynom::~Polynom(aPStack_9c);
    pfVar3 = (float *)std::vector<float,std::allocator<float>>::operator[]
                                ((vector<float,std::allocator<float>> *)aPStack_cc,3);
    ref2::Polynom::Polynom(aPStack_78,1.0 / *pfVar3);
    ref2::Polynom::operator*=(aPStack_cc,aPStack_78);
    ref2::Polynom::~Polynom(aPStack_78);
    pfVar3 = (float *)std::vector<float,std::allocator<float>>::operator[]
                                ((vector<float,std::allocator<float>> *)aPStack_cc,1);
    dVar7 = (double)(*pfVar3 / 3.0);
    pfVar3 = (float *)std::vector<float,std::allocator<float>>::operator[]
                                ((vector<float,std::allocator<float>> *)aPStack_cc,1);
    dVar7 = (double)(float)((double)(*pfVar3 / 3.0) * dVar7);
    pfVar3 = (float *)std::vector<float,std::allocator<float>>::operator[]
                                ((vector<float,std::allocator<float>> *)aPStack_cc,1);
    dVar8 = (double)(float)((double)(*pfVar3 / 3.0) * dVar7);
    pfVar3 = (float *)std::vector<float,std::allocator<float>>::operator[]
                                ((vector<float,std::allocator<float>> *)aPStack_cc,0);
    dVar7 = (double)(*pfVar3 * 0.5);
    pfVar3 = (float *)std::vector<float,std::allocator<float>>::operator[]
                                ((vector<float,std::allocator<float>> *)aPStack_cc,0);
    dVar7 = (double)(float)((double)(*pfVar3 * 0.5) * dVar7 + dVar8);
    if (dVar7 <= 1.000000013351432e-10) {
      pfVar3 = (float *)std::vector<float,std::allocator<float>>::operator[]
                                  ((vector<float,std::allocator<float>> *)aPStack_cc,0);
      std::complex<float>::complex(acStack_208,-*pfVar3 * 0.5,0.0);
      std::complex<float>::complex(acStack_1b8,(float)dVar7,0.0);
      std::sqrt<float>(acStack_200);
      std::operator+(&local_1f8,acStack_208,acStack_200);
      std::operator-(&local_1f0,acStack_208,acStack_200);
      ref2::powfix<float>(0x3fd5555560000000,auStack_1e8,local_1f8,local_1f4);
      ref2::powfix<float>(0x3fd5555560000000,auStack_1e0,local_1f0,local_1ec);
      dVar7 = (double)ref2::sqrt(3.0);
      std::complex<float>::complex(acStack_1d8,0.0,(float)dVar7);
      std::operator+(acStack_1d0,auStack_1e8,auStack_1e0);
      std::operator-(afStack_188,auStack_1e8,auStack_1e0);
      std::operator/(acStack_190,afStack_188);
      std::operator*(auStack_198,acStack_190,acStack_1d8);
      std::operator+(afStack_1a0,auStack_1e8,auStack_1e0);
      std::operator/(acStack_1a8,afStack_1a0);
      std::operator-(acStack_1b0);
      std::operator-(acStack_1c8,acStack_1b0,auStack_198);
      std::operator-(afStack_158,auStack_1e8,auStack_1e0);
      std::operator/(acStack_160,afStack_158);
      std::operator*(auStack_168,acStack_160,acStack_1d8);
      std::operator+(afStack_170,auStack_1e8,auStack_1e0);
      std::operator/(acStack_178,afStack_170);
      std::operator-(acStack_180);
      std::operator+(acStack_1c0,acStack_180,auStack_168);
      dVar7 = (double)std::complex<float>::real(acStack_1d0);
      dVar7 = (double)ref2::Polynom::evaluate(aPStack_d8,(float)dVar7);
      local_218 = (float)dVar7;
      std::vector<float,std::allocator<float>>::push_back
                ((vector<float,std::allocator<float>> *)&local_150,&local_218);
      dVar7 = (double)std::complex<float>::real(acStack_1c8);
      dVar7 = (double)ref2::Polynom::evaluate(aPStack_d8,(float)dVar7);
      local_214 = (float)dVar7;
      std::vector<float,std::allocator<float>>::push_back
                ((vector<float,std::allocator<float>> *)&local_150,&local_214);
      dVar7 = (double)std::complex<float>::real(acStack_1c0);
      dVar7 = (double)ref2::Polynom::evaluate(aPStack_d8,(float)dVar7);
      local_210[0] = (float)dVar7;
      std::vector<float,std::allocator<float>>::push_back
                ((vector<float,std::allocator<float>> *)&local_150,local_210);
    }
    else {
      pfVar3 = (float *)std::vector<float,std::allocator<float>>::operator[]
                                  ((vector<float,std::allocator<float>> *)aPStack_cc,0);
      dVar9 = (double)(-*pfVar3 * 0.5);
      dVar7 = (double)ref2::sqrt((float)dVar7);
      fVar15 = ref2::powfix<float>((float)(dVar9 + dVar7),0.33333334);
      dVar8 = (double)fVar15;
      fVar15 = ref2::powfix<float>((float)(dVar9 - dVar7),0.33333334);
      dVar7 = (double)ref2::Polynom::evaluate(aPStack_d8,(float)(dVar8 + (double)fVar15));
      local_22c = (float)dVar7;
      std::vector<float,std::allocator<float>>::push_back
                ((vector<float,std::allocator<float>> *)&local_150,&local_22c);
    }
    ref2::Polynom::~Polynom(aPStack_cc);
    ref2::Polynom::~Polynom(aPStack_d8);
  }
  if (local_14c == 0) {
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
              ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_120);
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
              ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_150);
    uVar1 = 0;
  }
  else {
    dVar10 = (double)*(float *)(this_00 + 0x2c);
    dVar9 = 0.0;
    dVar7 = 3.4028234663852886e+38;
    uVar1 = 0;
    local_114 = 0.0;
    dVar11 = (double)*(float *)(this_00 + 0x20);
    local_110 = 0.0;
    iVar5 = 0;
    dVar12 = (double)*(float *)(this_00 + 0x28);
    local_10c = 0.0;
    dVar13 = (double)*(float *)(this_00 + 0x1c);
    dVar14 = (double)*(float *)(this_00 + 0x24);
    dVar8 = (double)*(float *)(this_00 + 0x18);
    for (uVar4 = 0; uVar4 < local_14c; uVar4 = uVar4 + 1) {
      if (dVar9 <= (double)*(float *)(local_150 + iVar5)) {
        getImpactPosition(this_00,(Vec3 *)&local_114,param_1,*(float *)(local_150 + iVar5));
        dVar6 = (double)*(float *)(local_150 + iVar5);
        local_e0 = (float)(dVar13 + (double)(float)(dVar12 * dVar6)) - local_110;
        local_dc = (float)(dVar11 + (double)(float)(dVar10 * dVar6)) - local_10c;
        local_e4 = (float)(dVar8 + (double)(float)(dVar14 * dVar6)) - local_114;
        dVar6 = (double)(local_dc * local_dc + local_e4 * local_e4 + local_e0 * local_e0);
        if (dVar6 < dVar7) {
          *param_3 = *(float *)(local_150 + iVar5);
          uVar1 = 1;
          *(float *)param_2 = local_114;
          *(float *)((int)param_2 + 4) = local_110;
          *(float *)((int)param_2 + 8) = local_10c;
          dVar7 = dVar6;
        }
      }
      iVar5 = iVar5 + 4;
    }
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
              ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_120);
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
              ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_150);
  }
  FUN_007a4508(uVar1);
  return;
}


