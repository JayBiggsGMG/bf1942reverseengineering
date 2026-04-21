/*
 * Program: Battlefield 1942
 * Function: dice::bf::RenderSetup::drawStats
 * Entry: 005c8484
 * Naming: semantic
 */


/* dice::bf::RenderSetup::drawStats() */

void __thiscall dice::bf::RenderSetup::drawStats(RenderSetup *this)

{
  uint uVar1;
  int *piVar5;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar6;
  uint *puVar7;
  ICompositeObject *pIVar8;
  int *piVar9;
  char cVar13;
  float *pfVar10;
  int iVar11;
  undefined4 uVar12;
  FireArms *this_00;
  ulonglong uVar14;
  double dVar15;
  ICompositeObject *local_2f0;
  float local_2ec;
  float local_2e8;
  float local_2e4;
  string asStack_2e0 [12];
  string asStack_2d4 [12];
  string asStack_2c8 [12];
  string asStack_2bc [12];
  string asStack_2b0 [12];
  string asStack_2a4 [12];
  string asStack_298 [12];
  string asStack_28c [12];
  string asStack_280 [12];
  string asStack_274 [12];
  string asStack_268 [12];
  string asStack_25c [12];
  string asStack_250 [12];
  string asStack_244 [12];
  string asStack_238 [12];
  string asStack_22c [12];
  string asStack_220 [12];
  string asStack_214 [12];
  string asStack_208 [12];
  string asStack_1fc [12];
  string asStack_1f0 [12];
  string asStack_1e4 [12];
  string asStack_1d8 [12];
  string asStack_1cc [12];
  string asStack_1c0 [12];
  string asStack_1b4 [12];
  string asStack_1a8 [12];
  string asStack_19c [12];
  string asStack_190 [12];
  string asStack_184 [12];
  string asStack_178 [12];
  float local_16c;
  float local_168;
  float local_164;
  string asStack_160 [12];
  string asStack_154 [12];
  string asStack_148 [12];
  string asStack_13c [12];
  string asStack_130 [12];
  string asStack_124 [12];
  string asStack_118 [12];
  string asStack_10c [12];
  string asStack_100 [12];
  string asStack_f4 [12];
  string asStack_e8 [12];
  string asStack_dc [12];
  string asStack_d0 [12];
  string asStack_c4 [12];
  string asStack_b8 [12];
  string asStack_ac [12];
  string asStack_a0 [12];
  string asStack_94 [12];
  string asStack_88 [12];
  string asStack_7c [12];
  undefined4 local_70;
  uint uStack_6c;
  undefined8 local_68;
  
  if ((*(char *)(setup + 0x220) != '\0') &&
     (piVar5 = (int *)(**(code **)(*ref2::rend::renderer + 8))(ref2::rend::renderer,0x7a13d),
     piVar5 != (int *)0x0)) {
    uVar2 = (**(code **)(*piVar5 + 0x5c))();
    ref2::formatString((char *)asStack_2e0,"Num Static VB\'s: %d",uVar2);
    drawText(this,0x104,0x14,asStack_2e0);
    std::string::~string(asStack_2e0);
    uVar2 = (**(code **)(*piVar5 + 0x30))(piVar5);
    ref2::formatString((char *)asStack_2d4,"Static VB size: %d",uVar2);
    drawText(this,0x104,0x1e,asStack_2d4);
    std::string::~string(asStack_2d4);
    uVar2 = (**(code **)(*piVar5 + 0x54))(piVar5);
    ref2::formatString((char *)asStack_2c8,"Num Static VertexBuff: %d",uVar2);
    drawText(this,0x104,0x28,asStack_2c8);
    std::string::~string(asStack_2c8);
    uVar2 = (**(code **)(*piVar5 + 100))(piVar5);
    ref2::formatString((char *)asStack_2bc,"Num Dynamic VB\'s: %d",uVar2);
    drawText(this,0x104,0x32,asStack_2bc);
    std::string::~string(asStack_2bc);
    uVar2 = (**(code **)(*piVar5 + 0x38))(piVar5);
    ref2::formatString((char *)asStack_2b0,"Dynamic VB size: %d",uVar2);
    drawText(this,0x104,0x3c,asStack_2b0);
    std::string::~string(asStack_2b0);
    uVar2 = (**(code **)(*piVar5 + 0x58))(piVar5);
    ref2::formatString((char *)asStack_2a4,"Num Dynamic VertexBuff : %d",uVar2);
    drawText(this,0x104,0x46,asStack_2a4);
    std::string::~string(asStack_2a4);
    uVar2 = (**(code **)(*piVar5 + 0x74))(piVar5);
    ref2::formatString((char *)asStack_298,"Num Static IndexBuff : %d",uVar2);
    drawText(this,0x104,0x50,asStack_298);
    std::string::~string(asStack_298);
    uVar2 = (**(code **)(*piVar5 + 0x78))(piVar5);
    ref2::formatString((char *)asStack_28c,"Num Dynamic IndexBuff : %d",uVar2);
    drawText(this,0x104,0x5a,asStack_28c);
    std::string::~string(asStack_28c);
    uVar2 = (**(code **)(*piVar5 + 0x14))(piVar5);
    ref2::formatString((char *)asStack_280,"Num drawCalls: %d",uVar2);
    drawText(this,0x104,100,asStack_280);
    std::string::~string(asStack_280);
    lVar3 = (**(code **)(*piVar5 + 0x14))(piVar5);
    lVar4 = (**(code **)(*piVar5 + 0x18))(piVar5);
    ref2::formatString((char *)asStack_274,"Num tris/drawCalls: %d",
                       (lVar4 + 1U & 0xffffffff) / (lVar3 + 1U & 0xffffffff));
    drawText(this,0x104,0x6e,asStack_274);
    std::string::~string(asStack_274);
    uVar2 = (**(code **)(*piVar5 + 0x18))(piVar5);
    ref2::formatString((char *)asStack_268,"Tris: %d",uVar2);
    drawText(this,400,4,asStack_268);
    std::string::~string(asStack_268);
    dVar15 = (double)ref2::WorldPref::mFrameTime;
    iVar6 = (**(code **)(*piVar5 + 0x18))(piVar5);
    uStack_6c = iVar6 + 1U ^ 0x80000000;
    local_70 = 0x43300000;
    uVar1 = (uint)((double)(float)((double)CONCAT44(0x43300000,uStack_6c) - 4503601774854144.0) /
                  dVar15);
    local_68 = (double)(longlong)(int)uVar1;
    ref2::formatString((char *)asStack_25c,"Tris/s: %dk",
                       (longlong)((int)uVar1 / 1000 + ((int)uVar1 >> 0x1f)) +
                       (ulonglong)(uVar1 >> 0x1f));
    drawText(this,500,4,asStack_25c);
    std::string::~string(asStack_25c);
    uVar2 = (**(code **)(*piVar5 + 0x24))(piVar5);
    ref2::formatString((char *)asStack_250,"Textures loaded: %d",uVar2);
    drawText(this,500,0x14,asStack_250);
    std::string::~string(asStack_250);
    iVar6 = (**(code **)(*piVar5 + 0x28))(piVar5);
    uVar1 = iVar6 + 1;
    ref2::formatString((char *)asStack_244,"Total Size of textures loaded: %dk",
                       (longlong)((int)uVar1 >> 10) +
                       (ulonglong)((int)uVar1 < 0 && (uVar1 & 0x3ff) != 0));
    drawText(this,500,0x1e,asStack_244);
    std::string::~string(asStack_244);
    iVar6 = (**(code **)(*piVar5 + 0x7c))(piVar5);
    uVar1 = iVar6 + 1;
    ref2::formatString((char *)asStack_238,"Available texture memory: %dk",
                       (longlong)((int)uVar1 >> 10) +
                       (ulonglong)((int)uVar1 < 0 && (uVar1 & 0x3ff) != 0));
    drawText(this,500,0x28,asStack_238);
    std::string::~string(asStack_238);
    uVar2 = (**(code **)(*piVar5 + 0x2c))(piVar5);
    ref2::formatString((char *)asStack_22c,"Num of texture switches: %d",uVar2);
    drawText(this,500,0x32,asStack_22c);
    std::string::~string(asStack_22c);
    uVar1 = (**(code **)(*piVar5 + 0x20))(piVar5);
    ref2::formatString((char *)asStack_220,"Size of textures loaded: %dk",
                       (longlong)((int)uVar1 >> 10) +
                       (ulonglong)((int)uVar1 < 0 && (uVar1 & 0x3ff) != 0));
    drawText(this,500,0x3c,asStack_220);
    std::string::~string(asStack_220);
  }
  uVar14 = (ulonglong)ref2::geom::Bsp::m_totalCheckedFaces;
  ref2::geom::Bsp::m_totalCheckedFaces = 0;
  ref2::formatString((char *)asStack_214,"CollFaces: %d",uVar14);
  drawText(this,100,4,asStack_214);
  std::string::~string(asStack_214);
  ref2::formatString((char *)asStack_208,"CheckObjects: %d",(ulonglong)_statCheckObjects);
  drawText(this,100,0x28,asStack_208);
  std::string::~string(asStack_208);
  ref2::formatString((char *)asStack_1fc,"CheckVecs: %d",(ulonglong)_statCheckVectors);
  drawText(this,100,0x3c,asStack_1fc);
  std::string::~string(asStack_1fc);
  ref2::formatString((char *)asStack_1f0,"Interpolation Uf:%.1f Of:%.1f phy:%.1f",
                     (ulonglong)(double)_g_underflow >> 0x20,
                     (ulonglong)(double)_g_underflow & 0xffffffff,
                     (ulonglong)(double)_g_overflow >> 0x20,
                     (ulonglong)(double)_g_overflow & 0xffffffff,
                     (ulonglong)(double)(_g_realPhyUpdateTime * 1000.0) >> 0x20,
                     (ulonglong)(double)(_g_realPhyUpdateTime * 1000.0) & 0xffffffff);
  drawText(this,100,0x50,asStack_1f0);
  std::string::~string(asStack_1f0);
  uVar14 = (ulonglong)ref2::world::Particle::mNoParticlesDebug;
  _nTotalSkinnedVers = 0;
  _statCheckVectors = 0;
  _statCheckObjects = 0;
  lVar3 = ref2::geom::ParticleSystem::getNumParticles();
  ref2::formatString((char *)asStack_1e4,"Particles: %d",uVar14 + lVar3);
  drawText(this,0x104,4,asStack_1e4);
  std::string::~string(asStack_1e4);
  iVar6 = ref2::MemoryAllocator::getMemoryInfo();
  lVar3 = (ulonglong)*(uint *)(iVar6 + 0x44) - (ulonglong)DAT_00a90088;
  uVar1 = (uint)lVar3;
  if ((int)DAT_0093f984 < (int)uVar1) {
    DAT_0093f984 = uVar1;
  }
  if ((int)uVar1 < (int)DAT_0093f988) {
    DAT_0093f988 = uVar1;
  }
  uVar14 = (ulonglong)DAT_0093f98c;
  DAT_0093f98c = (uint)(uVar14 - 1);
  if ((longlong)(uVar14 - 1) < 0) {
    DAT_0093f98c = 100;
    DAT_0093f988 = 999999;
    DAT_0093f984 = 0xffffffff;
  }
  ref2::formatString((char *)asStack_1d8,"Allocs: %d",(ulonglong)*(uint *)(iVar6 + 0x48));
  drawText(this,8,100,asStack_1d8);
  std::string::~string(asStack_1d8);
  ref2::formatString((char *)asStack_1cc,"Allocs calls: %d",(ulonglong)*(uint *)(iVar6 + 0x44));
  drawText(this,8,0x70,asStack_1cc);
  std::string::~string(asStack_1cc);
  ref2::formatString((char *)asStack_1c0,"Calls/frame: %d Max: %d Min: %d",lVar3,
                     (ulonglong)DAT_0093f984,(ulonglong)DAT_0093f988);
  drawText(this,8,0x7c,asStack_1c0);
  std::string::~string(asStack_1c0);
  puVar7 = (uint *)(**(code **)(*ref2::world::objectManager + 0x28))();
  ref2::formatString((char *)asStack_1b4,"NumObjects: %d",(ulonglong)*puVar7);
  drawText(this,8,0x88,asStack_1b4);
  std::string::~string(asStack_1b4);
  puVar7 = (uint *)(**(code **)(*ref2::world::objectManager + 0x2c))();
  ref2::formatString((char *)asStack_1a8,"NumNoCollObjects: %d",(ulonglong)*puVar7);
  drawText(this,8,0x94,asStack_1a8);
  std::string::~string(asStack_1a8);
  ref2::formatString((char *)asStack_19c,"NumFileOpens: %d",
                     (ulonglong)*(uint *)(ref2::loadStat + 0x1c));
  drawText(this,8,0xa0,asStack_19c);
  std::string::~string(asStack_19c);
  ref2::formatString((char *)asStack_190,"NumFileExists: %d",
                     (ulonglong)*(uint *)(ref2::loadStat + 0x20));
  drawText(this,8,0xac,asStack_190);
  std::string::~string(asStack_190);
  ref2::formatString((char *)asStack_184,"NumBytesRead: %d",
                     (ulonglong)*(uint *)(ref2::loadStat + 0x14));
  drawText(this,8,0xb8,asStack_184);
  std::string::~string(asStack_184);
  DAT_00a90088 = *(undefined4 *)(iVar6 + 0x44);
  uVar14 = (ulonglong)ref2::world::Particle::mNoParticlesDebug;
  lVar3 = ref2::geom::ParticleSystem::getNumParticles();
  ref2::formatString((char *)asStack_178,"Particles: %d",uVar14 + lVar3);
  drawText(this,0x104,4,asStack_178);
  std::string::~string(asStack_178);
  if (*(int *)(setup + 0x1b0) != 0) {
    piVar5 = (int *)(**(code **)(*game + 0x24))(game,**(undefined4 **)(setup + 0x1ac));
    if ((piVar5 != (int *)0x0) && (iVar6 = (**(code **)(*piVar5 + 0x3c))(), iVar6 != 0)) {
      if (DAT_00a90080 == '\0') {
        DAT_00a90070 = 0.0;
        DAT_00a90074 = 0.0;
        DAT_00a90078 = 0.0;
        DAT_00a90080 = '\x01';
      }
      piVar5 = (int *)(**(code **)(*piVar5 + 0x3c))(piVar5);
      iVar6 = (**(code **)(*piVar5 + 0x38))();
      local_2ec = *(float *)(iVar6 + 0x30) - DAT_00a90070;
      local_2e8 = *(float *)(iVar6 + 0x34) - DAT_00a90074;
      local_2e4 = *(float *)(iVar6 + 0x38) - DAT_00a90078;
      local_16c = local_2ec;
      local_168 = local_2e8;
      local_164 = local_2e4;
      if (0.0 < *(float *)(setup + 0x10c)) {
        dVar15 = (double)_sqrt((double)(local_2e4 * local_2e4 +
                                       local_2ec * local_2ec + local_2e8 * local_2e8));
        dVar15 = (double)(((float)dVar15 / *(float *)(setup + 0x10c)) * 3.6);
        ref2::formatString((char *)asStack_160,"Speed: %f",(ulonglong)dVar15 >> 0x20,
                           (ulonglong)dVar15 & 0xffffffff);
        drawText(this,500,0x15e,asStack_160);
        std::string::~string(asStack_160);
      }
      iVar6 = (**(code **)(*piVar5 + 0x38))(piVar5);
      DAT_00a90070 = *(float *)(iVar6 + 0x30);
      DAT_00a90078 = *(float *)(iVar6 + 0x38);
      DAT_00a90074 = *(float *)(iVar6 + 0x34);
      pIVar8 = (ICompositeObject *)0x0;
      local_2f0 = (ICompositeObject *)0x0;
      if (piVar5 != (int *)0x0) {
        pIVar8 = (ICompositeObject *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
      }
      getEngineFromChildsAndSiblings(pIVar8,&local_2f0);
      if (local_2f0 != (ICompositeObject *)0x0) {
        iVar6 = (**(code **)(*(int *)local_2f0 + 0x20))(local_2f0,&DAT_0000c422,&DAT_0000c422);
        ref2::formatString((char *)asStack_154,"RPM: %f",
                           (ulonglong)(double)*(float *)(iVar6 + 0xa0) >> 0x20,
                           (ulonglong)(double)*(float *)(iVar6 + 0xa0) & 0xffffffff);
        drawText(this,500,0x168,asStack_154);
        std::string::~string(asStack_154);
        ref2::formatString((char *)asStack_148,"Gear: %d",(ulonglong)*(uint *)(iVar6 + 0xbc));
        drawText(this,500,0x172,asStack_148);
        std::string::~string(asStack_148);
      }
      piVar9 = (int *)(**(code **)(*piVar5 + 0x20))(piVar5,&DAT_0000c422,&DAT_0000c422);
      cVar13 = (**(code **)(*piVar9 + 0xe0))();
      if (cVar13 != '\0') {
        pfVar10 = (float *)(**(code **)(*piVar9 + 0x78))(piVar9);
        dVar15 = (double)_sqrt((double)(pfVar10[2] * pfVar10[2] +
                                       *pfVar10 * *pfVar10 + pfVar10[1] * pfVar10[1]));
        ref2::formatString((char *)asStack_13c,"posAcceleration: %f",
                           (ulonglong)(double)(float)dVar15 >> 0x20,
                           (ulonglong)(double)(float)dVar15 & 0xffffffff);
        drawText(this,500,0x17c,asStack_13c);
        std::string::~string(asStack_13c);
        pfVar10 = (float *)(**(code **)(*piVar9 + 0x7c))(piVar9);
        dVar15 = (double)_sqrt((double)(pfVar10[2] * pfVar10[2] +
                                       *pfVar10 * *pfVar10 + pfVar10[1] * pfVar10[1]));
        ref2::formatString((char *)asStack_130,"rotAcceleration: %f",
                           (ulonglong)(double)(float)dVar15 >> 0x20,
                           (ulonglong)(double)(float)dVar15 & 0xffffffff);
        drawText(this,500,0x186,asStack_130);
        std::string::~string(asStack_130);
        pfVar10 = (float *)(**(code **)(*piVar9 + 0x38))(piVar9);
        dVar15 = (double)_sqrt((double)(pfVar10[2] * pfVar10[2] +
                                       *pfVar10 * *pfVar10 + pfVar10[1] * pfVar10[1]));
        ref2::formatString((char *)asStack_124,"posSpeed: %f",
                           (ulonglong)(double)(float)dVar15 >> 0x20,
                           (ulonglong)(double)(float)dVar15 & 0xffffffff);
        drawText(this,500,400,asStack_124);
        std::string::~string(asStack_124);
        pfVar10 = (float *)(**(code **)(*piVar9 + 0x3c))(piVar9);
        dVar15 = (double)_sqrt((double)(pfVar10[2] * pfVar10[2] +
                                       *pfVar10 * *pfVar10 + pfVar10[1] * pfVar10[1]));
        ref2::formatString((char *)asStack_118,"rotSpeed: %f",
                           (ulonglong)(double)(float)dVar15 >> 0x20,
                           (ulonglong)(double)(float)dVar15 & 0xffffffff);
        drawText(this,500,0x19a,asStack_118);
        std::string::~string(asStack_118);
      }
      if (ref2::geom::terrainBase != (int *)0x0) {
        uVar2 = (**(code **)(*ref2::geom::terrainBase + 0x4c))
                          ((double)DAT_00a90070,(double)DAT_00a90078);
        ref2::formatString((char *)asStack_10c,"Material: %u",uVar2);
        drawText(this,500,0x1a4,asStack_10c);
        std::string::~string(asStack_10c);
      }
      uVar14 = (**(code **)(*piVar5 + 0x40))(piVar5);
      ref2::formatString((char *)asStack_100,"boundingRadius: %f",uVar14 >> 0x20,uVar14 & 0xffffffff
                        );
      drawText(this,500,0x1ae,asStack_100);
      std::string::~string(asStack_100);
      iVar6 = (**(code **)(*piVar5 + 0x30))(piVar5);
      iVar11 = (**(code **)(*piVar5 + 0x30))(piVar5);
      pfVar10 = (float *)(**(code **)(*piVar5 + 0x30))(piVar5);
      ref2::formatString((char *)asStack_f4,"position: %f %f %f",(ulonglong)(double)*pfVar10 >> 0x20
                         ,(ulonglong)(double)*pfVar10 & 0xffffffff,
                         (ulonglong)(double)*(float *)(iVar11 + 4) >> 0x20,
                         (ulonglong)(double)*(float *)(iVar11 + 4) & 0xffffffff,
                         (ulonglong)(double)*(float *)(iVar6 + 8) >> 0x20,
                         (ulonglong)(double)*(float *)(iVar6 + 8) & 0xffffffff);
      drawText(this,500,0x1b8,asStack_f4);
      std::string::~string(asStack_f4);
      ref2::formatString((char *)asStack_e8,"disabledFlag: %d",(ulonglong)(uint)piVar5[1] & 1);
      drawText(this,500,0x1c2,asStack_e8);
      std::string::~string(asStack_e8);
      if (piVar5[0x1a] != 0) {
        ref2::formatString((char *)asStack_dc,"ghostActive: %d",
                           (ulonglong)*(byte *)(piVar5[0x1a] + 0xc));
        drawText(this,500,0x1cc,asStack_dc);
        std::string::~string(asStack_dc);
      }
      if (*(ShadowManager **)(this + 0xbc) != (ShadowManager *)0x0) {
        uVar2 = ref2::fx::ShadowManager::getGenerationCount(*(ShadowManager **)(this + 0xbc));
        ref2::formatString((char *)asStack_d0,"Shadow gen: %u",uVar2);
        drawText(this,500,0x1d6,asStack_d0);
        std::string::~string(asStack_d0);
        uVar2 = ref2::fx::ShadowManager::getApplyCount(*(ShadowManager **)(this + 0xbc));
        ref2::formatString((char *)asStack_c4,"Shadow app: %u",uVar2);
        drawText(this,500,0x1e0,asStack_c4);
        std::string::~string(asStack_c4);
      }
    }
    DAT_00a9006c = DAT_00a9006c + 1;
    ref2::formatString((char *)asStack_b8,"Sleeping:%f  pA:%f  pS:%f  rS:%f",
                       (ulonglong)(double)(_sleepingParents / _frames) >> 0x20,
                       (ulonglong)(double)(_sleepingParents / _frames) & 0xffffffff,
                       (ulonglong)(double)(_posAcc / _frames) >> 0x20,
                       (ulonglong)(double)(_posAcc / _frames) & 0xffffffff,
                       (ulonglong)(double)(_posSpeed / _frames) >> 0x20,
                       (ulonglong)(double)(_posSpeed / _frames) & 0xffffffff);
    drawText(this,500,0x14a,asStack_b8);
    std::string::~string(asStack_b8);
    if (200 < DAT_00a9006c) {
      _frames = 0.0;
      _sleepingChilds = 0.0;
      _sleepingParents = 0.0;
      _sleepingSingles = 0.0;
      _posAcc = 0.0;
      _posSpeed = 0.0;
      _rotSpeed = 0.0;
      DAT_00a9006c = 0;
    }
  }
  if (game != (int *)0x0) {
    piVar5 = (int *)(**(code **)(*game + 8))(game,0x1d4c1);
    if (piVar5 == (int *)0x0) {
      ref2::formatString((char *)asStack_94,"Time:  %.2f",
                         (ulonglong)(double)(float)ref2::WorldPref::mWorldTime >> 0x20,
                         (ulonglong)(double)(float)ref2::WorldPref::mWorldTime & 0xffffffff);
      drawText(this,4,0x15e,asStack_94);
      std::string::~string(asStack_94);
    }
    else {
      dVar15 = (double)(**(code **)(*piVar5 + 0x10c))();
      if (0.0 < dVar15) {
        uVar14 = (**(code **)(*piVar5 + 0x10c))(piVar5);
        ref2::formatString((char *)asStack_a0,"Time: -%.2f",uVar14 >> 0x20,uVar14 & 0xffffffff);
        drawText(this,4,0x15e,asStack_a0);
        std::string::~string(asStack_a0);
      }
      else {
        if (piVar5 != (int *)0x0) {
          piVar5 = piVar5 + -0x44;
        }
        dVar15 = ref2::WorldPref::mWorldTime;
        uVar12 = (**(code **)(*piVar5 + 0x118))();
        local_68 = (double)CONCAT44(0x43300000,uVar12);
        ref2::formatString((char *)asStack_ac,"Time:  %.2f / %.2f",
                           (ulonglong)(double)(float)dVar15 >> 0x20,
                           (ulonglong)(double)(float)dVar15 & 0xffffffff,
                           (ulonglong)(double)(float)(local_68 - 4503599627370496.0) >> 0x20,
                           (ulonglong)(double)(float)(local_68 - 4503599627370496.0) & 0xffffffff);
        drawText(this,4,0x15e,asStack_ac);
        std::string::~string(asStack_ac);
      }
    }
    uVar1 = game[5];
    uVar2 = (**(code **)(*game + 0x10c))();
    ref2::formatString((char *)asStack_88,"NrOfPlayers: %i/%i",(ulonglong)uVar1,uVar2);
    drawText(this,4,0x168,asStack_88);
    std::string::~string(asStack_88);
    if ((*(int *)(setup + 0x1b0) != 0) &&
       (iVar6 = (**(code **)(*game + 0x24))(game,**(undefined4 **)(setup + 0x1ac)), iVar6 != 0)) {
      piVar5 = (int *)(**(code **)(*game + 0x24))(game,**(undefined4 **)(setup + 0x1ac));
      piVar5 = (int *)(**(code **)(*piVar5 + 0x3c))();
      if ((piVar5 != (int *)0x0) &&
         (iVar6 = (**(code **)(*(int *)piVar5[0x13] + 0xc))(), iVar6 == 0x9493)) {
        uVar2 = (**(code **)(*piVar5 + 0x198))(piVar5);
        this_00 = (FireArms *)(**(code **)(*piVar5 + 0x104))(piVar5,uVar2);
        if ((this_00 != (FireArms *)0x0) &&
           (iVar6 = (**(code **)(**(int **)(this_00 + 0x4c) + 0xc))(), iVar6 == 0x9497)) {
          ref2::world::FireArms::getMenuCrossHairRadius(this_00);
        }
      }
    }
    ref2::formatString((char *)asStack_7c,"TBMtest1: %d TBMtest2: %d",(ulonglong)_TBMtest1,
                       (ulonglong)_TBMtest2);
    drawText(this,4,0x172,asStack_7c);
    std::string::~string(asStack_7c);
  }
  return;
}


