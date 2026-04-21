/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::ParticleSystem::addParticle
 * Entry: 0031ec84
 * Naming: semantic
 */


/* dice::ref2::geom::ParticleSystem::addParticle(dice::ref2::Vec3 const&, dice::ref2::Vec3 const&,
   float) */

void dice::ref2::geom::ParticleSystem::addParticle(Vec3 *param_1,Vec3 *param_2,float param_3)

{
  float fVar1;
  int iVar2;
  int iVar4;
  longlong lVar3;
  undefined8 in_r5;
  undefined8 extraout_f1;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  undefined8 uVar16;
  undefined4 local_a0;
  undefined1 auStack_9c [4];
  int local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  
  iVar4 = FUN_007a44b0((double)param_3,param_1);
  local_94 = *(undefined4 *)param_2;
  local_90 = *(undefined4 *)((int)param_2 + 4);
  local_8c = *(undefined4 *)((int)param_2 + 8);
  if (*(char *)(*(int *)(iVar4 + 8) + 0x27) != '\0') {
    local_94 = *(undefined4 *)(iVar4 + 0x94);
    local_90 = *(undefined4 *)(iVar4 + 0x98);
    local_8c = *(undefined4 *)(iVar4 + 0x9c);
  }
  uVar16 = extraout_f1;
  lVar3 = (**(code **)(*mMemoryPool + 0xc))(mMemoryPool,0xa4);
  if (lVar3 != 0) {
    iVar2 = *(int *)(iVar4 + 8);
    if (*(char *)(iVar2 + 0x3c) == '\0') {
      dVar5 = (double)Random::getContinuousRandom
                                ((Random *)(double)*(float *)(iVar2 + 0x34),
                                 (double)*(float *)(iVar2 + 0x38),&Rand,
                                 *(undefined4 *)(iVar2 + 0x30));
    }
    else {
      dVar5 = (double)Random::getUniform((Random *)&Rand);
      if (dVar5 <= 0.5) {
        fVar1 = -1.0;
      }
      else {
        fVar1 = 1.0;
      }
      dVar6 = (double)fVar1;
      dVar5 = (double)Random::getContinuousRandom
                                ((Random *)(double)*(float *)(iVar2 + 0x34),
                                 (double)*(float *)(iVar2 + 0x38),&Rand,
                                 *(undefined4 *)(iVar2 + 0x30));
      dVar5 = (double)(float)(dVar5 * dVar6);
    }
    iVar2 = *(int *)(iVar4 + 8);
    if (*(char *)(iVar2 + 100) == '\0') {
      dVar6 = (double)Random::getContinuousRandom
                                ((Random *)(double)*(float *)(iVar2 + 0x5c),
                                 (double)*(float *)(iVar2 + 0x60),&Rand,
                                 *(undefined4 *)(iVar2 + 0x58));
    }
    else {
      dVar6 = (double)Random::getUniform((Random *)&Rand);
      if (dVar6 <= 0.5) {
        fVar1 = -1.0;
      }
      else {
        fVar1 = 1.0;
      }
      dVar7 = (double)fVar1;
      dVar6 = (double)Random::getContinuousRandom
                                ((Random *)(double)*(float *)(iVar2 + 0x5c),
                                 (double)*(float *)(iVar2 + 0x60),&Rand,
                                 *(undefined4 *)(iVar2 + 0x58));
      dVar6 = (double)(float)(dVar6 * dVar7);
    }
    iVar2 = *(int *)(iVar4 + 8);
    if (*(char *)(iVar2 + 0x78) == '\0') {
      dVar7 = (double)Random::getContinuousRandom
                                ((Random *)(double)*(float *)(iVar2 + 0x70),
                                 (double)*(float *)(iVar2 + 0x74),&Rand,
                                 *(undefined4 *)(iVar2 + 0x6c));
    }
    else {
      dVar7 = (double)Random::getUniform((Random *)&Rand);
      if (dVar7 <= 0.5) {
        fVar1 = -1.0;
      }
      else {
        fVar1 = 1.0;
      }
      dVar8 = (double)fVar1;
      dVar7 = (double)Random::getContinuousRandom
                                ((Random *)(double)*(float *)(iVar2 + 0x70),
                                 (double)*(float *)(iVar2 + 0x74),&Rand,
                                 *(undefined4 *)(iVar2 + 0x6c));
      dVar7 = (double)(float)(dVar7 * dVar8);
    }
    iVar2 = *(int *)(iVar4 + 8);
    if (*(char *)(iVar2 + 0x618) == '\0') {
      dVar8 = (double)Random::getContinuousRandom
                                ((Random *)(double)*(float *)(iVar2 + 0x610),
                                 (double)*(float *)(iVar2 + 0x614),&Rand,
                                 *(undefined4 *)(iVar2 + 0x60c));
    }
    else {
      dVar8 = (double)Random::getUniform((Random *)&Rand);
      if (dVar8 <= 0.5) {
        fVar1 = -1.0;
      }
      else {
        fVar1 = 1.0;
      }
      dVar9 = (double)fVar1;
      dVar8 = (double)Random::getContinuousRandom
                                ((Random *)(double)*(float *)(iVar2 + 0x610),
                                 (double)*(float *)(iVar2 + 0x614),&Rand,
                                 *(undefined4 *)(iVar2 + 0x60c));
      dVar8 = (double)(float)(dVar8 * dVar9);
    }
    iVar2 = *(int *)(iVar4 + 8);
    if (*(char *)(iVar2 + 0x668) == '\0') {
      dVar9 = (double)Random::getContinuousRandom
                                ((Random *)(double)*(float *)(iVar2 + 0x660),
                                 (double)*(float *)(iVar2 + 0x664),&Rand,
                                 *(undefined4 *)(iVar2 + 0x65c));
    }
    else {
      dVar9 = (double)Random::getUniform((Random *)&Rand);
      if (dVar9 <= 0.5) {
        fVar1 = -1.0;
      }
      else {
        fVar1 = 1.0;
      }
      dVar10 = (double)fVar1;
      dVar9 = (double)Random::getContinuousRandom
                                ((Random *)(double)*(float *)(iVar2 + 0x660),
                                 (double)*(float *)(iVar2 + 0x664),&Rand,
                                 *(undefined4 *)(iVar2 + 0x65c));
      dVar9 = (double)(float)(dVar9 * dVar10);
    }
    iVar2 = *(int *)(iVar4 + 8);
    if (*(char *)(iVar2 + 0x62c) == '\0') {
      dVar10 = (double)Random::getContinuousRandom
                                 ((Random *)(double)*(float *)(iVar2 + 0x624),
                                  (double)*(float *)(iVar2 + 0x628),&Rand,
                                  *(undefined4 *)(iVar2 + 0x620));
    }
    else {
      dVar10 = (double)Random::getUniform((Random *)&Rand);
      if (dVar10 <= 0.5) {
        fVar1 = -1.0;
      }
      else {
        fVar1 = 1.0;
      }
      dVar11 = (double)fVar1;
      dVar10 = (double)Random::getContinuousRandom
                                 ((Random *)(double)*(float *)(iVar2 + 0x624),
                                  (double)*(float *)(iVar2 + 0x628),&Rand,
                                  *(undefined4 *)(iVar2 + 0x620));
      dVar10 = (double)(float)(dVar10 * dVar11);
    }
    iVar2 = *(int *)(iVar4 + 8);
    if (*(char *)(iVar2 + 0x640) == '\0') {
      dVar11 = (double)Random::getContinuousRandom
                                 ((Random *)(double)*(float *)(iVar2 + 0x638),
                                  (double)*(float *)(iVar2 + 0x63c),&Rand,
                                  *(undefined4 *)(iVar2 + 0x634));
    }
    else {
      dVar11 = (double)Random::getUniform((Random *)&Rand);
      if (dVar11 <= 0.5) {
        fVar1 = -1.0;
      }
      else {
        fVar1 = 1.0;
      }
      dVar12 = (double)fVar1;
      dVar11 = (double)Random::getContinuousRandom
                                 ((Random *)(double)*(float *)(iVar2 + 0x638),
                                  (double)*(float *)(iVar2 + 0x63c),&Rand,
                                  *(undefined4 *)(iVar2 + 0x634));
      dVar11 = (double)(float)(dVar11 * dVar12);
    }
    iVar2 = *(int *)(iVar4 + 8);
    if (*(char *)(iVar2 + 0x50) == '\0') {
      dVar12 = (double)Random::getContinuousRandom
                                 ((Random *)(double)*(float *)(iVar2 + 0x48),
                                  (double)*(float *)(iVar2 + 0x4c),&Rand,
                                  *(undefined4 *)(iVar2 + 0x44));
    }
    else {
      dVar12 = (double)Random::getUniform((Random *)&Rand);
      if (dVar12 <= 0.5) {
        fVar1 = -1.0;
      }
      else {
        fVar1 = 1.0;
      }
      dVar13 = (double)fVar1;
      dVar12 = (double)Random::getContinuousRandom
                                 ((Random *)(double)*(float *)(iVar2 + 0x48),
                                  (double)*(float *)(iVar2 + 0x4c),&Rand,
                                  *(undefined4 *)(iVar2 + 0x44));
      dVar12 = (double)(float)(dVar12 * dVar13);
    }
    iVar2 = *(int *)(iVar4 + 8);
    if (*(char *)(iVar2 + 0x654) == '\0') {
      dVar13 = (double)Random::getContinuousRandom
                                 ((Random *)(double)*(float *)(iVar2 + 0x64c),
                                  (double)*(float *)(iVar2 + 0x650),&Rand,
                                  *(undefined4 *)(iVar2 + 0x648));
    }
    else {
      dVar13 = (double)Random::getUniform((Random *)&Rand);
      if (dVar13 <= 0.5) {
        fVar1 = -1.0;
      }
      else {
        fVar1 = 1.0;
      }
      dVar14 = (double)fVar1;
      dVar13 = (double)Random::getContinuousRandom
                                 ((Random *)(double)*(float *)(iVar2 + 0x64c),
                                  (double)*(float *)(iVar2 + 0x650),&Rand,
                                  *(undefined4 *)(iVar2 + 0x648));
      dVar13 = (double)(float)(dVar13 * dVar14);
    }
    iVar2 = *(int *)(iVar4 + 8);
    if (section_000013b0.segname[iVar2 + 0x10] == '\0') {
      dVar14 = (double)Random::getContinuousRandom
                                 ((Random *)(double)*(float *)(section_000013b0.segname + iVar2 + 8)
                                  ,(double)*(float *)(section_000013b0.segname + iVar2 + 0xc),&Rand,
                                  *(undefined4 *)(section_000013b0.segname + iVar2 + 4));
    }
    else {
      dVar14 = (double)Random::getUniform((Random *)&Rand);
      if (dVar14 <= 0.5) {
        fVar1 = -1.0;
      }
      else {
        fVar1 = 1.0;
      }
      dVar15 = (double)fVar1;
      dVar14 = (double)Random::getContinuousRandom
                                 ((Random *)(double)*(float *)(section_000013b0.segname + iVar2 + 8)
                                  ,(double)*(float *)(section_000013b0.segname + iVar2 + 0xc),&Rand,
                                  *(undefined4 *)(section_000013b0.segname + iVar2 + 4));
      dVar14 = (double)(float)(dVar14 * dVar15);
    }
                    /* WARNING: Load size is inaccurate */
    Particle::Particle(*(Particle **)(iVar4 + 0x88),(double)*(Particle **)(iVar4 + 0x88) + dVar5,
                       dVar6,dVar7,dVar8,dVar9,dVar10,dVar11,dVar12,dVar13,uVar16,dVar14,
                       (double)*(float *)(iVar4 + 0xa0),lVar3,in_r5);
  }
  local_98 = iVar4 + 0x7c;
  local_a0 = (undefined4)lVar3;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
            (auStack_9c,iVar4 + 0x78,&local_98,&local_a0);
  mNumParticles = mNumParticles + 1;
  FUN_007a44fc();
  return;
}


