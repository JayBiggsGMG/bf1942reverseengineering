/*
 * Program: Battlefield 1942
 * Function: dice::bf::RenderSetup::initRenderer
 * Entry: 005c1d80
 * Naming: semantic
 */


/* dice::bf::RenderSetup::initRenderer() */

undefined8 __thiscall dice::bf::RenderSetup::initRenderer(RenderSetup *this)

{
  undefined4 uVar1;
  float fVar2;
  ulonglong uVar3;
  uint uVar5;
  __CFString *p_Var6;
  int iVar7;
  char cVar9;
  undefined8 uVar4;
  undefined4 *puVar8;
  undefined1 *puVar10;
  undefined4 uVar11;
  double dVar12;
  double dVar13;
  int *local_7d0;
  string asStack_7cc [12];
  string local_7c0;
  undefined1 auStack_7bf [7];
  undefined1 *local_7b8;
  string asStack_7b4 [12];
  string asStack_7a8 [12];
  string asStack_79c [12];
  string asStack_790 [12];
  string asStack_784 [12];
  string asStack_778 [12];
  string asStack_76c [12];
  string asStack_760 [12];
  string asStack_754 [12];
  string asStack_748 [12];
  string asStack_73c [12];
  string asStack_730 [12];
  string asStack_724 [12];
  string asStack_718 [12];
  Setup aSStack_70c [12];
  string asStack_700 [12];
  string asStack_6f4 [12];
  int local_6e8 [2];
  uint local_6e0;
  undefined4 local_6c8;
  undefined4 local_6c4;
  undefined4 local_6c0;
  undefined4 local_6bc;
  byte local_6b8;
  undefined4 local_6b4 [37];
  undefined1 auStack_620 [108];
  undefined4 local_5b4;
  undefined4 local_5b0;
  Debug aDStack_580 [32];
  ostream aoStack_560 [120];
  Debug aDStack_4e8 [32];
  ostream aoStack_4c8 [120];
  char acStack_450 [1024];
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  
  local_6b4[0] = 0x94;
  _GetVersionExA(local_6b4);
  _GlobalMemoryStatus(local_6e8);
  ref2::io::System::getInfo();
  uVar3 = ref2::io::System::getCPUMHZ();
  iVar7 = 1;
  uVar5 = _MPProcessors();
  if (1 < uVar5) {
    uVar3 = uVar3 + ((uVar3 << 0x20) >> 0x22);
  }
  if (1000 < (uVar3 & 0xffffffff)) {
    iVar7 = 2;
  }
  if (1999 < (uVar3 & 0xffffffff)) {
    iVar7 = iVar7 + 1;
  }
  if (((ulonglong)(LZCOUNT(0x20 - local_6e8[0]) << 0x20) >> 0x25 == 0) || (local_6e0 >> 0x14 < 0xfa)
     ) {
    iVar7 = 1;
  }
  *(int *)(this + 0x3c) = iVar7;
  ref2::SmartItf<dice::ref2::rend::IWin32Window,dice::ref2::rend::IID_IWin32Window>::create
            ((SmartItf<dice::ref2::rend::IWin32Window,dice::ref2::rend::IID_IWin32Window> *)
             (setup + 0x90),(uint)52052.992);
  this[0xe8] = (RenderSetup)0x0;
  this[0xe9] = (RenderSetup)0x0;
  std::string::string(asStack_7a8,"Settings/VideoDefault.con");
  Setup::getValidLoadSettingsDir(asStack_79c,setup,asStack_7a8);
  std::string::string(asStack_790,"");
  std::string::string(asStack_784,"");
  std::string::string(asStack_778,"");
  std::string::string(asStack_76c,"");
  std::string::string(asStack_760,"");
  std::string::string(asStack_754,"");
  std::string::string(asStack_748,"");
  std::string::string(asStack_73c,"");
  (**(code **)(*ref2::io::mainConsole + 0x24))
            (ref2::io::mainConsole,asStack_79c,asStack_790,asStack_784,asStack_778,asStack_76c,
             asStack_760,asStack_754);
  std::string::~string(asStack_73c);
  std::string::~string(asStack_748);
  std::string::~string(asStack_754);
  std::string::~string(asStack_760);
  std::string::~string(asStack_76c);
  std::string::~string(asStack_778);
  std::string::~string(asStack_784);
  std::string::~string(asStack_790);
  std::string::~string(asStack_79c);
  std::string::~string(asStack_7a8);
  p_Var6 = (__CFString *)___CFStringMakeConstantString("GameDisplayMode");
  iVar7 = ASL::GetPrefAsSInt32(p_Var6,1);
  Setup::setFullScreen(setup,(ulonglong)(LZCOUNT(1 - iVar7) << 0x20) >> 0x25);
  local_6bc = 0;
  local_6b8 = 0;
  cVar9 = getDefaultVideoMode(this,(VIDEOMODE *)&local_6c8);
  if (cVar9 == '\0') {
    local_6c8 = 800;
    local_6c4 = 600;
    local_6c0 = 0x20;
    local_6bc = 0;
    local_6b8 = (byte)((ulonglong)(LZCOUNT((uint)(byte)this[0x38]) << 0x20) >> 0x25);
  }
  std::string::string(asStack_7cc,ASL::mGameName);
  uVar1 = local_6c8;
  uVar11 = local_6c4;
  if (local_6b8 == 0) {
    _EnumDisplaySettingsA(0,0xffffffffffffffff,auStack_620,local_6c4);
    uVar1 = local_5b4;
    uVar11 = local_5b0;
  }
  cVar9 = (**(code **)(**(int **)(setup + 0x90) + 0xc))
                    (*(int **)(setup + 0x90),asStack_7cc,uVar1,uVar11,
                     (ulonglong)(LZCOUNT((uint)local_6b8) << 0x20) >> 0x25,
                     (ulonglong)(LZCOUNT((uint)(byte)setup[0x2c2]) << 0x20) >> 0x25,0x65);
  if (cVar9 == '\0') {
    std::string::string(asStack_730,"");
    std::string::string(asStack_7b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_580,4,asStack_730,0,asStack_7b4);
    std::operator<<(aoStack_560,"Error opening window");
    ref2::Debug::~Debug(aDStack_580);
    std::string::~string(asStack_7b4);
    std::string::~string(asStack_730);
    std::string::~string(asStack_7cc);
    uVar4 = 0;
  }
  else {
    (**(code **)(**(int **)(setup + 0x90) + 0x40))(*(int **)(setup + 0x90),winMessageHandler);
    cVar9 = (**(code **)(*ref2::rend::renderer + 0xc))
                      (ref2::rend::renderer,&local_6c8,*(undefined4 *)(setup + 0x90));
    if (cVar9 == '\0') {
      std::string::string(asStack_724,"");
      std::string::string(asStack_7b4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_4e8,4,asStack_724,0,asStack_7b4);
      std::operator<<(aoStack_4c8,"Error initializing renderer");
      ref2::Debug::~Debug(aDStack_4e8);
      std::string::~string(asStack_7b4);
      std::string::~string(asStack_724);
      std::string::~string(asStack_7cc);
      uVar4 = 0;
    }
    else {
      (**(code **)(*ref2::rend::renderer + 0xe0))();
      (**(code **)(*ref2::rend::renderer + 0xf8))();
      (**(code **)(*ref2::rend::renderer + 0xf4))();
      puVar8 = (undefined4 *)(**(code **)(*ref2::rend::renderer + 0x30))();
      uStack_4c = *puVar8;
      local_50 = 0x43300000;
      dVar12 = (double)(float)((double)CONCAT44(0x43300000,uStack_4c) - 4503599627370496.0);
      iVar7 = (**(code **)(*ref2::rend::renderer + 0x30))(4503599627370496.0);
      uStack_44 = *(undefined4 *)(iVar7 + 4);
      local_48 = 0x43300000;
      (**(code **)(*ref2::rend::renderView + 0x38))
                ((double)(float)((double)(float)((double)CONCAT44(0x43300000,uStack_44) -
                                                4503599627370496.0) / dVar12));
      *(undefined4 *)(this + 0x44) = 0;
      iVar7 = ref2::fx::mySky;
      uVar1 = *(undefined4 *)(ref2::fx::mySky + 0x30);
      *(undefined4 *)(this + 0x54) = *(undefined4 *)(ref2::fx::mySky + 0x2c);
      *(undefined4 *)(this + 0x58) = uVar1;
      *(undefined4 *)(this + 0x5c) = *(undefined4 *)(iVar7 + 0x34);
      dVar13 = (double)(*(float *)(this + 0x5c) * *(float *)(this + 0x5c) +
                       *(float *)(this + 0x54) * *(float *)(this + 0x54) +
                       *(float *)(this + 0x58) * *(float *)(this + 0x58));
      dVar12 = (double)_fabs((double)(float)(dVar13 - 1.0));
      if (1.1920929e-07 <= (float)dVar12) {
        dVar12 = (double)_fabs(dVar13);
        if (1.1920929e-07 <= (float)dVar12) {
          dVar12 = (double)_sqrt(dVar13);
          fVar2 = 1.0 / (float)dVar12;
          *(float *)(this + 0x54) = *(float *)(this + 0x54) * fVar2;
          *(float *)(this + 0x58) = *(float *)(this + 0x58) * fVar2;
          *(float *)(this + 0x5c) = *(float *)(this + 0x5c) * fVar2;
        }
        else {
          *(float *)(this + 0x54) = 0.0;
          *(float *)(this + 0x58) = 0.0;
          *(float *)(this + 0x5c) = 0.0;
        }
      }
      *(float *)(this + 0x54) = -*(float *)(this + 0x54);
      *(float *)(this + 0x58) = -*(float *)(this + 0x58);
      *(float *)(this + 0x5c) = -*(float *)(this + 0x5c);
      (**(code **)(*ref2::rend::shaderManager + 0x5c))(ref2::rend::shaderManager,0);
      if (setup[0x220] != (Setup)0x0) {
        ref2::rend::States::init();
      }
      local_7d0 = (int *)0x0;
      std::string::string(asStack_718,"dice.ref2.rend.SubShaderBuilder.StandardMesh");
      ref2::SmartItf<dice::ref2::rend::ISubShaderBuilder,dice::ref2::rend::IID_ISubShaderBuilder>::
      create((SmartItf<dice::ref2::rend::ISubShaderBuilder,dice::ref2::rend::IID_ISubShaderBuilder>
              *)&local_7d0,asStack_718);
      std::string::~string(asStack_718);
      (**(code **)(*ref2::rend::shaderManager + 0x20))(ref2::rend::shaderManager,local_7d0);
      if (setup[0x220] != (Setup)0x0) {
        (**(code **)(*ref2::geom::standardMeshRenderer + 0x14))();
        Setup::getMyDocumentsFolder(aSStack_70c);
        std::string::string(asStack_700,"/Battlefield 1942/");
        std::operator+(&local_7c0,aSStack_70c,asStack_700);
        std::string::~string(asStack_700);
        std::string::~string((string *)aSStack_70c);
        while( true ) {
          puVar10 = auStack_7bf;
          if (((ulonglong)(byte)local_7c0 << 0x20) >> 0x27 != 0) {
            puVar10 = local_7b8;
          }
          _sprintf(acStack_450,"%s/ScreenShots/ScreenShot%d.tga",puVar10,(ulonglong)DAT_00a90170);
          std::string::string(asStack_6f4,acStack_450);
          cVar9 = (**(code **)(*ref2::io::fileManager + 0x10))(ref2::io::fileManager,asStack_6f4);
          std::string::~string(asStack_6f4);
          if (cVar9 == '\0') break;
          DAT_00a90170 = DAT_00a90170 + 1;
        }
        std::string::~string(&local_7c0);
      }
      if (local_7d0 != (int *)0x0) {
        (**(code **)(*local_7d0 + 4))();
      }
      std::string::~string(asStack_7cc);
      uVar4 = 1;
    }
  }
  return uVar4;
}


