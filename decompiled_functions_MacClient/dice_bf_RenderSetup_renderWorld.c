/*
 * Program: Battlefield 1942
 * Function: dice::bf::RenderSetup::renderWorld
 * Entry: 005c572c
 * Naming: semantic
 */


/* dice::bf::RenderSetup::renderWorld(dice::bf::BFPlayer*, dice::ref2::rend::IRenderView*, __bool8&)
    */

void dice::bf::RenderSetup::renderWorld(BFPlayer *param_1,IRenderView *param_2,__bool8 *param_3)

{
  int *piVar1;
  float fVar2;
  char cVar17;
  int iVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  undefined8 uVar3;
  undefined4 *puVar13;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ICompositeObject *pIVar14;
  int *piVar15;
  longlong lVar7;
  undefined8 *puVar16;
  ulonglong uVar18;
  undefined4 uVar19;
  int *piVar20;
  double dVar21;
  double dVar22;
  ObjectFlagPredicator aOStack_388 [8];
  float local_380;
  float local_37c;
  float local_378;
  float local_374;
  float local_370;
  float local_36c;
  float local_368;
  float local_364;
  float local_360;
  string asStack_35c [12];
  string asStack_350 [12];
  string asStack_344 [12];
  float local_338;
  float local_334;
  float local_330;
  float local_32c;
  float local_328;
  float local_324;
  undefined8 local_320;
  undefined8 local_318;
  undefined8 local_310;
  undefined8 local_308;
  undefined8 local_300;
  undefined8 local_2f8;
  undefined8 local_2f0;
  undefined8 local_2e8;
  undefined4 local_2e0;
  undefined1 auStack_2dc [16];
  undefined1 auStack_2cc [16];
  undefined1 auStack_2bc [16];
  undefined1 auStack_2ac [12];
  undefined1 auStack_2a0 [12];
  undefined4 local_294;
  undefined4 local_290;
  undefined4 local_28c;
  undefined4 local_288;
  undefined4 local_284;
  undefined4 local_280;
  undefined4 local_27c;
  undefined4 local_278;
  undefined1 auStack_274 [16];
  undefined1 auStack_264 [16];
  undefined1 auStack_254 [16];
  undefined1 auStack_244 [12];
  undefined1 auStack_238 [12];
  undefined4 local_22c;
  undefined4 local_228;
  undefined4 local_224;
  undefined4 local_220;
  undefined4 local_21c;
  undefined4 local_218;
  undefined4 local_214;
  undefined4 local_210;
  undefined1 auStack_20c [16];
  undefined1 auStack_1fc [16];
  undefined1 auStack_1ec [16];
  undefined1 auStack_1dc [12];
  undefined1 auStack_1d0 [12];
  undefined4 local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  Debug aDStack_1a8 [32];
  ostream aoStack_188 [120];
  Debug aDStack_110 [32];
  ostream aoStack_f0 [120];
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  
  ref2::rend::renderView = *(IRenderView **)(param_2 + 0x74);
  uVar18 = ZEXT48(&ref2::world::objectManager);
  local_78 = 0x43300000;
  local_70 = 0x43300000;
  if (*param_1 != (BFPlayer)0x0) {
    calculateWorldBorderFog((RenderSetup *)param_1,ref2::rend::renderView);
  }
  cVar17 = (**(code **)(*(int *)ref2::rend::renderView + 0x78))();
  if (cVar17 == '\0') {
    (**(code **)(*(int *)param_3 + 0x18))(param_3);
    (**(code **)(*(int *)ref2::rend::renderView + 0x14))();
  }
  iVar8 = (**(code **)(*(int *)ref2::rend::renderView + 0x10))();
  iVar9 = (**(code **)(*(int *)ref2::rend::renderView + 0x10))();
  iVar10 = (**(code **)(*(int *)ref2::rend::renderView + 0x10))();
  pfVar11 = (float *)(**(code **)(*(int *)ref2::rend::renderView + 0x10))();
  iVar12 = (**(code **)(*ref2::rend::renderer + 0x30))();
  uStack_74 = *(undefined4 *)(iVar12 + 4);
  uVar3 = FUN_007a4420((double)((float)((double)CONCAT44(local_78,uStack_74) - 4503599627370496.0) *
                               *(float *)(iVar8 + 0xc)));
  puVar13 = (undefined4 *)(**(code **)(*ref2::rend::renderer + 0x30))();
  uStack_6c = *puVar13;
  uVar4 = FUN_007a4420((double)((float)((double)CONCAT44(local_70,uStack_6c) - 4503599627370496.0) *
                               *(float *)(iVar9 + 8)));
  iVar8 = (**(code **)(*ref2::rend::renderer + 0x30))();
  uStack_74 = *(undefined4 *)(iVar8 + 4);
  uVar5 = FUN_007a4420((double)((float)((double)CONCAT44(local_78,uStack_74) - 4503599627370496.0) *
                               *(float *)(iVar10 + 4)));
  puVar13 = (undefined4 *)(**(code **)(*ref2::rend::renderer + 0x30))();
  uStack_6c = *puVar13;
  uVar6 = FUN_007a4420((double)((float)((double)CONCAT44(local_70,uStack_6c) - 4503599627370496.0) *
                               *pfVar11));
  (**(code **)(*ref2::rend::renderer + 0x3c))(ref2::rend::renderer,uVar6,uVar5,uVar4,uVar3);
  (**(code **)(*(int *)ref2::rend::renderView + 0x34))();
  if (ref2::tool::TerrainEditor::mIsActive != '\0') {
    local_320 = ref2::tool::TerrainEditor::mCameraMatrix;
    local_318 = DAT_009a53a0;
    local_310 = DAT_009a53a8;
    local_308 = DAT_009a53b0;
    local_300 = DAT_009a53b8;
    local_2f8 = DAT_009a53c0;
    local_2f0 = DAT_009a53c8;
    local_2e8 = DAT_009a53d0;
    goto LAB_005c5fd8;
  }
  dVar21 = (double)ref2::io::System::getExactTime();
  puVar13 = (undefined4 *)uVar18;
  dVar21 = (double)(float)dVar21;
  if (param_1[0xd9] != (BFPlayer)0x0) {
    if (dVar21 < (double)g_prevStoredTime) {
      _g_underflow = (float)(dVar21 - (double)g_prevStoredTime) * 1000.0;
    }
    dVar22 = (double)g_physicTime;
    if (dVar22 < dVar21) {
      dVar21 = dVar22;
    }
    dVar22 = (double)((float)(dVar21 - (double)g_prevStoredTime) /
                     (float)(dVar22 - (double)g_prevStoredTime));
    iVar8 = (**(code **)(*(int *)param_2 + 0x3c))(param_2);
    puVar13 = (undefined4 *)uVar18;
    if (iVar8 != 0) {
      piVar15 = (int *)0x0;
      if ((param_2 != (IRenderView *)0x0) &&
         (iVar8 = (**(code **)(*(int *)param_2 + 0x3c))(param_2), iVar8 != 0)) {
        pIVar14 = (ICompositeObject *)(**(code **)(*(int *)param_2 + 0x3c))(param_2);
        piVar15 = (int *)ref2::world::getRootParent(pIVar14);
      }
      if (DAT_00a90110 == '\0') {
        DAT_00a900f8 = (int *)0x0;
        DAT_00a900fc = 0;
        DAT_00a90100 = 0;
        ___register_global_object
                  (&DAT_00a900f8,
                   std::
                   vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
                   ~vector,&DAT_00a90104);
        DAT_00a90110 = '\x01';
      }
      if (DAT_00a900fc != 0) {
        DAT_00a900fc = 0;
      }
      ref2::world::ObjectFlagPredicator::ObjectFlagPredicator(aOStack_388,0x2000002);
      if (ref2::rend::renderView == (IRenderView *)0x0) {
        std::string::string(asStack_35c,"");
        std::string::string(asStack_350,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1a8,4,asStack_35c,0,asStack_350);
        std::operator<<(aoStack_188,"no renderview");
        ref2::Debug::~Debug(aDStack_1a8);
        std::string::~string(asStack_350);
        std::string::~string(asStack_35c);
      }
      uVar3 = (**(code **)(*(int *)ref2::rend::renderView + 0x6c))();
      (**(code **)(*(int *)*(undefined4 *)uVar18 + 0x3c))
                (0,(int *)*(undefined4 *)uVar18,uVar3,&DAT_00a900f8,aOStack_388,1);
      for (piVar20 = DAT_00a900f8; puVar13 = (undefined4 *)uVar18,
          piVar20 != DAT_00a900f8 + DAT_00a900fc; piVar20 = piVar20 + 1) {
        piVar1 = (int *)*piVar20;
        if (piVar1 != piVar15) {
          if (((piVar1[1] & 0x2000000U) != 0) && ((piVar1[1] & 8U) != 0)) {
            if (piVar1 == (int *)0x0) {
              pIVar14 = (ICompositeObject *)0x0;
            }
            else {
              pIVar14 = (ICompositeObject *)(**(code **)(*piVar1 + 8))(piVar1,&DAT_0000c378);
            }
            interpolateObject(pIVar14,(float)dVar22);
          }
        }
      }
      iVar8 = (**(code **)(*(int *)param_2 + 0x3c))(param_2);
      if (iVar8 != 0) {
        iVar8 = (**(code **)(*(int *)param_2 + 0x3c))(param_2);
        iVar8 = (**(code **)(**(int **)(iVar8 + 0x4c) + 0xc))();
        if (iVar8 == 0x948b) {
          piVar15 = (int *)(**(code **)(*(int *)param_2 + 0x38))(param_2);
          lVar7 = (**(code **)(*piVar15 + 8))(piVar15,&DAT_0000c378);
          if (lVar7 == 0) {
            std::string::string(asStack_344,"");
            std::string::string(asStack_350,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_110,4,asStack_344,0,asStack_350);
            std::operator<<(aoStack_f0,"no comp for camera");
            ref2::Debug::~Debug(aDStack_110);
            std::string::~string(asStack_350);
            std::string::~string(asStack_344);
          }
          interpolateObject((ICompositeObject *)lVar7,(float)dVar22);
          goto LAB_005c5d50;
        }
      }
      piVar15 = (int *)(**(code **)(*(int *)param_2 + 0x3c))(param_2);
      if (piVar15 == (int *)0x0) {
        pIVar14 = (ICompositeObject *)0x0;
      }
      else {
        pIVar14 = (ICompositeObject *)(**(code **)(*piVar15 + 8))(piVar15,&DAT_0000c378);
      }
      pIVar14 = (ICompositeObject *)ref2::world::getRootParent(pIVar14);
      interpolateObject(pIVar14,(float)dVar22);
    }
  }
LAB_005c5d50:
  if (DAT_00a900f0 == '\0') {
    DAT_00a900e0 = 0.0;
    DAT_00a900e4 = 0.0;
    DAT_00a900e8 = 0.0;
    DAT_00a900f0 = '\x01';
  }
  if (DAT_00a900d8 == '\0') {
    DAT_00a900cc = 0.0;
    DAT_00a900d0 = 0.0;
    DAT_00a900d4 = 0.0;
    DAT_00a900d8 = '\x01';
  }
  piVar15 = (int *)(**(code **)(*(int *)param_2 + 0x38))(param_2);
  (**(code **)(*piVar15 + 0xc))((double)*(float *)(setup + 0x10c));
  local_378 = 1.0 / DAT_00a900c8;
  local_380 = (local_2f0._0_4_ - DAT_00a900e0) * 1.0 * local_378;
  local_37c = (local_2f0._4_4_ - DAT_00a900e4) * 1.0 * local_378;
  local_378 = (local_2e8._0_4_ - DAT_00a900e8) * 1.0 * local_378;
  local_328 = local_37c - DAT_00a900d0;
  local_32c = local_380 - DAT_00a900cc;
  local_324 = local_378 - DAT_00a900d4;
  DAT_00a900e0 = local_2f0._0_4_;
  DAT_00a900e4 = local_2f0._4_4_;
  DAT_00a900e8 = local_2e8._0_4_;
  local_338 = local_380;
  local_334 = local_37c;
  local_330 = local_378;
  dVar22 = (double)_sqrt((double)(local_324 * local_324 +
                                 local_32c * local_32c + local_328 * local_328));
  if (0.001 < (float)dVar22) {
    dVar22 = (double)_fabs((double)(DAT_00a900cc - local_380));
    _g_speedDif = (float)dVar22;
    dVar22 = (double)_fabs((double)(DAT_00a900d0 - local_37c));
    DAT_00a90180 = (float)dVar22;
    dVar22 = (double)_fabs((double)(DAT_00a900d4 - local_378));
    DAT_00a90184 = (float)dVar22;
  }
  DAT_00a900cc = local_380;
  DAT_00a900d0 = local_37c;
  DAT_00a900d4 = local_378;
  DAT_00a900c8 = (float)dVar21;
  piVar15 = (int *)(**(code **)(*(int *)*puVar13 + 0x70))();
  (**(code **)(*piVar15 + 0x3c))(piVar15,&local_320);
LAB_005c5fd8:
  (**(code **)(*(int *)ref2::rend::renderView + 0x58))(ref2::rend::renderView,&local_320);
  puVar16 = (undefined8 *)(**(code **)(*(int *)ref2::rend::renderView + 0x60))();
  iVar8 = ref2::rend::States::m_topStack;
  DAT_009ba9cc = 0;
  if (*(char *)(ref2::rend::States::m_topStack + 0x14) == '\0') {
    iVar9 = *(int *)(ref2::rend::States::m_topStack + 0x280);
    *(undefined4 *)(ref2::rend::States::m_topStack + iVar9 * 4 + 0x80) = 0x14;
    *(int *)(iVar8 + 0x280) = iVar9 + 1;
    *(undefined1 *)(ref2::rend::States::m_topStack + 0x14) = 1;
  }
  iVar8 = ref2::rend::States::m_topStack;
  uVar3 = puVar16[1];
  *(undefined8 *)(ref2::rend::States::m_topStack + 0x2c4) = *puVar16;
  *(undefined8 *)(iVar8 + 0x2cc) = uVar3;
  uVar3 = puVar16[3];
  *(undefined8 *)(iVar8 + 0x2d4) = puVar16[2];
  *(undefined8 *)(iVar8 + 0x2dc) = uVar3;
  uVar3 = puVar16[5];
  *(undefined8 *)(iVar8 + 0x2e4) = puVar16[4];
  *(undefined8 *)(iVar8 + 0x2ec) = uVar3;
  uVar3 = puVar16[7];
  *(undefined8 *)(iVar8 + 0x2f4) = puVar16[6];
  *(undefined8 *)(iVar8 + 0x2fc) = uVar3;
  (**(code **)(*ref2::rend::States::m_device + 0x94))(ref2::rend::States::m_device,2,puVar16);
  puVar16 = (undefined8 *)(**(code **)(*(int *)ref2::rend::renderView + 100))();
  iVar8 = ref2::rend::States::m_topStack;
  DAT_009ba9cd = 0;
  if (*(char *)(ref2::rend::States::m_topStack + 0x15) == '\0') {
    iVar9 = *(int *)(ref2::rend::States::m_topStack + 0x280);
    *(undefined4 *)(ref2::rend::States::m_topStack + iVar9 * 4 + 0x80) = 0x15;
    *(int *)(iVar8 + 0x280) = iVar9 + 1;
    *(undefined1 *)(ref2::rend::States::m_topStack + 0x15) = 1;
  }
  iVar8 = ref2::rend::States::m_topStack;
  uVar3 = puVar16[1];
  *(undefined8 *)(ref2::rend::States::m_topStack + 0x304) = *puVar16;
  *(undefined8 *)(iVar8 + 0x30c) = uVar3;
  uVar3 = puVar16[3];
  *(undefined8 *)(iVar8 + 0x314) = puVar16[2];
  *(undefined8 *)(iVar8 + 0x31c) = uVar3;
  uVar3 = puVar16[5];
  *(undefined8 *)(iVar8 + 0x324) = puVar16[4];
  *(undefined8 *)(iVar8 + 0x32c) = uVar3;
  uVar3 = puVar16[7];
  *(undefined8 *)(iVar8 + 0x334) = puVar16[6];
  *(undefined8 *)(iVar8 + 0x33c) = uVar3;
  (**(code **)(*ref2::rend::States::m_device + 0x94))(ref2::rend::States::m_device,3,puVar16);
  if ((ref2::fx::mySky != (Sky *)0x0) && (param_1[0xe0] != (BFPlayer)0x0)) {
    ref2::fx::Sky::update(ref2::fx::mySky,*(float *)(setup + 0x10c));
    ref2::fx::Sky::draw(ref2::fx::mySky,ref2::rend::renderView);
  }
  DAT_009ba9de = 0;
  DAT_009b1d74 = 3;
  DAT_009b1d78 = 1;
  (**(code **)(*ref2::rend::States::m_device + 200))(ref2::rend::States::m_device,0x23,0);
  (**(code **)(*ref2::rend::States::m_device + 200))(ref2::rend::States::m_device,0x8c,3);
  (**(code **)(*ref2::rend::States::m_device + 200))(ref2::rend::States::m_device,0x30,1);
  iVar8 = ref2::rend::States::m_topStack;
  if (*(char *)(ref2::rend::States::m_topStack + 0x26) == '\0') {
    iVar9 = *(int *)(ref2::rend::States::m_topStack + 0x280);
    *(undefined4 *)(ref2::rend::States::m_topStack + iVar9 * 4 + 0x80) = 0x26;
    *(int *)(iVar8 + 0x280) = iVar9 + 1;
    *(undefined1 *)(ref2::rend::States::m_topStack + 0x26) = 1;
  }
  *(undefined4 *)(ref2::rend::States::m_topStack + 0x6cc) = 3;
  *(undefined1 *)(ref2::rend::States::m_topStack + 0x6d0) = 1;
  ref2::rend::States::setFogStart(*(float *)(param_1 + 0xb0));
  ref2::rend::States::setFogEnd(*(float *)(param_1 + 0xb4));
  ref2::rend::States::setFogEnable(param_1[0xac]);
  DAT_009b1d88 = *(undefined4 *)(param_1 + 0xa8);
  DAT_009ba9e3 = 0;
  uVar19 = DAT_009b1d88;
  (**(code **)(*ref2::rend::States::m_device + 200))(ref2::rend::States::m_device,0x22,DAT_009b1d88)
  ;
  iVar8 = ref2::rend::States::m_topStack;
  if (*(char *)(ref2::rend::States::m_topStack + 0x2b) == '\0') {
    iVar9 = *(int *)(ref2::rend::States::m_topStack + 0x280);
    *(undefined4 *)(ref2::rend::States::m_topStack + iVar9 * 4 + 0x80) = 0x2b;
    *(int *)(iVar8 + 0x280) = iVar9 + 1;
    *(undefined1 *)(ref2::rend::States::m_topStack + 0x2b) = 1;
  }
  *(undefined4 *)(ref2::rend::States::m_topStack + 0x6e0) = uVar19;
  local_370 = -*(float *)(ref2::fx::mySky + 0x30);
  local_374 = -*(float *)(ref2::fx::mySky + 0x2c);
  local_36c = -*(float *)(ref2::fx::mySky + 0x34);
  dVar22 = (double)(local_36c * local_36c + local_374 * local_374 + local_370 * local_370);
  dVar21 = (double)_fabs((double)(float)(dVar22 - 1.0));
  if (1.1920929e-07 <= (float)dVar21) {
    dVar21 = (double)_fabs(dVar22);
    if (1.1920929e-07 <= (float)dVar21) {
      dVar21 = (double)_sqrt(dVar22);
      fVar2 = 1.0 / (float)dVar21;
      local_374 = local_374 * fVar2;
      local_370 = local_370 * fVar2;
      local_36c = local_36c * fVar2;
    }
    else {
      local_374 = 0.0;
      local_370 = 0.0;
      local_36c = 0.0;
    }
  }
  *(float *)(param_1 + 0x54) = local_374;
  *(float *)(param_1 + 0x58) = local_370;
  *(float *)(param_1 + 0x5c) = local_36c;
  if ((*(char *)(setup + 0xe4) != '\0') && (ai::IAIMain::instance != (int *)0x0)) {
    ref2::rend::States::push();
    DAT_009b1a30 = *(undefined4 *)(param_1 + 0xa4);
    DAT_009ba9d9 = 0;
    uVar19 = DAT_009b1a30;
    (**(code **)(*ref2::rend::States::m_device + 200))
              (ref2::rend::States::m_device,0x8b,DAT_009b1a30);
    iVar8 = ref2::rend::States::m_topStack;
    if (*(char *)(ref2::rend::States::m_topStack + 0x21) == '\0') {
      iVar9 = *(int *)(ref2::rend::States::m_topStack + 0x280);
      *(undefined4 *)(ref2::rend::States::m_topStack + iVar9 * 4 + 0x80) = 0x21;
      *(int *)(iVar8 + 0x280) = iVar9 + 1;
      *(undefined1 *)(ref2::rend::States::m_topStack + 0x21) = 1;
    }
    *(undefined4 *)(ref2::rend::States::m_topStack + 0x388) = uVar19;
    DAT_009ba9ec = 0;
    _memset(&local_2e0,0,0x68);
    _memcpy(auStack_2dc,param_1 + 0x60,0x10);
    _memcpy(auStack_2cc,param_1 + 0x6c,0x10);
    _memcpy(auStack_2bc,param_1 + 0x78,0x10);
    iVar8 = *(int *)(param_1 + 0x44);
    if (iVar8 == 0) {
      local_2e0 = 3;
      _memcpy(auStack_2a0,param_1 + 0x54,0xc);
    }
    else if (iVar8 == 1) {
      local_2e0 = 1;
      _memcpy(auStack_2ac,param_1 + 0x48,0xc);
      local_294 = *(undefined4 *)(param_1 + 0x84);
      local_28c = *(undefined4 *)(param_1 + 0x8c);
      local_288 = *(undefined4 *)(param_1 + 0x90);
      local_284 = *(undefined4 *)(param_1 + 0x94);
    }
    else if (iVar8 == 2) {
      local_2e0 = 2;
      _memcpy(auStack_2ac,param_1 + 0x48,0xc);
      _memcpy(auStack_2a0,param_1 + 0x54,0xc);
      local_290 = *(undefined4 *)(param_1 + 0x88);
      local_280 = *(undefined4 *)(param_1 + 0x98);
      local_27c = *(undefined4 *)(param_1 + 0x9c);
      local_28c = *(undefined4 *)(param_1 + 0x8c);
      local_288 = *(undefined4 *)(param_1 + 0x90);
      local_284 = *(undefined4 *)(param_1 + 0x94);
    }
    (**(code **)(*ref2::rend::States::m_device + 0xb0))(ref2::rend::States::m_device,0,&local_2e0);
    iVar8 = ref2::rend::States::m_topStack;
    if (*(char *)(ref2::rend::States::m_topStack + 0x34) == '\0') {
      iVar9 = *(int *)(ref2::rend::States::m_topStack + 0x280);
      *(undefined4 *)(ref2::rend::States::m_topStack + iVar9 * 4 + 0x80) = 0x34;
      *(int *)(iVar8 + 0x280) = iVar9 + 1;
      *(undefined1 *)(ref2::rend::States::m_topStack + 0x34) = 1;
    }
    iVar8 = ref2::rend::States::m_topStack;
    *(undefined4 *)(ref2::rend::States::m_topStack + 0x3dc) = *(undefined4 *)(param_1 + 0x44);
    uVar19 = *(undefined4 *)(param_1 + 0x4c);
    *(undefined4 *)(iVar8 + 0x3e0) = *(undefined4 *)(param_1 + 0x48);
    *(undefined4 *)(iVar8 + 0x3e4) = uVar19;
    *(undefined4 *)(iVar8 + 1000) = *(undefined4 *)(param_1 + 0x50);
    uVar19 = *(undefined4 *)(param_1 + 0x58);
    *(undefined4 *)(iVar8 + 0x3ec) = *(undefined4 *)(param_1 + 0x54);
    *(undefined4 *)(iVar8 + 0x3f0) = uVar19;
    *(undefined4 *)(iVar8 + 0x3f4) = *(undefined4 *)(param_1 + 0x5c);
    uVar19 = *(undefined4 *)(param_1 + 100);
    *(undefined4 *)(iVar8 + 0x3f8) = *(undefined4 *)(param_1 + 0x60);
    *(undefined4 *)(iVar8 + 0x3fc) = uVar19;
    *(undefined4 *)(iVar8 + 0x400) = *(undefined4 *)(param_1 + 0x68);
    uVar19 = *(undefined4 *)(param_1 + 0x70);
    *(undefined4 *)(iVar8 + 0x404) = *(undefined4 *)(param_1 + 0x6c);
    *(undefined4 *)(iVar8 + 0x408) = uVar19;
    *(undefined4 *)(iVar8 + 0x40c) = *(undefined4 *)(param_1 + 0x74);
    uVar19 = *(undefined4 *)(param_1 + 0x7c);
    *(undefined4 *)(iVar8 + 0x410) = *(undefined4 *)(param_1 + 0x78);
    *(undefined4 *)(iVar8 + 0x414) = uVar19;
    *(undefined4 *)(iVar8 + 0x418) = *(undefined4 *)(param_1 + 0x80);
    *(undefined4 *)(iVar8 + 0x41c) = *(undefined4 *)(param_1 + 0x84);
    *(undefined4 *)(iVar8 + 0x420) = *(undefined4 *)(param_1 + 0x88);
    uVar19 = *(undefined4 *)(param_1 + 0x90);
    *(undefined4 *)(iVar8 + 0x424) = *(undefined4 *)(param_1 + 0x8c);
    *(undefined4 *)(iVar8 + 0x428) = uVar19;
    *(undefined4 *)(iVar8 + 0x42c) = *(undefined4 *)(param_1 + 0x94);
    *(undefined4 *)(iVar8 + 0x430) = *(undefined4 *)(param_1 + 0x98);
    *(undefined4 *)(iVar8 + 0x434) = *(undefined4 *)(param_1 + 0x9c);
    DAT_009ba9d0 = 0;
    DAT_009b1a2c = 1;
    (**(code **)(*ref2::rend::States::m_device + 200))(ref2::rend::States::m_device,0x89,1);
    iVar8 = ref2::rend::States::m_topStack;
    if (*(char *)(ref2::rend::States::m_topStack + 0x18) == '\0') {
      iVar9 = *(int *)(ref2::rend::States::m_topStack + 0x280);
      *(undefined4 *)(ref2::rend::States::m_topStack + iVar9 * 4 + 0x80) = 0x18;
      *(int *)(iVar8 + 0x280) = iVar9 + 1;
      *(undefined1 *)(ref2::rend::States::m_topStack + 0x18) = 1;
    }
    *(undefined1 *)(ref2::rend::States::m_topStack + 900) = 1;
    DAT_009ba9f4 = 0;
    DAT_009b1d64 = 1;
    (**(code **)(*ref2::rend::States::m_device + 0xb8))(ref2::rend::States::m_device,0,1);
    iVar8 = ref2::rend::States::m_topStack;
    if (*(char *)(ref2::rend::States::m_topStack + 0x3c) == '\0') {
      iVar9 = *(int *)(ref2::rend::States::m_topStack + 0x280);
      *(undefined4 *)(ref2::rend::States::m_topStack + iVar9 * 4 + 0x80) = 0x3c;
      *(int *)(iVar8 + 0x280) = iVar9 + 1;
      *(undefined1 *)(ref2::rend::States::m_topStack + 0x3c) = 1;
    }
    *(undefined1 *)(ref2::rend::States::m_topStack + 0x6bc) = 1;
    DAT_009ba9d1 = 0;
    DAT_009b1a2d = 1;
    (**(code **)(*ref2::rend::States::m_device + 200))(ref2::rend::States::m_device,0x1d,1);
    iVar8 = ref2::rend::States::m_topStack;
    if (*(char *)(ref2::rend::States::m_topStack + 0x19) == '\0') {
      iVar9 = *(int *)(ref2::rend::States::m_topStack + 0x280);
      *(undefined4 *)(ref2::rend::States::m_topStack + iVar9 * 4 + 0x80) = 0x19;
      *(int *)(iVar8 + 0x280) = iVar9 + 1;
      *(undefined1 *)(ref2::rend::States::m_topStack + 0x19) = 1;
    }
    *(undefined1 *)(ref2::rend::States::m_topStack + 0x385) = 1;
    (**(code **)(*ai::IAIMain::instance + 0x34))(ai::IAIMain::instance,ref2::rend::renderView);
    ref2::rend::States::pop();
  }
  if (param_1[0xda] != (BFPlayer)0x0) {
    local_368 = *(float *)(ref2::fx::mySky + 0x2c);
    local_364 = *(float *)(ref2::fx::mySky + 0x30);
    local_360 = *(float *)(ref2::fx::mySky + 0x34);
    dVar22 = (double)(local_360 * local_360 + local_368 * local_368 + local_364 * local_364);
    dVar21 = (double)_fabs((double)(float)(dVar22 - 1.0));
    if (1.1920929e-07 <= (float)dVar21) {
      dVar21 = (double)_fabs(dVar22);
      if (1.1920929e-07 <= (float)dVar21) {
        dVar21 = (double)_sqrt(dVar22);
        fVar2 = 1.0 / (float)dVar21;
        local_368 = local_368 * fVar2;
        local_364 = local_364 * fVar2;
        local_360 = local_360 * fVar2;
      }
      else {
        local_368 = 0.0;
        local_364 = 0.0;
        local_360 = 0.0;
      }
    }
    local_368 = -local_368;
    local_364 = -local_364;
    local_360 = -local_360;
    (**(code **)(*ref2::geom::standardMeshRenderer + 0x68))
              (ref2::geom::standardMeshRenderer,&local_368);
    ref2::rend::States::push();
    DAT_009b1a30 = *(undefined4 *)(param_1 + 0xa4);
    DAT_009ba9d9 = 0;
    uVar19 = DAT_009b1a30;
    (**(code **)(*ref2::rend::States::m_device + 200))
              (ref2::rend::States::m_device,0x8b,DAT_009b1a30);
    iVar8 = ref2::rend::States::m_topStack;
    if (*(char *)(ref2::rend::States::m_topStack + 0x21) == '\0') {
      iVar9 = *(int *)(ref2::rend::States::m_topStack + 0x280);
      *(undefined4 *)(ref2::rend::States::m_topStack + iVar9 * 4 + 0x80) = 0x21;
      *(int *)(iVar8 + 0x280) = iVar9 + 1;
      *(undefined1 *)(ref2::rend::States::m_topStack + 0x21) = 1;
    }
    *(undefined4 *)(ref2::rend::States::m_topStack + 0x388) = uVar19;
    DAT_009ba9ec = 0;
    _memset(&local_278,0,0x68);
    _memcpy(auStack_274,param_1 + 0x60,0x10);
    _memcpy(auStack_264,param_1 + 0x6c,0x10);
    _memcpy(auStack_254,param_1 + 0x78,0x10);
    iVar8 = *(int *)(param_1 + 0x44);
    if (iVar8 == 0) {
      local_278 = 3;
      _memcpy(auStack_238,param_1 + 0x54,0xc);
    }
    else if (iVar8 == 1) {
      local_278 = 1;
      _memcpy(auStack_244,param_1 + 0x48,0xc);
      local_22c = *(undefined4 *)(param_1 + 0x84);
      local_224 = *(undefined4 *)(param_1 + 0x8c);
      local_220 = *(undefined4 *)(param_1 + 0x90);
      local_21c = *(undefined4 *)(param_1 + 0x94);
    }
    else if (iVar8 == 2) {
      local_278 = 2;
      _memcpy(auStack_244,param_1 + 0x48,0xc);
      _memcpy(auStack_238,param_1 + 0x54,0xc);
      local_228 = *(undefined4 *)(param_1 + 0x88);
      local_218 = *(undefined4 *)(param_1 + 0x98);
      local_214 = *(undefined4 *)(param_1 + 0x9c);
      local_224 = *(undefined4 *)(param_1 + 0x8c);
      local_220 = *(undefined4 *)(param_1 + 0x90);
      local_21c = *(undefined4 *)(param_1 + 0x94);
    }
    (**(code **)(*ref2::rend::States::m_device + 0xb0))(ref2::rend::States::m_device,0,&local_278);
    iVar8 = ref2::rend::States::m_topStack;
    if (*(char *)(ref2::rend::States::m_topStack + 0x34) == '\0') {
      iVar9 = *(int *)(ref2::rend::States::m_topStack + 0x280);
      *(undefined4 *)(ref2::rend::States::m_topStack + iVar9 * 4 + 0x80) = 0x34;
      *(int *)(iVar8 + 0x280) = iVar9 + 1;
      *(undefined1 *)(ref2::rend::States::m_topStack + 0x34) = 1;
    }
    iVar8 = ref2::rend::States::m_topStack;
    *(undefined4 *)(ref2::rend::States::m_topStack + 0x3dc) = *(undefined4 *)(param_1 + 0x44);
    uVar19 = *(undefined4 *)(param_1 + 0x4c);
    *(undefined4 *)(iVar8 + 0x3e0) = *(undefined4 *)(param_1 + 0x48);
    *(undefined4 *)(iVar8 + 0x3e4) = uVar19;
    *(undefined4 *)(iVar8 + 1000) = *(undefined4 *)(param_1 + 0x50);
    uVar19 = *(undefined4 *)(param_1 + 0x58);
    *(undefined4 *)(iVar8 + 0x3ec) = *(undefined4 *)(param_1 + 0x54);
    *(undefined4 *)(iVar8 + 0x3f0) = uVar19;
    *(undefined4 *)(iVar8 + 0x3f4) = *(undefined4 *)(param_1 + 0x5c);
    uVar19 = *(undefined4 *)(param_1 + 100);
    *(undefined4 *)(iVar8 + 0x3f8) = *(undefined4 *)(param_1 + 0x60);
    *(undefined4 *)(iVar8 + 0x3fc) = uVar19;
    *(undefined4 *)(iVar8 + 0x400) = *(undefined4 *)(param_1 + 0x68);
    uVar19 = *(undefined4 *)(param_1 + 0x70);
    *(undefined4 *)(iVar8 + 0x404) = *(undefined4 *)(param_1 + 0x6c);
    *(undefined4 *)(iVar8 + 0x408) = uVar19;
    *(undefined4 *)(iVar8 + 0x40c) = *(undefined4 *)(param_1 + 0x74);
    uVar19 = *(undefined4 *)(param_1 + 0x7c);
    *(undefined4 *)(iVar8 + 0x410) = *(undefined4 *)(param_1 + 0x78);
    *(undefined4 *)(iVar8 + 0x414) = uVar19;
    *(undefined4 *)(iVar8 + 0x418) = *(undefined4 *)(param_1 + 0x80);
    *(undefined4 *)(iVar8 + 0x41c) = *(undefined4 *)(param_1 + 0x84);
    *(undefined4 *)(iVar8 + 0x420) = *(undefined4 *)(param_1 + 0x88);
    uVar19 = *(undefined4 *)(param_1 + 0x90);
    *(undefined4 *)(iVar8 + 0x424) = *(undefined4 *)(param_1 + 0x8c);
    *(undefined4 *)(iVar8 + 0x428) = uVar19;
    *(undefined4 *)(iVar8 + 0x42c) = *(undefined4 *)(param_1 + 0x94);
    *(undefined4 *)(iVar8 + 0x430) = *(undefined4 *)(param_1 + 0x98);
    *(undefined4 *)(iVar8 + 0x434) = *(undefined4 *)(param_1 + 0x9c);
    DAT_009ba9d0 = 0;
    DAT_009b1a2c = 1;
    (**(code **)(*ref2::rend::States::m_device + 200))(ref2::rend::States::m_device,0x89,1);
    iVar8 = ref2::rend::States::m_topStack;
    if (*(char *)(ref2::rend::States::m_topStack + 0x18) == '\0') {
      iVar9 = *(int *)(ref2::rend::States::m_topStack + 0x280);
      *(undefined4 *)(ref2::rend::States::m_topStack + iVar9 * 4 + 0x80) = 0x18;
      *(int *)(iVar8 + 0x280) = iVar9 + 1;
      *(undefined1 *)(ref2::rend::States::m_topStack + 0x18) = 1;
    }
    *(undefined1 *)(ref2::rend::States::m_topStack + 900) = 1;
    DAT_009ba9f4 = 0;
    DAT_009b1d64 = 1;
    (**(code **)(*ref2::rend::States::m_device + 0xb8))(ref2::rend::States::m_device,0,1);
    iVar8 = ref2::rend::States::m_topStack;
    if (*(char *)(ref2::rend::States::m_topStack + 0x3c) == '\0') {
      iVar9 = *(int *)(ref2::rend::States::m_topStack + 0x280);
      *(undefined4 *)(ref2::rend::States::m_topStack + iVar9 * 4 + 0x80) = 0x3c;
      *(int *)(iVar8 + 0x280) = iVar9 + 1;
      *(undefined1 *)(ref2::rend::States::m_topStack + 0x3c) = 1;
    }
    *(undefined1 *)(ref2::rend::States::m_topStack + 0x6bc) = 1;
    DAT_009ba9d1 = 0;
    DAT_009b1a2d = 1;
    (**(code **)(*ref2::rend::States::m_device + 200))(ref2::rend::States::m_device,0x1d,1);
    iVar8 = ref2::rend::States::m_topStack;
    if (*(char *)(ref2::rend::States::m_topStack + 0x19) == '\0') {
      iVar9 = *(int *)(ref2::rend::States::m_topStack + 0x280);
      *(undefined4 *)(ref2::rend::States::m_topStack + iVar9 * 4 + 0x80) = 0x19;
      *(int *)(iVar8 + 0x280) = iVar9 + 1;
      *(undefined1 *)(ref2::rend::States::m_topStack + 0x19) = 1;
    }
    *(undefined1 *)(ref2::rend::States::m_topStack + 0x385) = 1;
    ref2::world::DistCompareLodSelector2::m_comparisonLodSelectorValue = 1;
    (**(code **)(**(int **)(param_1 + 0xc4) + 0x20))
              (*(int **)(param_1 + 0xc4),ref2::rend::renderView);
    (**(code **)(**(int **)(param_1 + 0xc4) + 0xc))((double)*(float *)(setup + 0x10c));
    ref2::world::DistCompareLodSelector2::m_comparisonLodSelectorValue = 0;
    (**(code **)(*ref2::geom::standardMeshRenderer + 0x1c))
              (ref2::geom::standardMeshRenderer,param_1[0xdc]);
    if (param_1[0xde] != (BFPlayer)0x0) {
      drawTerrain((RenderSetup *)param_1,ref2::rend::renderView,0);
    }
    if (*(char *)(setup + 0x334) != '\0') {
      ref2::fx::ShadowManager::setLightDirection
                (*(ShadowManager **)(param_1 + 0xbc),ref2::fx::mySky + 0x2c);
      ref2::fx::ShadowManager::drawVisible
                (*(ShadowManager **)(param_1 + 0xbc),ref2::geom::terrainBase,ref2::rend::renderView)
      ;
    }
    if (param_1[0xde] != (BFPlayer)0x0) {
      drawTerrain((RenderSetup *)param_1,ref2::rend::renderView,1);
    }
    (**(code **)(*ref2::geom::standardMeshRenderer + 0x20))
              (ref2::geom::standardMeshRenderer,param_1[0xdb]);
    (**(code **)(*ref2::geom::treeRenderer + 0x10))(ref2::geom::treeRenderer,param_1[0xdd]);
    ref2::rend::States::pop();
  }
  ref2::rend::States::applyStack();
  if (param_1[0xdf] != (BFPlayer)0x0) {
    ref2::rend::States::push();
    DAT_009ba9de = 0;
    DAT_009b1d74 = 0;
    DAT_009b1d78 = 0;
    (**(code **)(*ref2::rend::States::m_device + 200))(ref2::rend::States::m_device,0x23,0);
    (**(code **)(*ref2::rend::States::m_device + 200))(ref2::rend::States::m_device,0x8c,0);
    (**(code **)(*ref2::rend::States::m_device + 200))(ref2::rend::States::m_device,0x30,0);
    iVar8 = ref2::rend::States::m_topStack;
    if (*(char *)(ref2::rend::States::m_topStack + 0x26) == '\0') {
      iVar9 = *(int *)(ref2::rend::States::m_topStack + 0x280);
      *(undefined4 *)(ref2::rend::States::m_topStack + iVar9 * 4 + 0x80) = 0x26;
      *(int *)(iVar8 + 0x280) = iVar9 + 1;
      *(undefined1 *)(ref2::rend::States::m_topStack + 0x26) = 1;
    }
    *(undefined4 *)(ref2::rend::States::m_topStack + 0x6cc) = 0;
    *(undefined1 *)(ref2::rend::States::m_topStack + 0x6d0) = 0;
    (**(code **)(*ref2::rend::renderer + 0x9c))(ref2::rend::renderer,ref2::rend::renderView);
    ref2::rend::States::pop();
  }
  if (param_1[0xda] != (BFPlayer)0x0) {
    iVar8 = (**(code **)(*game + 0x74))();
    if (iVar8 != 4) {
      (**(code **)(*ref2::rend::renderer + 0x54))(0x3ff0000000000000,ref2::rend::renderer,2,0);
    }
    ref2::rend::States::push();
    DAT_009b1a30 = *(undefined4 *)(param_1 + 0xa4);
    DAT_009ba9d9 = 0;
    uVar19 = DAT_009b1a30;
    (**(code **)(*ref2::rend::States::m_device + 200))
              (ref2::rend::States::m_device,0x8b,DAT_009b1a30);
    iVar8 = ref2::rend::States::m_topStack;
    if (*(char *)(ref2::rend::States::m_topStack + 0x21) == '\0') {
      iVar9 = *(int *)(ref2::rend::States::m_topStack + 0x280);
      *(undefined4 *)(ref2::rend::States::m_topStack + iVar9 * 4 + 0x80) = 0x21;
      *(int *)(iVar8 + 0x280) = iVar9 + 1;
      *(undefined1 *)(ref2::rend::States::m_topStack + 0x21) = 1;
    }
    *(undefined4 *)(ref2::rend::States::m_topStack + 0x388) = uVar19;
    DAT_009ba9ec = 0;
    _memset(&local_210,0,0x68);
    _memcpy(auStack_20c,param_1 + 0x60,0x10);
    _memcpy(auStack_1fc,param_1 + 0x6c,0x10);
    _memcpy(auStack_1ec,param_1 + 0x78,0x10);
    iVar8 = *(int *)(param_1 + 0x44);
    if (iVar8 == 0) {
      local_210 = 3;
      _memcpy(auStack_1d0,param_1 + 0x54,0xc);
    }
    else if (iVar8 == 1) {
      local_210 = 1;
      _memcpy(auStack_1dc,param_1 + 0x48,0xc);
      local_1c4 = *(undefined4 *)(param_1 + 0x84);
      local_1bc = *(undefined4 *)(param_1 + 0x8c);
      local_1b8 = *(undefined4 *)(param_1 + 0x90);
      local_1b4 = *(undefined4 *)(param_1 + 0x94);
    }
    else if (iVar8 == 2) {
      local_210 = 2;
      _memcpy(auStack_1dc,param_1 + 0x48,0xc);
      _memcpy(auStack_1d0,param_1 + 0x54,0xc);
      local_1c0 = *(undefined4 *)(param_1 + 0x88);
      local_1b0 = *(undefined4 *)(param_1 + 0x98);
      local_1ac = *(undefined4 *)(param_1 + 0x9c);
      local_1bc = *(undefined4 *)(param_1 + 0x8c);
      local_1b8 = *(undefined4 *)(param_1 + 0x90);
      local_1b4 = *(undefined4 *)(param_1 + 0x94);
    }
    (**(code **)(*ref2::rend::States::m_device + 0xb0))(ref2::rend::States::m_device,0,&local_210);
    iVar8 = ref2::rend::States::m_topStack;
    if (*(char *)(ref2::rend::States::m_topStack + 0x34) == '\0') {
      iVar9 = *(int *)(ref2::rend::States::m_topStack + 0x280);
      *(undefined4 *)(ref2::rend::States::m_topStack + iVar9 * 4 + 0x80) = 0x34;
      *(int *)(iVar8 + 0x280) = iVar9 + 1;
      *(undefined1 *)(ref2::rend::States::m_topStack + 0x34) = 1;
    }
    iVar8 = ref2::rend::States::m_topStack;
    *(undefined4 *)(ref2::rend::States::m_topStack + 0x3dc) = *(undefined4 *)(param_1 + 0x44);
    uVar19 = *(undefined4 *)(param_1 + 0x4c);
    *(undefined4 *)(iVar8 + 0x3e0) = *(undefined4 *)(param_1 + 0x48);
    *(undefined4 *)(iVar8 + 0x3e4) = uVar19;
    *(undefined4 *)(iVar8 + 1000) = *(undefined4 *)(param_1 + 0x50);
    uVar19 = *(undefined4 *)(param_1 + 0x58);
    *(undefined4 *)(iVar8 + 0x3ec) = *(undefined4 *)(param_1 + 0x54);
    *(undefined4 *)(iVar8 + 0x3f0) = uVar19;
    *(undefined4 *)(iVar8 + 0x3f4) = *(undefined4 *)(param_1 + 0x5c);
    uVar19 = *(undefined4 *)(param_1 + 100);
    *(undefined4 *)(iVar8 + 0x3f8) = *(undefined4 *)(param_1 + 0x60);
    *(undefined4 *)(iVar8 + 0x3fc) = uVar19;
    *(undefined4 *)(iVar8 + 0x400) = *(undefined4 *)(param_1 + 0x68);
    uVar19 = *(undefined4 *)(param_1 + 0x70);
    *(undefined4 *)(iVar8 + 0x404) = *(undefined4 *)(param_1 + 0x6c);
    *(undefined4 *)(iVar8 + 0x408) = uVar19;
    *(undefined4 *)(iVar8 + 0x40c) = *(undefined4 *)(param_1 + 0x74);
    uVar19 = *(undefined4 *)(param_1 + 0x7c);
    *(undefined4 *)(iVar8 + 0x410) = *(undefined4 *)(param_1 + 0x78);
    *(undefined4 *)(iVar8 + 0x414) = uVar19;
    *(undefined4 *)(iVar8 + 0x418) = *(undefined4 *)(param_1 + 0x80);
    *(undefined4 *)(iVar8 + 0x41c) = *(undefined4 *)(param_1 + 0x84);
    *(undefined4 *)(iVar8 + 0x420) = *(undefined4 *)(param_1 + 0x88);
    uVar19 = *(undefined4 *)(param_1 + 0x90);
    *(undefined4 *)(iVar8 + 0x424) = *(undefined4 *)(param_1 + 0x8c);
    *(undefined4 *)(iVar8 + 0x428) = uVar19;
    *(undefined4 *)(iVar8 + 0x42c) = *(undefined4 *)(param_1 + 0x94);
    *(undefined4 *)(iVar8 + 0x430) = *(undefined4 *)(param_1 + 0x98);
    *(undefined4 *)(iVar8 + 0x434) = *(undefined4 *)(param_1 + 0x9c);
    DAT_009ba9d0 = 0;
    DAT_009b1a2c = 1;
    (**(code **)(*ref2::rend::States::m_device + 200))(ref2::rend::States::m_device,0x89,1);
    iVar8 = ref2::rend::States::m_topStack;
    if (*(char *)(ref2::rend::States::m_topStack + 0x18) == '\0') {
      iVar9 = *(int *)(ref2::rend::States::m_topStack + 0x280);
      *(undefined4 *)(ref2::rend::States::m_topStack + iVar9 * 4 + 0x80) = 0x18;
      *(int *)(iVar8 + 0x280) = iVar9 + 1;
      *(undefined1 *)(ref2::rend::States::m_topStack + 0x18) = 1;
    }
    *(undefined1 *)(ref2::rend::States::m_topStack + 900) = 1;
    DAT_009ba9f4 = 0;
    DAT_009b1d64 = 1;
    (**(code **)(*ref2::rend::States::m_device + 0xb8))(ref2::rend::States::m_device,0,1);
    iVar8 = ref2::rend::States::m_topStack;
    if (*(char *)(ref2::rend::States::m_topStack + 0x3c) == '\0') {
      iVar9 = *(int *)(ref2::rend::States::m_topStack + 0x280);
      *(undefined4 *)(ref2::rend::States::m_topStack + iVar9 * 4 + 0x80) = 0x3c;
      *(int *)(iVar8 + 0x280) = iVar9 + 1;
      *(undefined1 *)(ref2::rend::States::m_topStack + 0x3c) = 1;
    }
    *(undefined1 *)(ref2::rend::States::m_topStack + 0x6bc) = 1;
    DAT_009ba9d1 = 0;
    DAT_009b1a2d = 1;
    (**(code **)(*ref2::rend::States::m_device + 200))(ref2::rend::States::m_device,0x1d,1);
    iVar8 = ref2::rend::States::m_topStack;
    if (*(char *)(ref2::rend::States::m_topStack + 0x19) == '\0') {
      iVar9 = *(int *)(ref2::rend::States::m_topStack + 0x280);
      *(undefined4 *)(ref2::rend::States::m_topStack + iVar9 * 4 + 0x80) = 0x19;
      *(int *)(iVar8 + 0x280) = iVar9 + 1;
      *(undefined1 *)(ref2::rend::States::m_topStack + 0x19) = 1;
    }
    *(undefined1 *)(ref2::rend::States::m_topStack + 0x385) = 1;
    DAT_009baa25 = 0;
    DAT_009b1e8c = -10000.0;
    (**(code **)(*ref2::rend::States::m_device + 0xfc))
              (ref2::rend::States::m_device,0,0x13,-10000.0);
    iVar8 = ref2::rend::States::m_topStack;
    if (*(char *)(ref2::rend::States::m_topStack + 0x6d) == '\0') {
      iVar9 = *(int *)(ref2::rend::States::m_topStack + 0x280);
      *(undefined4 *)(ref2::rend::States::m_topStack + iVar9 * 4 + 0x80) = 0x6d;
      *(int *)(iVar8 + 0x280) = iVar9 + 1;
      *(undefined1 *)(ref2::rend::States::m_topStack + 0x6d) = 1;
    }
    *(float *)(ref2::rend::States::m_topStack + 0x7e4) = -10000.0;
    (**(code **)(*ref2::geom::standardMeshRenderer + 0x18))
              (ref2::geom::standardMeshRenderer,param_1[0xdc]);
    ref2::rend::States::pop();
  }
  uVar18 = ZEXT48(&DAT_00a95754);
  for (piVar15 = DAT_00a90158;
      piVar15 != (int *)(*(int *)((int)uVar18 + -0x55fc) + DAT_00a9015c * 0x44);
      piVar15 = piVar15 + 0x11) {
    piVar20 = (int *)*piVar15;
    if (piVar20[0x14] == 0) {
      (**(code **)(*piVar20 + 0x3c))(piVar20,piVar15 + 1);
    }
    else {
      (**(code **)(*piVar20 + 0x70))(piVar20,piVar15 + 1);
    }
  }
  std::
  __vec_deleter<std::pair<dice::ref2::world::ICompositeObject*,dice::ref2::Mat4>,std::allocator<std::pair<dice::ref2::world::ICompositeObject*,dice::ref2::Mat4>>>
  ::resize((__vec_deleter<std::pair<dice::ref2::world::ICompositeObject*,dice::ref2::Mat4>,std::allocator<std::pair<dice::ref2::world::ICompositeObject*,dice::ref2::Mat4>>>
            *)((int)uVar18 + -0x55fc),0);
  return;
}


