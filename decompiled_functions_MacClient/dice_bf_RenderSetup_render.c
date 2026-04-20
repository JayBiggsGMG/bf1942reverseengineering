/*
 * Program: Battlefield 1942
 * Function: dice::bf::RenderSetup::render
 * Entry: 005c2df0
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x005c3714) */
/* dice::bf::RenderSetup::render() */

undefined8 __thiscall dice::bf::RenderSetup::render(RenderSetup *this)

{
  int iVar1;
  undefined4 uVar2;
  IRenderView *pIVar3;
  char cVar13;
  undefined8 uVar4;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  longlong lVar5;
  undefined8 *puVar9;
  BFPlayer *pBVar10;
  uint *puVar11;
  int *piVar12;
  undefined4 uVar14;
  double dVar15;
  float local_198;
  float local_194;
  undefined4 local_190;
  Vec3 *local_18c;
  undefined4 local_188;
  undefined4 local_184;
  Vec3 *local_180;
  undefined4 local_17c;
  string asStack_178 [12];
  string asStack_16c [12];
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  uint uStack_5c;
  
  enableLoadScreen(this,0);
  cVar13 = renderBink();
  if (cVar13 == '\0') {
    if (this[0xe9] == (RenderSetup)0x0) {
      if ((setup[0x2c2] == (SoundSetup)0x0) || (setup[200] != (SoundSetup)0x0)) {
        if (DAT_0093f980 == 0x1267) {
          uVar6 = (**(code **)(*ref2::rend::renderer + 0x174))();
          DAT_0093f980 = uVar6 & 0xff;
        }
        if ((this[0x38] != (RenderSetup)0x0) &&
           (uVar6 = (**(code **)(*ref2::rend::renderer + 0x174))(), DAT_0093f980 != (uVar6 & 0xff)))
        {
          uVar6 = (**(code **)(*ref2::rend::renderer + 0x174))();
          DAT_0093f980 = uVar6 & 0xff;
          if (DAT_0093f980 == 0) {
            *(float *)(setup + 0x108) = 100.0;
          }
          else {
            *(float *)(setup + 0x108) = 60.0;
          }
        }
        if ((this[0xd9] != (RenderSetup)0x0) && (0.0 < g_physicTime)) {
          dVar15 = (double)ref2::io::System::getExactTime();
          if (g_physicTime <= (float)dVar15) {
            _g_overflow = ((float)dVar15 - g_physicTime) * 1000.0 + _g_overflow;
            _g_realPhyUpdateTime = _g_phyUpdateTime;
          }
        }
        iVar7 = (**(code **)(*ref2::rend::renderer + 0x30))();
        puVar8 = (undefined4 *)(**(code **)(*ref2::rend::renderer + 0x30))();
        (**(code **)(*ref2::rend::renderer + 0x3c))
                  (ref2::rend::renderer,0,0,*puVar8,*(undefined4 *)(iVar7 + 4));
        cVar13 = menu::SpawnInterface::shouldNotRenderWhenSpawnMenu
                           (*(SpawnInterface **)(menu::hudManager + 0x30));
        if (cVar13 == '\0') {
          uVar14 = *(undefined4 *)(this + 0xa8);
        }
        else {
          uVar14 = 0;
        }
        (**(code **)(*ref2::rend::renderer + 0x54))
                  (0x3ff0000000000000,ref2::rend::renderer,3,uVar14);
        (**(code **)(*ref2::rend::renderer + 0x4c))();
        if (this[0xe9] == (RenderSetup)0x0) {
          if ((setup[200] == (SoundSetup)0x0) && (cVar13 == '\0')) {
            ref2::rend::States::push();
            puVar9 = (undefined8 *)(**(code **)(*(int *)ref2::rend::renderView + 100))();
            iVar7 = ref2::rend::States::m_topStack;
            DAT_009ba9cd = 0;
            if (*(char *)(ref2::rend::States::m_topStack + 0x15) == '\0') {
              iVar1 = *(int *)(ref2::rend::States::m_topStack + 0x280);
              *(undefined4 *)(ref2::rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x15;
              *(int *)(iVar7 + 0x280) = iVar1 + 1;
              *(undefined1 *)(ref2::rend::States::m_topStack + 0x15) = 1;
            }
            iVar7 = ref2::rend::States::m_topStack;
            uVar4 = puVar9[1];
            *(undefined8 *)(ref2::rend::States::m_topStack + 0x304) = *puVar9;
            *(undefined8 *)(iVar7 + 0x30c) = uVar4;
            uVar4 = puVar9[3];
            *(undefined8 *)(iVar7 + 0x314) = puVar9[2];
            *(undefined8 *)(iVar7 + 0x31c) = uVar4;
            uVar4 = puVar9[5];
            *(undefined8 *)(iVar7 + 0x324) = puVar9[4];
            *(undefined8 *)(iVar7 + 0x32c) = uVar4;
            uVar4 = puVar9[7];
            *(undefined8 *)(iVar7 + 0x334) = puVar9[6];
            *(undefined8 *)(iVar7 + 0x33c) = uVar4;
            (**(code **)(*ref2::rend::States::m_device + 0x94))
                      (ref2::rend::States::m_device,3,puVar9);
            puVar9 = (undefined8 *)(**(code **)(*(int *)ref2::rend::renderView + 0x60))();
            iVar7 = ref2::rend::States::m_topStack;
            DAT_009ba9cc = 0;
            if (*(char *)(ref2::rend::States::m_topStack + 0x14) == '\0') {
              iVar1 = *(int *)(ref2::rend::States::m_topStack + 0x280);
              *(undefined4 *)(ref2::rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x14;
              *(int *)(iVar7 + 0x280) = iVar1 + 1;
              *(undefined1 *)(ref2::rend::States::m_topStack + 0x14) = 1;
            }
            iVar7 = ref2::rend::States::m_topStack;
            uVar4 = puVar9[1];
            *(undefined8 *)(ref2::rend::States::m_topStack + 0x2c4) = *puVar9;
            *(undefined8 *)(iVar7 + 0x2cc) = uVar4;
            uVar4 = puVar9[3];
            *(undefined8 *)(iVar7 + 0x2d4) = puVar9[2];
            *(undefined8 *)(iVar7 + 0x2dc) = uVar4;
            uVar4 = puVar9[5];
            *(undefined8 *)(iVar7 + 0x2e4) = puVar9[4];
            *(undefined8 *)(iVar7 + 0x2ec) = uVar4;
            uVar4 = puVar9[7];
            *(undefined8 *)(iVar7 + 0x2f4) = puVar9[6];
            *(undefined8 *)(iVar7 + 0x2fc) = uVar4;
            (**(code **)(*ref2::rend::States::m_device + 0x94))
                      (ref2::rend::States::m_device,2,puVar9);
            DAT_009b1e8c = *(float *)(this + 0xb8);
            dVar15 = (double)DAT_009b1e8c;
            DAT_009baa25 = 0;
            (**(code **)(*ref2::rend::States::m_device + 0xfc))
                      (ref2::rend::States::m_device,0,0x13,DAT_009b1e8c);
            iVar7 = ref2::rend::States::m_topStack;
            if (*(char *)(ref2::rend::States::m_topStack + 0x6d) == '\0') {
              iVar1 = *(int *)(ref2::rend::States::m_topStack + 0x280);
              *(undefined4 *)(ref2::rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x6d;
              *(int *)(iVar7 + 0x280) = iVar1 + 1;
              *(undefined1 *)(ref2::rend::States::m_topStack + 0x6d) = 1;
            }
            *(float *)(ref2::rend::States::m_topStack + 0x7e4) = (float)dVar15;
            DAT_009b1e90 = *(float *)(this + 0xb8);
            dVar15 = (double)DAT_009b1e90;
            DAT_009baa26 = 0;
            (**(code **)(*ref2::rend::States::m_device + 0xfc))
                      (ref2::rend::States::m_device,1,0x13,DAT_009b1e90);
            iVar7 = ref2::rend::States::m_topStack;
            if (*(char *)(ref2::rend::States::m_topStack + 0x6e) == '\0') {
              iVar1 = *(int *)(ref2::rend::States::m_topStack + 0x280);
              *(undefined4 *)(ref2::rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x6e;
              *(int *)(iVar7 + 0x280) = iVar1 + 1;
              *(undefined1 *)(ref2::rend::States::m_topStack + 0x6e) = 1;
            }
            *(float *)(ref2::rend::States::m_topStack + 0x7e8) = (float)dVar15;
            DAT_009b1e94 = *(float *)(this + 0xb8);
            dVar15 = (double)DAT_009b1e94;
            DAT_009baa27 = 0;
            (**(code **)(*ref2::rend::States::m_device + 0xfc))
                      (ref2::rend::States::m_device,2,0x13,DAT_009b1e94);
            iVar7 = ref2::rend::States::m_topStack;
            if (*(char *)(ref2::rend::States::m_topStack + 0x6f) == '\0') {
              iVar1 = *(int *)(ref2::rend::States::m_topStack + 0x280);
              *(undefined4 *)(ref2::rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x6f;
              *(int *)(iVar7 + 0x280) = iVar1 + 1;
              *(undefined1 *)(ref2::rend::States::m_topStack + 0x6f) = 1;
            }
            *(float *)(ref2::rend::States::m_topStack + 0x7ec) = (float)dVar15;
            DAT_009b1e98 = *(float *)(this + 0xb8);
            dVar15 = (double)DAT_009b1e98;
            DAT_009baa28 = 0;
            (**(code **)(*ref2::rend::States::m_device + 0xfc))
                      (ref2::rend::States::m_device,3,0x13,DAT_009b1e98);
            iVar7 = ref2::rend::States::m_topStack;
            if (*(char *)(ref2::rend::States::m_topStack + 0x70) == '\0') {
              iVar1 = *(int *)(ref2::rend::States::m_topStack + 0x280);
              *(undefined4 *)(ref2::rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x70;
              *(int *)(iVar7 + 0x280) = iVar1 + 1;
              *(undefined1 *)(ref2::rend::States::m_topStack + 0x70) = 1;
            }
            *(float *)(ref2::rend::States::m_topStack + 0x7f0) = (float)dVar15;
            if (this[0xe1] != (RenderSetup)0x0) {
              DAT_009ba9cf = 0;
              DAT_009b1fc4 = 2;
              (**(code **)(*ref2::rend::States::m_device + 200))(ref2::rend::States::m_device,8,2);
              iVar7 = ref2::rend::States::m_topStack;
              if (*(char *)(ref2::rend::States::m_topStack + 0x17) == '\0') {
                iVar1 = *(int *)(ref2::rend::States::m_topStack + 0x280);
                *(undefined4 *)(ref2::rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x17;
                *(int *)(iVar7 + 0x280) = iVar1 + 1;
                *(undefined1 *)(ref2::rend::States::m_topStack + 0x17) = 1;
              }
              *(undefined4 *)(ref2::rend::States::m_topStack + 0x91c) = 2;
            }
            pIVar3 = ref2::rend::renderView;
            if (ref2::tool::TerrainEditor::mIsActive == '\0') {
              renderPlayers((IRenderView *)this,ref2::rend::renderView);
            }
            else {
              renderTerrainEditor((IRenderView *)this,ref2::rend::renderView);
            }
            ref2::rend::States::setFogEnable(0);
            pBVar10 = (BFPlayer *)0x0;
            if (*(int *)(setup + 0x1b0) != 0) {
              pBVar10 = (BFPlayer *)
                        (**(code **)(*game + 0x24))(game,**(undefined4 **)(setup + 0x1ac));
            }
            ref2::tool::ToolHandler::drawActiveTools
                      ((ToolHandler *)&ref2::tool::toolHandler,pBVar10,*(uint *)(setup + 0x1b0),
                       *(IFont **)(this + 8));
            (**(code **)(*ref2::world::portalManager + 0x40))();
            SoundSetup::drawSoundObjects(setup);
            puVar9 = (undefined8 *)(**(code **)(*(int *)ref2::rend::renderView + 0x5c))();
            local_160 = *puVar9;
            local_158 = puVar9[1];
            local_150 = puVar9[2];
            local_148 = puVar9[3];
            local_140 = puVar9[4];
            local_138 = puVar9[5];
            local_130 = puVar9[6];
            local_128 = puVar9[7];
            ref2::rend::States::pop();
            lVar5 = (**(code **)(*ref2::world::playerManager + 0x20))();
            if (lVar5 != 0) {
              if (*(Nametags **)(setup + 0x100) != (Nametags *)0x0) {
                Nametags::draw(*(Nametags **)(setup + 0x100),(BFPlayer *)lVar5,*(IFont **)(this + 8)
                               ,ref2::rend::renderView);
              }
              if (((setup[200] == (SoundSetup)0x0) && (setup[0xca] != (SoundSetup)0x0)) &&
                 (*(int *)(setup + 0xc4) != 0)) {
                iVar7 = (**(code **)(*(int *)ref2::rend::renderView + 0x5c))();
                local_184 = *(undefined4 *)(iVar7 + 0x20);
                local_180 = *(Vec3 **)(iVar7 + 0x24);
                local_17c = *(undefined4 *)(iVar7 + 0x28);
                local_60 = 0x43300000;
                uStack_5c = *(uint *)(setup + 0x240) ^ 0x80000000;
                BfMenu::updateHud(*(float *)(setup + 0x10c),
                                  (float)((double)CONCAT44(0x43300000,uStack_5c) -
                                         4503601774854144.0),*(BFPlayer **)(setup + 0xc4),local_180)
                ;
              }
            }
            ref2::rend::renderView = pIVar3;
            iVar7 = (**(code **)(*ref2::rend::renderer + 0x30))();
            puVar8 = (undefined4 *)(**(code **)(*ref2::rend::renderer + 0x30))();
            (**(code **)(*ref2::rend::renderer + 0x3c))
                      (ref2::rend::renderer,0,0,*puVar8,*(undefined4 *)(iVar7 + 4));
            if ((setup[0xca] != (SoundSetup)0x0) && (*(IFont **)(setup + 0xc4) != (IFont *)0x0)) {
              if (this[0x122] == (RenderSetup)0x0) {
                BfMenu::paint(*(IFont **)(setup + 0xc4));
              }
              else {
                iVar7 = (**(code **)(*ref2::rend::renderer + 0x30))();
                puVar11 = (uint *)(**(code **)(*ref2::rend::renderer + 0x30))();
                uVar6 = *puVar11;
                puVar11 = (uint *)(**(code **)(*ref2::rend::renderer + 0x30))();
                (**(code **)(*ref2::rend::renderer + 0x3c))
                          (ref2::rend::renderer,(ulonglong)*puVar11 / 3,0,(ulonglong)uVar6 / 3,
                           *(undefined4 *)(iVar7 + 4));
                BfMenu::paint(*(IFont **)(setup + 0xc4));
                iVar7 = (**(code **)(*ref2::rend::renderer + 0x30))();
                puVar8 = (undefined4 *)(**(code **)(*ref2::rend::renderer + 0x30))();
                (**(code **)(*ref2::rend::renderer + 0x3c))
                          (ref2::rend::renderer,0,0,*puVar8,*(undefined4 *)(iVar7 + 4));
              }
            }
            cVar13 = Setup::getConsoleOverlay((Setup *)setup);
            if ((cVar13 == '\0') || (this[0xe3] == (RenderSetup)0x0)) {
              if (ref2::profiler != 0) {
                ref2::Profiler::drawGraph();
              }
              if (setup[0x226] == (SoundSetup)0x0) {
                if (setup[0x224] != (SoundSetup)0x0) {
                  drawFPS();
                }
              }
              else {
                drawStats(this);
                drawFPS();
              }
              if (((setup[0x223] != (SoundSetup)0x0) || (this[0x120] != (RenderSetup)0x0)) ||
                 (this[0x121] != (RenderSetup)0x0)) {
                puVar9 = (undefined8 *)(**(code **)(*(int *)ref2::rend::renderView + 0x5c))();
                local_120 = *puVar9;
                local_118 = puVar9[1];
                local_110 = puVar9[2];
                local_108 = puVar9[3];
                local_100 = puVar9[4];
                local_f8 = puVar9[5];
                local_f0 = puVar9[6];
                local_e8 = puVar9[7];
                (**(code **)(*(int *)ref2::rend::renderView + 0x58))
                          (ref2::rend::renderView,&local_160);
                ref2::rend::States::push();
                puVar9 = (undefined8 *)(**(code **)(*(int *)ref2::rend::renderView + 100))();
                iVar7 = ref2::rend::States::m_topStack;
                DAT_009ba9cd = 0;
                if (*(char *)(ref2::rend::States::m_topStack + 0x15) == '\0') {
                  iVar1 = *(int *)(ref2::rend::States::m_topStack + 0x280);
                  *(undefined4 *)(ref2::rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x15;
                  *(int *)(iVar7 + 0x280) = iVar1 + 1;
                  *(undefined1 *)(ref2::rend::States::m_topStack + 0x15) = 1;
                }
                iVar7 = ref2::rend::States::m_topStack;
                uVar4 = puVar9[1];
                *(undefined8 *)(ref2::rend::States::m_topStack + 0x304) = *puVar9;
                *(undefined8 *)(iVar7 + 0x30c) = uVar4;
                uVar4 = puVar9[3];
                *(undefined8 *)(iVar7 + 0x314) = puVar9[2];
                *(undefined8 *)(iVar7 + 0x31c) = uVar4;
                uVar4 = puVar9[5];
                *(undefined8 *)(iVar7 + 0x324) = puVar9[4];
                *(undefined8 *)(iVar7 + 0x32c) = uVar4;
                uVar4 = puVar9[7];
                *(undefined8 *)(iVar7 + 0x334) = puVar9[6];
                *(undefined8 *)(iVar7 + 0x33c) = uVar4;
                (**(code **)(*ref2::rend::States::m_device + 0x94))
                          (ref2::rend::States::m_device,3,puVar9);
                puVar9 = (undefined8 *)(**(code **)(*(int *)ref2::rend::renderView + 0x60))();
                iVar7 = ref2::rend::States::m_topStack;
                DAT_009ba9cc = 0;
                if (*(char *)(ref2::rend::States::m_topStack + 0x14) == '\0') {
                  iVar1 = *(int *)(ref2::rend::States::m_topStack + 0x280);
                  *(undefined4 *)(ref2::rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x14;
                  *(int *)(iVar7 + 0x280) = iVar1 + 1;
                  *(undefined1 *)(ref2::rend::States::m_topStack + 0x14) = 1;
                }
                iVar7 = ref2::rend::States::m_topStack;
                uVar4 = puVar9[1];
                *(undefined8 *)(ref2::rend::States::m_topStack + 0x2c4) = *puVar9;
                *(undefined8 *)(iVar7 + 0x2cc) = uVar4;
                uVar4 = puVar9[3];
                *(undefined8 *)(iVar7 + 0x2d4) = puVar9[2];
                *(undefined8 *)(iVar7 + 0x2dc) = uVar4;
                uVar4 = puVar9[5];
                *(undefined8 *)(iVar7 + 0x2e4) = puVar9[4];
                *(undefined8 *)(iVar7 + 0x2ec) = uVar4;
                uVar4 = puVar9[7];
                *(undefined8 *)(iVar7 + 0x2f4) = puVar9[6];
                *(undefined8 *)(iVar7 + 0x2fc) = uVar4;
                (**(code **)(*ref2::rend::States::m_device + 0x94))
                          (ref2::rend::States::m_device,2,puVar9);
                puVar9 = (undefined8 *)(**(code **)(*(int *)ref2::rend::renderView + 0x5c))();
                iVar7 = ref2::rend::States::m_topStack;
                DAT_009ba9cb = 0;
                if (*(char *)(ref2::rend::States::m_topStack + 0x13) == '\0') {
                  iVar1 = *(int *)(ref2::rend::States::m_topStack + 0x280);
                  *(undefined4 *)(ref2::rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x13;
                  *(int *)(iVar7 + 0x280) = iVar1 + 1;
                  *(undefined1 *)(ref2::rend::States::m_topStack + 0x13) = 1;
                }
                iVar7 = ref2::rend::States::m_topStack;
                uVar4 = puVar9[1];
                *(undefined8 *)(ref2::rend::States::m_topStack + 0x284) = *puVar9;
                *(undefined8 *)(iVar7 + 0x28c) = uVar4;
                uVar4 = puVar9[3];
                *(undefined8 *)(iVar7 + 0x294) = puVar9[2];
                *(undefined8 *)(iVar7 + 0x29c) = uVar4;
                uVar4 = puVar9[5];
                *(undefined8 *)(iVar7 + 0x2a4) = puVar9[4];
                *(undefined8 *)(iVar7 + 0x2ac) = uVar4;
                uVar4 = puVar9[7];
                *(undefined8 *)(iVar7 + 0x2b4) = puVar9[6];
                *(undefined8 *)(iVar7 + 700) = uVar4;
                (**(code **)(*ref2::rend::States::m_device + 0x94))
                          (ref2::rend::States::m_device,0x100,puVar9);
                drawNetworkStats();
                ref2::rend::States::pop();
                (**(code **)(*(int *)ref2::rend::renderView + 0x58))
                          (ref2::rend::renderView,&local_120);
              }
              SoundSetup::drawSoundInfo(setup);
              if (((setup[0x2c0] != (SoundSetup)0x0) || (setup[0x2c1] != (SoundSetup)0x0)) ||
                 ((setup[0xe4] != (SoundSetup)0x0 && (ai::IAIMain::instance != (int *)0x0)))) {
                puVar9 = (undefined8 *)(**(code **)(*(int *)ref2::rend::renderView + 0x5c))();
                local_e0 = *puVar9;
                local_d8 = puVar9[1];
                local_d0 = puVar9[2];
                local_c8 = puVar9[3];
                local_c0 = puVar9[4];
                local_b8 = puVar9[5];
                local_b0 = puVar9[6];
                local_a8 = puVar9[7];
                (**(code **)(*(int *)ref2::rend::renderView + 0x58))
                          (ref2::rend::renderView,&local_160);
                ref2::rend::States::push();
                puVar9 = (undefined8 *)(**(code **)(*(int *)ref2::rend::renderView + 100))();
                iVar7 = ref2::rend::States::m_topStack;
                DAT_009ba9cd = 0;
                if (*(char *)(ref2::rend::States::m_topStack + 0x15) == '\0') {
                  iVar1 = *(int *)(ref2::rend::States::m_topStack + 0x280);
                  *(undefined4 *)(ref2::rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x15;
                  *(int *)(iVar7 + 0x280) = iVar1 + 1;
                  *(undefined1 *)(ref2::rend::States::m_topStack + 0x15) = 1;
                }
                iVar7 = ref2::rend::States::m_topStack;
                uVar4 = puVar9[1];
                *(undefined8 *)(ref2::rend::States::m_topStack + 0x304) = *puVar9;
                *(undefined8 *)(iVar7 + 0x30c) = uVar4;
                uVar4 = puVar9[3];
                *(undefined8 *)(iVar7 + 0x314) = puVar9[2];
                *(undefined8 *)(iVar7 + 0x31c) = uVar4;
                uVar4 = puVar9[5];
                *(undefined8 *)(iVar7 + 0x324) = puVar9[4];
                *(undefined8 *)(iVar7 + 0x32c) = uVar4;
                uVar4 = puVar9[7];
                *(undefined8 *)(iVar7 + 0x334) = puVar9[6];
                *(undefined8 *)(iVar7 + 0x33c) = uVar4;
                (**(code **)(*ref2::rend::States::m_device + 0x94))
                          (ref2::rend::States::m_device,3,puVar9);
                puVar9 = (undefined8 *)(**(code **)(*(int *)ref2::rend::renderView + 0x60))();
                iVar7 = ref2::rend::States::m_topStack;
                DAT_009ba9cc = 0;
                if (*(char *)(ref2::rend::States::m_topStack + 0x14) == '\0') {
                  iVar1 = *(int *)(ref2::rend::States::m_topStack + 0x280);
                  *(undefined4 *)(ref2::rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x14;
                  *(int *)(iVar7 + 0x280) = iVar1 + 1;
                  *(undefined1 *)(ref2::rend::States::m_topStack + 0x14) = 1;
                }
                iVar7 = ref2::rend::States::m_topStack;
                uVar4 = puVar9[1];
                *(undefined8 *)(ref2::rend::States::m_topStack + 0x2c4) = *puVar9;
                *(undefined8 *)(iVar7 + 0x2cc) = uVar4;
                uVar4 = puVar9[3];
                *(undefined8 *)(iVar7 + 0x2d4) = puVar9[2];
                *(undefined8 *)(iVar7 + 0x2dc) = uVar4;
                uVar4 = puVar9[5];
                *(undefined8 *)(iVar7 + 0x2e4) = puVar9[4];
                *(undefined8 *)(iVar7 + 0x2ec) = uVar4;
                uVar4 = puVar9[7];
                *(undefined8 *)(iVar7 + 0x2f4) = puVar9[6];
                *(undefined8 *)(iVar7 + 0x2fc) = uVar4;
                (**(code **)(*ref2::rend::States::m_device + 0x94))
                          (ref2::rend::States::m_device,2,puVar9);
                puVar9 = (undefined8 *)(**(code **)(*(int *)ref2::rend::renderView + 0x5c))();
                iVar7 = ref2::rend::States::m_topStack;
                DAT_009ba9cb = 0;
                if (*(char *)(ref2::rend::States::m_topStack + 0x13) == '\0') {
                  iVar1 = *(int *)(ref2::rend::States::m_topStack + 0x280);
                  *(undefined4 *)(ref2::rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x13;
                  *(int *)(iVar7 + 0x280) = iVar1 + 1;
                  *(undefined1 *)(ref2::rend::States::m_topStack + 0x13) = 1;
                }
                iVar7 = ref2::rend::States::m_topStack;
                uVar4 = puVar9[1];
                *(undefined8 *)(ref2::rend::States::m_topStack + 0x284) = *puVar9;
                *(undefined8 *)(iVar7 + 0x28c) = uVar4;
                uVar4 = puVar9[3];
                *(undefined8 *)(iVar7 + 0x294) = puVar9[2];
                *(undefined8 *)(iVar7 + 0x29c) = uVar4;
                uVar4 = puVar9[5];
                *(undefined8 *)(iVar7 + 0x2a4) = puVar9[4];
                *(undefined8 *)(iVar7 + 0x2ac) = uVar4;
                uVar4 = puVar9[7];
                *(undefined8 *)(iVar7 + 0x2b4) = puVar9[6];
                *(undefined8 *)(iVar7 + 700) = uVar4;
                (**(code **)(*ref2::rend::States::m_device + 0x94))
                          (ref2::rend::States::m_device,0x100,puVar9);
                if (setup[0x2c0] != (SoundSetup)0x0) {
                  drawAIPathfindingDebugging(this);
                }
                if (setup[0x2c1] != (SoundSetup)0x0) {
                  drawAISensingDebugging(this);
                }
                if ((setup[0xe4] != (SoundSetup)0x0) && (ai::IAIMain::instance != (int *)0x0)) {
                  (**(code **)(*ai::IAIMain::instance + 0x3c))
                            (ai::IAIMain::instance,*(undefined4 *)(this + 8),
                             *(undefined4 *)(this + 4));
                }
                ref2::rend::States::pop();
                (**(code **)(*(int *)ref2::rend::renderView + 0x58))
                          (ref2::rend::renderView,&local_e0);
              }
              if ((game != (int *)0x0) &&
                 (piVar12 = (int *)(**(code **)(*game + 8))(game,0x1d4c1), piVar12 != (int *)0x0)) {
                puVar9 = (undefined8 *)(**(code **)(*(int *)ref2::rend::renderView + 0x5c))();
                local_a0 = *puVar9;
                local_98 = puVar9[1];
                local_90 = puVar9[2];
                local_88 = puVar9[3];
                local_80 = puVar9[4];
                local_78 = puVar9[5];
                local_70 = puVar9[6];
                local_68 = puVar9[7];
                (**(code **)(*(int *)ref2::rend::renderView + 0x58))
                          (ref2::rend::renderView,&local_160);
                ref2::rend::States::push();
                puVar9 = (undefined8 *)(**(code **)(*(int *)ref2::rend::renderView + 100))();
                iVar7 = ref2::rend::States::m_topStack;
                DAT_009ba9cd = 0;
                if (*(char *)(ref2::rend::States::m_topStack + 0x15) == '\0') {
                  iVar1 = *(int *)(ref2::rend::States::m_topStack + 0x280);
                  *(undefined4 *)(ref2::rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x15;
                  *(int *)(iVar7 + 0x280) = iVar1 + 1;
                  *(undefined1 *)(ref2::rend::States::m_topStack + 0x15) = 1;
                }
                iVar7 = ref2::rend::States::m_topStack;
                uVar4 = puVar9[1];
                *(undefined8 *)(ref2::rend::States::m_topStack + 0x304) = *puVar9;
                *(undefined8 *)(iVar7 + 0x30c) = uVar4;
                uVar4 = puVar9[3];
                *(undefined8 *)(iVar7 + 0x314) = puVar9[2];
                *(undefined8 *)(iVar7 + 0x31c) = uVar4;
                uVar4 = puVar9[5];
                *(undefined8 *)(iVar7 + 0x324) = puVar9[4];
                *(undefined8 *)(iVar7 + 0x32c) = uVar4;
                uVar4 = puVar9[7];
                *(undefined8 *)(iVar7 + 0x334) = puVar9[6];
                *(undefined8 *)(iVar7 + 0x33c) = uVar4;
                (**(code **)(*ref2::rend::States::m_device + 0x94))
                          (ref2::rend::States::m_device,3,puVar9);
                puVar9 = (undefined8 *)(**(code **)(*(int *)ref2::rend::renderView + 0x60))();
                iVar7 = ref2::rend::States::m_topStack;
                DAT_009ba9cc = 0;
                if (*(char *)(ref2::rend::States::m_topStack + 0x14) == '\0') {
                  iVar1 = *(int *)(ref2::rend::States::m_topStack + 0x280);
                  *(undefined4 *)(ref2::rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x14;
                  *(int *)(iVar7 + 0x280) = iVar1 + 1;
                  *(undefined1 *)(ref2::rend::States::m_topStack + 0x14) = 1;
                }
                iVar7 = ref2::rend::States::m_topStack;
                uVar4 = puVar9[1];
                *(undefined8 *)(ref2::rend::States::m_topStack + 0x2c4) = *puVar9;
                *(undefined8 *)(iVar7 + 0x2cc) = uVar4;
                uVar4 = puVar9[3];
                *(undefined8 *)(iVar7 + 0x2d4) = puVar9[2];
                *(undefined8 *)(iVar7 + 0x2dc) = uVar4;
                uVar4 = puVar9[5];
                *(undefined8 *)(iVar7 + 0x2e4) = puVar9[4];
                *(undefined8 *)(iVar7 + 0x2ec) = uVar4;
                uVar4 = puVar9[7];
                *(undefined8 *)(iVar7 + 0x2f4) = puVar9[6];
                *(undefined8 *)(iVar7 + 0x2fc) = uVar4;
                (**(code **)(*ref2::rend::States::m_device + 0x94))
                          (ref2::rend::States::m_device,2,puVar9);
                puVar9 = (undefined8 *)(**(code **)(*(int *)ref2::rend::renderView + 0x5c))();
                iVar7 = ref2::rend::States::m_topStack;
                DAT_009ba9cb = 0;
                if (*(char *)(ref2::rend::States::m_topStack + 0x13) == '\0') {
                  iVar1 = *(int *)(ref2::rend::States::m_topStack + 0x280);
                  *(undefined4 *)(ref2::rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x13;
                  *(int *)(iVar7 + 0x280) = iVar1 + 1;
                  *(undefined1 *)(ref2::rend::States::m_topStack + 0x13) = 1;
                }
                iVar7 = ref2::rend::States::m_topStack;
                uVar4 = puVar9[1];
                *(undefined8 *)(ref2::rend::States::m_topStack + 0x284) = *puVar9;
                *(undefined8 *)(iVar7 + 0x28c) = uVar4;
                uVar4 = puVar9[3];
                *(undefined8 *)(iVar7 + 0x294) = puVar9[2];
                *(undefined8 *)(iVar7 + 0x29c) = uVar4;
                uVar4 = puVar9[5];
                *(undefined8 *)(iVar7 + 0x2a4) = puVar9[4];
                *(undefined8 *)(iVar7 + 0x2ac) = uVar4;
                uVar4 = puVar9[7];
                *(undefined8 *)(iVar7 + 0x2b4) = puVar9[6];
                *(undefined8 *)(iVar7 + 700) = uVar4;
                (**(code **)(*ref2::rend::States::m_device + 0x94))
                          (ref2::rend::States::m_device,0x100,puVar9);
                (**(code **)(*piVar12 + 0x2e0))(piVar12);
                ref2::rend::States::pop();
                (**(code **)(*(int *)ref2::rend::renderView + 0x58))
                          (ref2::rend::renderView,&local_a0);
              }
            }
            else {
              drawConsole(this);
            }
            drawTerrainEditor(this);
            if ((((*(int *)(this + 0x40) != 0) && (setup[0xca] != (SoundSetup)0x0)) &&
                (*(int *)(setup + 0x1b0) != 0)) &&
               ((iVar7 = (**(code **)(*game + 0x24))(game,**(undefined4 **)(setup + 0x1ac)),
                iVar7 != 0 && (*(char *)(iVar7 + 0x89) == '\0')))) {
              std::string::string(asStack_178,"ObjectEditor");
              cVar13 = ref2::tool::ToolHandler::isToolActive(&ref2::tool::toolHandler,asStack_178);
              std::string::~string(asStack_178);
              if (cVar13 == '\0') {
                local_198 = 1.0;
                local_194 = 1.0;
                ref2::rend::OverlayTexture::setSize
                          (*(OverlayTexture **)(this + 0x40),(Vec2 *)&local_198);
                ref2::rend::OverlayTexture::setBlendingAlpha(*(OverlayTexture **)(this + 0x40),0.75)
                ;
                ref2::rend::OverlayTexture::draw(*(OverlayTexture **)(this + 0x40));
              }
            }
          }
          else {
            if (*(IFont **)(setup + 0xc4) != (IFont *)0x0) {
              BfMenu::paint(*(IFont **)(setup + 0xc4));
            }
            if ((cVar13 != '\0') &&
               (lVar5 = (**(code **)(*ref2::world::playerManager + 0x20))(), lVar5 != 0)) {
              iVar7 = (**(code **)(*(int *)ref2::rend::renderView + 0x5c))();
              local_190 = *(undefined4 *)(iVar7 + 0x20);
              local_18c = *(Vec3 **)(iVar7 + 0x24);
              local_188 = *(undefined4 *)(iVar7 + 0x28);
              local_60 = 0x43300000;
              uStack_5c = *(uint *)(setup + 0x240) ^ 0x80000000;
              BfMenu::updateHud(*(float *)(setup + 0x10c),
                                (float)((double)CONCAT44(0x43300000,uStack_5c) - 4503601774854144.0)
                                ,*(BFPlayer **)(setup + 0xc4),local_18c);
              menu::Controls::setMenuMouse(*(Controls **)(menu::menuManager + 0x18));
            }
          }
          (**(code **)(*ref2::rend::renderer + 0x50))();
          if (this[0xe8] != (RenderSetup)0x0) {
            puVar8 = (undefined4 *)(**(code **)(*ref2::rend::renderer + 0x30))();
            uVar14 = *puVar8;
            uVar2 = puVar8[1];
            piVar12 = (int *)(**(code **)(*ref2::rend::renderer + 8))(ref2::rend::renderer,1100000);
            if (piVar12 != (int *)0x0) {
              std::string::string(asStack_16c,"");
              uVar4 = (**(code **)(*piVar12 + 0x1cc))(piVar12);
              piVar12 = (int *)(**(code **)(*ref2::rend::renderer + 0xb4))
                                         (ref2::rend::renderer,uVar14,uVar2,1,uVar4,0x44,asStack_16c
                                          ,0);
              std::string::~string(asStack_16c);
              if (piVar12 != (int *)0x0) {
                ASL::ScreenShotToDisk(0,0,0,1);
                (**(code **)(*piVar12 + 4))();
              }
            }
            this[0xe8] = (RenderSetup)0x0;
          }
          Setup::handleInGameWinMessages((Setup *)setup);
          if (this[0xe9] == (RenderSetup)0x0) {
            (**(code **)(*ref2::rend::renderer + 0x60))();
          }
          uVar4 = 1;
        }
        else {
          uVar4 = 0;
        }
      }
      else {
        uVar4 = 1;
      }
    }
    else {
      uVar4 = 1;
    }
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}


