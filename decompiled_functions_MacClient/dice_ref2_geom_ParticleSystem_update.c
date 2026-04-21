/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::ParticleSystem::update
 * Entry: 0031f218
 * Naming: semantic
 */


/* dice::ref2::geom::ParticleSystem::update(float) */

void dice::ref2::geom::ParticleSystem::update(float param_1)

{
  uint uVar1;
  float *pfVar2;
  Particle *this;
  float fVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  uint uVar8;
  double extraout_f1;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  uint local_1c0;
  uint local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  undefined8 local_180;
  longlong local_178;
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
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float fStack_f4;
  float local_f0;
  float fStack_ec;
  float local_e8;
  float fStack_e4;
  float local_e0;
  float fStack_dc;
  float local_d8;
  float fStack_d4;
  float local_d0;
  float fStack_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  longlong local_b8;
  undefined4 local_b0;
  uint uStack_ac;
  
  iVar5 = FUN_007a44ac((double)param_1);
  if (DAT_009c6f48 == '\0') {
    DAT_009c6f38 = 0.0;
    DAT_009c6f3c = 0.0;
    DAT_009c6f48 = '\x01';
  }
  *(double *)(iVar5 + 0x88) = *(double *)(iVar5 + 0x88) + extraout_f1;
  dVar20 = -1.0;
  *(float *)(iVar5 + 0x90) = (float)extraout_f1;
  dVar15 = 100.0;
  DAT_009c6f20 = 999999.0;
  dVar16 = 4503601774854144.0;
  DAT_009c6f24 = 999999.0;
  dVar17 = 1.0;
  DAT_009c6f28 = 999999.0;
  dVar18 = -9.819999694824219;
  DAT_009c6f2c = -999999.0;
  dVar19 = 0.5;
  DAT_009c6f30 = -999999.0;
  DAT_009c6f34 = -999999.0;
  DAT_009c6f40 = '\x01';
  dVar10 = extraout_f1;
  uVar8 = *(uint *)(iVar5 + 0x80);
  while (uVar8 != iVar5 + 0x7cU) {
    pfVar2 = *(float **)(uVar8 + 8);
    fVar6 = (float)(**(code **)(*rend::renderer + 0x150))();
    if (pfVar2[0x28] == fVar6) {
      *(double *)(pfVar2 + 3) = *(double *)(pfVar2 + 3) + dVar10;
      *(double *)(pfVar2 + 5) = *(double *)(pfVar2 + 5) + dVar10;
    }
    if (*(double *)(iVar5 + 0x88) < *(double *)(pfVar2 + 5)) {
      local_b0 = 0x43300000;
      dVar9 = dVar15 * (double)((float)(*(double *)(iVar5 + 0x88) - *(double *)(pfVar2 + 3)) /
                               (float)(*(double *)(pfVar2 + 5) - *(double *)(pfVar2 + 3)));
      uVar1 = (uint)dVar9;
      local_b8 = (longlong)(int)uVar1;
      uStack_ac = uVar1 ^ 0x80000000;
      iVar4 = uVar1 * 4;
      iVar7 = *(int *)(iVar5 + 8) + iVar4;
      dVar9 = (double)((float)dVar9 - (float)((double)CONCAT44(0x43300000,uStack_ac) - dVar16));
      fVar6 = (float)(dVar17 - dVar9);
      fVar3 = pfVar2[0x22] *
              (fVar6 * *(float *)(iVar7 + 0x84) + (float)(dVar9 * (double)*(float *)(iVar7 + 0x88)))
      ;
      pfVar2[0x19] = fVar3;
      iVar7 = *(int *)(iVar5 + 8) + iVar4;
      fVar3 = fVar3 * pfVar2[0x23] *
                      (fVar6 * *(float *)(iVar7 + 0x674) +
                      (float)(dVar9 * (double)*(float *)(iVar7 + 0x678)));
      dVar11 = (double)fVar3;
      pfVar2[0x18] = fVar3;
      if (((dVar20 < dVar11) || (dVar20 < (double)pfVar2[0x19])) &&
         (dVar20 = (double)pfVar2[0x19], dVar20 < dVar11)) {
        dVar20 = dVar11;
      }
      iVar4 = *(int *)(iVar5 + 8) + iVar4;
      dVar13 = 0.0;
      dVar11 = (double)pfVar2[8];
      dVar12 = (double)(fVar6 * *(float *)(iVar4 + 0x3d4) +
                       (float)(dVar9 * (double)*(float *)(iVar4 + 0x3d8)));
      dVar14 = (double)((float)(dVar18 * (double)pfVar2[7]) *
                       (fVar6 * *(float *)(iVar4 + 0x22c) +
                       (float)(dVar9 * (double)*(float *)(iVar4 + 0x230))));
      dVar9 = dVar13;
      (**(code **)(*world::basicPhysicsSystem + 0x1c))(&local_158);
      local_164 = *pfVar2 - local_158;
      local_160 = pfVar2[1] - local_154;
      local_170 = (float)((double)local_164 * dVar11);
      local_15c = pfVar2[2] - local_150;
      local_16c = (float)((double)local_160 * dVar11);
      local_168 = (float)((double)local_15c * dVar11);
      dVar13 = (double)(float)((double)(float)(dVar13 - (double)(float)((double)local_170 * dVar12))
                              * dVar10);
      dVar11 = (double)(float)((double)(float)(dVar14 - (double)(float)((double)local_16c * dVar12))
                              * dVar10);
      dVar9 = (double)(float)((double)(float)(dVar9 - (double)(float)((double)local_168 * dVar12)) *
                             dVar10);
      local_14c = *pfVar2 + (float)(dVar13 * dVar19);
      local_148 = pfVar2[1] + (float)(dVar11 * dVar19);
      local_144 = pfVar2[2] + (float)(dVar9 * dVar19);
      local_1b8 = (float)((double)local_14c * dVar10);
      local_1b4 = (float)((double)local_148 * dVar10);
      pfVar2[9] = pfVar2[9] + local_1b8;
      local_1b0 = (float)((double)local_144 * dVar10);
      pfVar2[10] = pfVar2[10] + local_1b4;
      pfVar2[0xb] = pfVar2[0xb] + local_1b0;
      *pfVar2 = (float)((double)*pfVar2 + dVar13);
      pfVar2[1] = (float)((double)pfVar2[1] + dVar11);
      pfVar2[2] = (float)((double)pfVar2[2] + dVar9);
      if (*(char *)(*(int *)(iVar5 + 8) + 0x27) != '\0') {
        fVar6 = *(float *)(iVar5 + 0x98);
        pfVar2[9] = *(float *)(iVar5 + 0x94);
        pfVar2[10] = fVar6;
        pfVar2[0xb] = *(float *)(iVar5 + 0x9c);
      }
      if (DAT_009c6f2c < pfVar2[9]) {
        DAT_009c6f2c = pfVar2[9];
      }
      if (pfVar2[9] < DAT_009c6f20) {
        DAT_009c6f20 = pfVar2[9];
      }
      if (DAT_009c6f30 < pfVar2[10]) {
        DAT_009c6f30 = pfVar2[10];
      }
      if (pfVar2[10] < DAT_009c6f24) {
        DAT_009c6f24 = pfVar2[10];
      }
      if (DAT_009c6f34 < pfVar2[0xb]) {
        DAT_009c6f34 = pfVar2[0xb];
      }
      if (pfVar2[0xb] < DAT_009c6f28) {
        DAT_009c6f28 = pfVar2[0xb];
      }
      DAT_009c6f40 = '\x01';
      uVar8 = *(uint *)(uVar8 + 4);
    }
    else {
      this = *(Particle **)(uVar8 + 8);
      if (this != (Particle *)0x0) {
        Particle::~Particle(this);
        (**(code **)(*mMemoryPool + 0x10))(mMemoryPool,this);
      }
      local_1bc = uVar8;
      std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                (&local_1c0,iVar5 + 0x78,&local_1bc);
      mNumParticles = mNumParticles + -1;
      uVar8 = local_1c0;
    }
  }
  if (*(int *)(iVar5 + 0x80) != iVar5 + 0x7c) {
    fVar6 = (float)(dVar20 * 0.5);
    DAT_009c6f20 = DAT_009c6f20 - fVar6;
    DAT_009c6f24 = DAT_009c6f24 - fVar6;
    DAT_009c6f28 = DAT_009c6f28 - fVar6;
    DAT_009c6f2c = DAT_009c6f2c + fVar6;
    DAT_009c6f30 = DAT_009c6f30 + fVar6;
    DAT_009c6f34 = DAT_009c6f34 + fVar6;
    *(float *)(iVar5 + 0x34) = 1.0;
    *(float *)(iVar5 + 0x38) = 0.0;
    *(float *)(iVar5 + 0x3c) = 0.0;
    *(float *)(iVar5 + 0x40) = 0.0;
    *(float *)(iVar5 + 0x44) = 0.0;
    *(float *)(iVar5 + 0x48) = 1.0;
    *(float *)(iVar5 + 0x4c) = 0.0;
    *(float *)(iVar5 + 0x50) = 0.0;
    *(float *)(iVar5 + 0x54) = 0.0;
    *(float *)(iVar5 + 0x58) = 0.0;
    *(float *)(iVar5 + 0x5c) = 1.0;
    *(float *)(iVar5 + 0x60) = 0.0;
    *(float *)(iVar5 + 100) = 0.0;
    *(float *)(iVar5 + 0x68) = 0.0;
    *(float *)(iVar5 + 0x6c) = 0.0;
    *(float *)(iVar5 + 0x70) = 1.0;
    local_140 = (DAT_009c6f20 + DAT_009c6f2c) * 0.5;
    local_13c = (DAT_009c6f24 + DAT_009c6f30) * 0.5;
    local_138 = DAT_009c6f28 + DAT_009c6f34;
    *(float *)(iVar5 + 100) = local_140;
    local_138 = local_138 * 0.5;
    *(float *)(iVar5 + 0x68) = local_13c;
    *(float *)(iVar5 + 0x6c) = local_138;
    local_134 = DAT_009c6f20 - *(float *)(iVar5 + 100);
    local_130 = DAT_009c6f24 - *(float *)(iVar5 + 0x68);
    local_11c = DAT_009c6f2c - *(float *)(iVar5 + 100);
    local_118 = DAT_009c6f30 - *(float *)(iVar5 + 0x68);
    local_12c = DAT_009c6f28 - *(float *)(iVar5 + 0x6c);
    local_114 = DAT_009c6f34 - *(float *)(iVar5 + 0x6c);
    *(float *)(iVar5 + 0xc) = local_134;
    *(float *)(iVar5 + 0x10) = local_130;
    *(float *)(iVar5 + 0x14) = local_12c;
    *(float *)(iVar5 + 0x18) = local_11c;
    *(float *)(iVar5 + 0x1c) = local_118;
    *(float *)(iVar5 + 0x20) = local_114;
    *(undefined1 *)(iVar5 + 0x2c) = 1;
    local_128 = local_134;
    local_124 = local_130;
    local_120 = local_12c;
    local_110 = local_11c;
    local_10c = local_118;
    local_108 = local_114;
    local_c8 = local_140;
    local_c4 = local_13c;
    local_c0 = local_138;
    LocalBoundingBox::calcRadius();
    *(undefined4 *)(iVar5 + 0x30) = *(undefined4 *)(iVar5 + 0x24);
    if (*(char *)(*(int *)(iVar5 + 8) + 0x5af) != '\0') {
      local_1a8 = *(float *)(fx::mySky + 0x30);
      local_1ac = *(float *)(fx::mySky + 0x2c);
      local_1a4 = *(float *)(fx::mySky + 0x34);
      dVar20 = (double)(local_1a4 * local_1a4 + local_1ac * local_1ac + local_1a8 * local_1a8);
      dVar10 = (double)_fabs((double)(float)(dVar20 - 1.0));
      if (1.1920929e-07 <= (float)dVar10) {
        dVar10 = (double)_fabs(dVar20);
        if (1.1920929e-07 <= (float)dVar10) {
          dVar10 = (double)_sqrt(dVar20);
          fVar6 = 1.0 / (float)dVar10;
          local_1ac = local_1ac * fVar6;
          local_1a8 = local_1a8 * fVar6;
          local_1a4 = local_1a4 * fVar6;
        }
        else {
          local_1ac = 0.0;
          local_1a8 = 0.0;
          local_1a4 = 0.0;
        }
      }
      dVar10 = (double)*(float *)(*(int *)(iVar5 + 8) + 0x5f0);
      if (DAT_009c6f40 != '\0') {
        LocalBoundingBox::calcRadius();
      }
      local_1a0 = (float)((double)(local_1ac * DAT_009c6f3c) * dVar10);
      local_19c = (float)((double)(local_1a8 * DAT_009c6f3c) * dVar10);
      local_198 = (float)((double)(local_1a4 * DAT_009c6f3c) * dVar10);
      iVar4 = *(int *)(iVar5 + 8);
      local_f8 = *(float *)(iVar5 + 100) - local_1a0;
      local_190 = *(float *)(iVar5 + 100) + local_1a0;
      fStack_f4 = *(float *)(iVar5 + 0x68) - local_19c;
      local_f0 = *(float *)(iVar5 + 0x6c) - local_198;
      fStack_ec = 1.0;
      local_18c = *(float *)(iVar5 + 0x68) + local_19c;
      local_188 = *(float *)(iVar5 + 0x6c) + local_198;
      *(ulonglong *)(iVar4 + 0x5b0) = CONCAT44(local_f8,fStack_f4);
      fStack_dc = 1.0;
      *(ulonglong *)(iVar4 + 0x5b8) = CONCAT44(local_f0,1.0);
      iVar4 = *(int *)(iVar5 + 8);
      local_e8 = 1.0 / (DAT_009c6f2c - DAT_009c6f20);
      local_184 = 1.0;
      fStack_e4 = 1.0 / (DAT_009c6f30 - DAT_009c6f24);
      local_e0 = 1.0 / (DAT_009c6f34 - DAT_009c6f28);
      *(ulonglong *)(iVar4 + 0x5e0) = CONCAT44(local_e8,fStack_e4);
      *(ulonglong *)(iVar4 + 0x5e8) = CONCAT44(local_e0,1.0);
      iVar4 = *(int *)(iVar5 + 8);
      local_d8 = local_190 * *(float *)(iVar4 + 0x5e0) -
                 *(float *)(iVar4 + 0x5b0) * *(float *)(iVar4 + 0x5e0);
      fStack_d4 = local_18c * *(float *)(iVar4 + 0x5e4) -
                  *(float *)(iVar4 + 0x5b4) * *(float *)(iVar4 + 0x5e4);
      fStack_cc = 0.0;
      local_d0 = local_188 * *(float *)(iVar4 + 0x5e8) -
                 *(float *)(iVar4 + 0x5b8) * *(float *)(iVar4 + 0x5e8);
      local_180 = CONCAT44(local_d8,fStack_d4);
      local_178 = (ulonglong)(uint)local_d0 << 0x20;
      local_104 = local_1a0;
      local_100 = local_19c;
      local_fc = local_198;
      dVar10 = (double)_sqrt((double)(local_d0 * local_d0 +
                                      local_d8 * local_d8 + fStack_d4 * fStack_d4 + 0.0));
      *(float *)(*(int *)(iVar5 + 8) + 0x5ec) = 1.0 / (float)dVar10;
    }
  }
  FUN_007a44f8();
  return;
}


