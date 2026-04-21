/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::create3DDevice
 * Entry: 002379e0
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::create3DDevice(dice::ref2::rend::VIDEOMODE const&) */

undefined8 __thiscall
dice::ref2::rend::PCDX8Renderer::create3DDevice(PCDX8Renderer *this,VIDEOMODE *param_1)

{
  PCDX8Renderer *pPVar8;
  int iVar2;
  undefined8 uVar1;
  char cVar5;
  uint uVar3;
  ostream *poVar4;
  ulonglong uVar6;
  longlong lVar7;
  string asStack_c80 [12];
  string asStack_c74 [12];
  string asStack_c68 [12];
  string asStack_c5c [12];
  string asStack_c50 [12];
  string asStack_c44 [12];
  string asStack_c38 [12];
  string asStack_c2c [12];
  string asStack_c20 [12];
  string asStack_c14 [12];
  string asStack_c08 [12];
  string asStack_bfc [12];
  string asStack_bf0 [12];
  string asStack_be4 [12];
  string asStack_bd8 [12];
  string asStack_bcc [12];
  string asStack_bc0 [12];
  string asStack_bb4 [12];
  string asStack_ba8 [12];
  undefined1 auStack_b9c [28];
  uint local_b80;
  Debug aDStack_ac8 [32];
  ostream aoStack_aa8 [120];
  Debug aDStack_a30 [32];
  ostream aoStack_a10 [120];
  Debug aDStack_998 [32];
  ostream aoStack_978 [120];
  Debug aDStack_900 [32];
  ostream aoStack_8e0 [120];
  Debug aDStack_868 [32];
  ostream aoStack_848 [120];
  Debug aDStack_7d0 [32];
  ostream aoStack_7b0 [120];
  Debug aDStack_738 [32];
  ostream aoStack_718 [120];
  Debug aDStack_6a0 [32];
  ostream aoStack_680 [120];
  Debug aDStack_608 [32];
  ostream aoStack_5e8 [120];
  Debug aDStack_570 [32];
  ostream aoStack_550 [120];
  Debug aDStack_4d8 [32];
  ostream aoStack_4b8 [120];
  Debug aDStack_440 [32];
  ostream aoStack_420 [120];
  Debug aDStack_3a8 [32];
  ostream aoStack_388 [120];
  Debug aDStack_310 [32];
  ostream aoStack_2f0 [120];
  Debug aDStack_278 [32];
  ostream aoStack_258 [120];
  Debug aDStack_1e0 [32];
  ostream aoStack_1c0 [120];
  Debug aDStack_148 [32];
  ostream aoStack_128 [120];
  Debug aDStack_b0 [32];
  ostream aoStack_90 [144];
  
  _pPVar8 = (PCDX8Renderer *)(longlong)(int)this;
  iVar2 = findVideoModeIndexSafe(this,param_1);
  if (iVar2 == -1) {
    std::string::string(asStack_c80,"");
    std::string::string(asStack_c74,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_ac8,4,asStack_c80,0,asStack_c74);
    std::operator<<(aoStack_aa8,"Invalid videomode specified");
    Debug::~Debug(aDStack_ac8);
    std::string::~string(asStack_c74);
    std::string::~string(asStack_c80);
    uVar1 = 0;
  }
  else {
    applyVideoMode(this,iVar2);
    (**(code **)(**(int **)(this + 0x8c) + 0x34))(*(int **)(this + 0x8c),0,1,auStack_b9c);
    if ((local_b80 & 0x10000) == 0) {
      *(undefined4 *)(this + 0xb4) = 0x20;
    }
    else {
      *(undefined4 *)(this + 0xb4) = 0x40;
    }
    cVar5 = (**(code **)(*(int *)this + 0xe8))((undefined8)_pPVar8);
    if (cVar5 == '\0') {
      std::string::string(asStack_c50,"PCDX8RendererInit.cpp");
      std::string::string(asStack_c74,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_900,5,asStack_c50,0x3bb,asStack_c74);
      std::operator<<(aoStack_8e0,"doesn\'t supports pure d3d device.");
      Debug::~Debug(aDStack_900);
      std::string::~string(asStack_c74);
      std::string::~string(asStack_c50);
    }
    else {
      uVar3 = (**(code **)(*(int *)this + 0x138))((undefined8)_pPVar8);
      lVar7 = 1;
      if (((uVar3 & *(uint *)(*(int *)(this + 0x118) + 0xd4)) == 0) &&
         ((uVar3 & *(uint *)(*(int *)(this + 0x118) + 0xd8)) == 0)) {
        lVar7 = 0;
      }
      std::string::string(asStack_c68,"PCDX8RendererInit.cpp");
      std::string::string(asStack_c74,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a30,5,asStack_c68,0x3a6,asStack_c74);
      uVar3 = (**(code **)(*(int *)this + 0x13c))((undefined8)_pPVar8);
      poVar4 = std::operator<<(aoStack_a10,"supports pure d3d device. validVersion:");
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,lVar7);
      poVar4 = std::operator<<(poVar4," getSupportedMaxVertexShaderConstants():");
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,uVar3);
      poVar4 = std::operator<<(poVar4," m_d3dCaps->mMinVertexShaderConstants:");
      std::ostream::operator<<(poVar4,*(uint *)(*(int *)(this + 0x118) + 0xdc));
      Debug::~Debug(aDStack_a30);
      std::string::~string(asStack_c74);
      std::string::~string(asStack_c68);
      if ((lVar7 != 0) &&
         (uVar3 = (**(code **)(*(int *)this + 0x13c))((undefined8)_pPVar8),
         *(uint *)(*(int *)(this + 0x118) + 0xdc) <= uVar3)) {
        if (*(int *)(this + 0x120) - 1U < 2) {
          *(undefined4 *)(this + 0x120) = 3;
        }
        uVar6 = (ulonglong)*(uint *)(this + 0xb4);
        if (uVar6 == 0x40) {
          uVar6 = mapDeviceBehaviour(_pPVar8,*(undefined4 *)(this + 0x120));
          uVar6 = *(uint *)(this + 0xb4) | uVar6;
        }
        (**(code **)(**(int **)(this + 0x8c) + 0x3c))
                  (*(int **)(this + 0x8c),0,1,*(undefined4 *)(this + 0x70),uVar6,
                   (undefined8)(_pPVar8 + 0xb8),(undefined8)(_pPVar8 + 0x90));
        if (*(int *)(this + 0x90) == 0) {
          std::string::string(asStack_c5c,"PCDX8RendererInit.cpp");
          std::string::string(asStack_c74,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                    (aDStack_998,5,asStack_c5c,0x3b3,asStack_c74);
          std::operator<<(aoStack_978,"Could not create a pure device retry with mixed");
          Debug::~Debug(aDStack_998);
          std::string::~string(asStack_c74);
          std::string::~string(asStack_c5c);
          *(undefined4 *)(this + 0x120) = 2;
          uVar1 = mapDeviceBehaviour(_pPVar8,2);
          (**(code **)(**(int **)(this + 0x8c) + 0x3c))
                    (*(int **)(this + 0x8c),0,1,*(undefined4 *)(this + 0x70),uVar1,
                     (undefined8)(_pPVar8 + 0xb8),(undefined8)(_pPVar8 + 0x90));
        }
      }
    }
    if (*(int *)(this + 0x90) == 0) {
      uVar6 = (ulonglong)*(uint *)(this + 0xb4);
      if (uVar6 == 0x40) {
        uVar6 = mapDeviceBehaviour(_pPVar8,*(undefined4 *)(this + 0x120));
      }
      (**(code **)(**(int **)(this + 0x8c) + 0x3c))
                (*(int **)(this + 0x8c),0,1,*(undefined4 *)(this + 0x70),uVar6,
                 (undefined8)(_pPVar8 + 0xb8),(undefined8)(_pPVar8 + 0x90));
      if (((*(int *)(this + 0x90) == 0) && (*(int *)(this + 0xe4) != 0x7fffffff)) &&
         (*(int *)(this + 0xe4) != 0)) {
        *(undefined4 *)(this + 0xe4) = 0;
        uVar1 = mapDeviceBehaviour(_pPVar8,*(undefined4 *)(this + 0x120));
        (**(code **)(**(int **)(this + 0x8c) + 0x3c))
                  (*(int **)(this + 0x8c),0,1,*(undefined4 *)(this + 0x70),uVar1,
                   (undefined8)(_pPVar8 + 0xb8),(undefined8)(_pPVar8 + 0x90));
      }
    }
    std::string::string(asStack_c44,"PCDX8RendererInit.cpp");
    std::string::string(asStack_c74,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_868,5,asStack_c44,0x3ca,asStack_c74);
    std::operator<<(aoStack_848,"D3D Present parameters");
    Debug::~Debug(aDStack_868);
    std::string::~string(asStack_c74);
    std::string::~string(asStack_c44);
    std::string::string(asStack_c38,"PCDX8RendererInit.cpp");
    std::string::string(asStack_c74,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_7d0,5,asStack_c38,0x3cb,asStack_c74);
    poVar4 = std::operator<<(aoStack_7b0,"m_d3dpp.BackBufferWidth ");
    std::ostream::operator<<(poVar4,*(uint *)(this + 0xb8));
    Debug::~Debug(aDStack_7d0);
    std::string::~string(asStack_c74);
    std::string::~string(asStack_c38);
    std::string::string(asStack_c2c,"PCDX8RendererInit.cpp");
    std::string::string(asStack_c74,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_738,5,asStack_c2c,0x3cc,asStack_c74);
    poVar4 = std::operator<<(aoStack_718,"m_d3dpp.BackBufferHeight ");
    std::ostream::operator<<(poVar4,*(uint *)(this + 0xbc));
    Debug::~Debug(aDStack_738);
    std::string::~string(asStack_c74);
    std::string::~string(asStack_c2c);
    std::string::string(asStack_c20,"PCDX8RendererInit.cpp");
    std::string::string(asStack_c74,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_6a0,5,asStack_c20,0x3cd,asStack_c74);
    poVar4 = std::operator<<(aoStack_680,"m_d3dpp.BackBufferFormat ");
    std::ostream::operator<<(poVar4,*(int *)(this + 0xc0));
    Debug::~Debug(aDStack_6a0);
    std::string::~string(asStack_c74);
    std::string::~string(asStack_c20);
    std::string::string(asStack_c14,"PCDX8RendererInit.cpp");
    std::string::string(asStack_c74,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_608,5,asStack_c14,0x3ce,asStack_c74);
    poVar4 = std::operator<<(aoStack_5e8,"m_d3dpp.BackBufferCount ");
    std::ostream::operator<<(poVar4,*(uint *)(this + 0xc4));
    Debug::~Debug(aDStack_608);
    std::string::~string(asStack_c74);
    std::string::~string(asStack_c14);
    std::string::string(asStack_c08,"PCDX8RendererInit.cpp");
    std::string::string(asStack_c74,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_570,5,asStack_c08,0x3cf,asStack_c74);
    poVar4 = std::operator<<(aoStack_550,"m_d3dpp.SwapEffect ");
    std::ostream::operator<<(poVar4,*(int *)(this + 0xcc));
    Debug::~Debug(aDStack_570);
    std::string::~string(asStack_c74);
    std::string::~string(asStack_c08);
    std::string::string(asStack_bfc,"PCDX8RendererInit.cpp");
    std::string::string(asStack_c74,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_4d8,5,asStack_bfc,0x3d0,asStack_c74);
    poVar4 = std::operator<<(aoStack_4b8,"m_d3dpp.hDeviceWindow ");
    std::ostream::operator<<(poVar4,*(void **)(this + 0xd0));
    Debug::~Debug(aDStack_4d8);
    std::string::~string(asStack_c74);
    std::string::~string(asStack_bfc);
    std::string::string(asStack_bf0,"PCDX8RendererInit.cpp");
    std::string::string(asStack_c74,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_440,5,asStack_bf0,0x3d1,asStack_c74);
    poVar4 = std::operator<<(aoStack_420,"m_d3dpp.Windowed ");
    std::ostream::operator<<(poVar4,*(int *)(this + 0xd4));
    Debug::~Debug(aDStack_440);
    std::string::~string(asStack_c74);
    std::string::~string(asStack_bf0);
    std::string::string(asStack_be4,"PCDX8RendererInit.cpp");
    std::string::string(asStack_c74,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_3a8,5,asStack_be4,0x3d2,asStack_c74);
    poVar4 = std::operator<<(aoStack_388,"m_d3dpp.EnableAutoDepthStencil ");
    std::ostream::operator<<(poVar4,*(int *)(this + 0xd8));
    Debug::~Debug(aDStack_3a8);
    std::string::~string(asStack_c74);
    std::string::~string(asStack_be4);
    std::string::string(asStack_bd8,"PCDX8RendererInit.cpp");
    std::string::string(asStack_c74,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_310,5,asStack_bd8,0x3d3,asStack_c74);
    poVar4 = std::operator<<(aoStack_2f0,"m_d3dpp.AutoDepthStencilFormat ");
    std::ostream::operator<<(poVar4,*(int *)(this + 0xdc));
    Debug::~Debug(aDStack_310);
    std::string::~string(asStack_c74);
    std::string::~string(asStack_bd8);
    std::string::string(asStack_bcc,"PCDX8RendererInit.cpp");
    std::string::string(asStack_c74,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_278,5,asStack_bcc,0x3d4,asStack_c74);
    poVar4 = std::operator<<(aoStack_258,"m_d3dpp.Flags ");
    std::ostream::operator<<(poVar4,*(ulong *)(this + 0xe0));
    Debug::~Debug(aDStack_278);
    std::string::~string(asStack_c74);
    std::string::~string(asStack_bcc);
    std::string::string(asStack_bc0,"PCDX8RendererInit.cpp");
    std::string::string(asStack_c74,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1e0,5,asStack_bc0,0x3d5,asStack_c74);
    poVar4 = std::operator<<(aoStack_1c0,"m_d3dpp.FullScreen_RefreshRateInHz ");
    std::ostream::operator<<(poVar4,*(uint *)(this + 0xe4));
    Debug::~Debug(aDStack_1e0);
    std::string::~string(asStack_c74);
    std::string::~string(asStack_bc0);
    std::string::string(asStack_bb4,"PCDX8RendererInit.cpp");
    std::string::string(asStack_c74,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_148,5,asStack_bb4,0x3d6,asStack_c74);
    poVar4 = std::operator<<(aoStack_128,"m_d3dpp.FullScreen_PresentationInterval ");
    std::ostream::operator<<(poVar4,*(uint *)(this + 0xe8));
    Debug::~Debug(aDStack_148);
    std::string::~string(asStack_c74);
    std::string::~string(asStack_bb4);
    if (*(int *)(this + 0x90) == 0) {
      std::string::string(asStack_ba8,"");
      std::string::string(asStack_c74,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b0,4,asStack_ba8,0,asStack_c74);
      std::operator<<(aoStack_90,"3DDevice creation failed. Printing debug data.....");
      Debug::~Debug(aDStack_b0);
      std::string::~string(asStack_c74);
      std::string::~string(asStack_ba8);
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}


