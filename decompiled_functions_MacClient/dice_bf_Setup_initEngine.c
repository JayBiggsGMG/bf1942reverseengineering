/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::initEngine
 * Entry: 005d4be8
 * Naming: semantic
 */


/* dice::bf::Setup::initEngine() */

undefined8 __thiscall dice::bf::Setup::initEngine(Setup *this)

{
  ulonglong uVar1;
  char cVar7;
  undefined8 uVar2;
  ostream *poVar3;
  istream *piVar4;
  Nametags *this_00;
  BfMenu *this_01;
  int iVar5;
  int iVar6;
  string local_480;
  undefined1 auStack_47f [7];
  undefined1 *local_478;
  string asStack_474 [12];
  undefined4 local_468;
  uint local_464;
  undefined4 local_460;
  undefined4 local_45c;
  uint local_458;
  int local_454;
  undefined4 local_450;
  undefined4 local_44c;
  undefined4 local_448;
  Setup aSStack_444 [12];
  string asStack_438 [12];
  string asStack_42c [12];
  string asStack_420 [12];
  string asStack_414 [12];
  string asStack_408 [12];
  string asStack_3fc [12];
  string asStack_3f0 [12];
  string asStack_3e4 [12];
  string asStack_3d8 [12];
  string asStack_3cc [12];
  string asStack_3c0 [16];
  undefined **local_3b0 [2];
  undefined **local_3a8 [10];
  byte abStack_37e [42];
  undefined **local_354 [15];
  Debug aDStack_318 [32];
  ostream aoStack_2f8 [120];
  Debug aDStack_280 [32];
  ostream aoStack_260 [120];
  Debug aDStack_1e8 [32];
  ostream aoStack_1c8 [120];
  Debug aDStack_150 [32];
  ostream aoStack_130 [120];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  cVar7 = initDebugCallBack();
  if (cVar7 == '\0') {
    return 0;
  }
  if ((this[0x80] == (Setup)0x0) && (this[0x2c2] == (Setup)0x0)) goto LAB_005d5024;
  if (this[0x2c2] != (Setup)0x0) {
    ref2::world::SimpleObject::setDisableSoundScript(1);
    this[0xc9] = (Setup)0x0;
    this[0x220] = (Setup)0x0;
    _useNullDeviceRenderer = 1;
    *(float *)(this + 0x108) = _g_simulationFps * 2.0;
  }
  if ((this[0x218] != (Setup)0x0) || (this[0x219] != (Setup)0x0)) goto LAB_005d5024;
  getMyDocumentsFolder(aSStack_444);
  std::operator+(asStack_438,(char *)aSStack_444);
  std::operator+(asStack_42c,(char *)asStack_438);
  uVar2 = getSettingsPath(this);
  std::operator+(asStack_420,asStack_42c,uVar2);
  std::operator+(&local_480,(char *)asStack_420);
  std::string::~string(asStack_420);
  std::string::~string(asStack_42c);
  std::string::~string(asStack_438);
  std::string::~string((string *)aSStack_444);
  std::string::string(asStack_474,"game.setcurrentlevel");
  local_468 = 0;
  local_464 = 0;
  local_460 = 0;
  local_45c = 0;
  local_458 = 0;
  local_454 = 0;
  local_450 = 0;
  local_44c = 0;
  local_448 = 0;
  ref2::fixPathDelimiters(&local_480,'\\');
  if (((ulonglong)(byte)local_480 << 0x20) >> 0x27 == 0) {
    local_478 = auStack_47f;
  }
  std::ifstream::ifstream((ifstream *)local_3b0,local_478,8);
  if ((abStack_37e[(int)local_3b0[0][-3]] & 5) != 0) {
    std::string::string(asStack_408,"");
    std::string::string(asStack_414,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_318,4,asStack_408,0,asStack_414);
    poVar3 = std::operator<<(aoStack_2f8,"couldn\'t open \'");
    poVar3 = std::operator<<(poVar3,&local_480);
    std::operator<<(poVar3,"\'");
    ref2::Debug::~Debug(aDStack_318);
    std::string::~string(asStack_414);
    std::string::~string(asStack_408);
  }
  do {
    piVar4 = std::operator>>(local_3b0,&local_450);
    if (piVar4 != (istream *)0x0) {
      piVar4 = piVar4 + *(int *)(*(int *)piVar4 + -0xc);
    }
    if (((byte)piVar4[0x32] & 5) == 0) {
      iVar5 = *(int *)(piVar4 + 0x24);
    }
    else {
      iVar5 = 0;
    }
    if (iVar5 == 0) goto LAB_005d4ea8;
    ref2::setLowerCase((string *)&local_450);
    cVar7 = std::operator==(&local_450,asStack_474);
  } while (cVar7 == '\0');
  std::operator>>(local_3b0,&local_450);
  std::operator>>(local_3b0,&local_468);
  std::operator>>(local_3b0,&local_45c);
LAB_005d4ea8:
  if (((ulonglong)(byte)local_468._0_1_ << 0x20) >> 0x27 == 0) {
    uVar1 = (ulonglong)(byte)local_468._0_1_ & 0x7f;
  }
  else {
    uVar1 = (ulonglong)local_464;
  }
  if (uVar1 == 0) {
LAB_005d4ee8:
    std::string::string(asStack_3fc,"");
    std::string::string(asStack_414,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_280,4,asStack_3fc,0,asStack_414);
    std::operator<<(aoStack_260,"couldn\'t find current mod from maplist.con, corrupt file?");
    ref2::Debug::~Debug(aDStack_280);
    std::string::~string(asStack_414);
    std::string::~string(asStack_3fc);
  }
  else {
    if (((ulonglong)(byte)local_45c._0_1_ << 0x20) >> 0x27 == 0) {
      uVar1 = (ulonglong)(byte)local_45c._0_1_ & 0x7f;
    }
    else {
      uVar1 = (ulonglong)local_458;
    }
    if (uVar1 == 0) goto LAB_005d4ee8;
  }
  uVar2 = stringToGPM((string *)&local_468);
  setServerGamePlayMode(this,uVar2);
  std::string::assign((string *)(this + 0x504),(string *)&local_45c);
  iVar5 = local_454;
  if (((ulonglong)(byte)local_45c._0_1_ << 0x20) >> 0x27 == 0) {
    iVar5 = (int)&local_45c + 1;
  }
  ref2::formatString((char *)asStack_3f0,"mods/%s/",iVar5);
  std::string::assign((string *)(this + 0x4ec),asStack_3f0);
  std::string::~string(asStack_3f0);
  local_3b0[0] = &PTR__ifstream_0097196c;
  local_354[0] = &PTR__ifstream_00971980;
  local_3a8[0] = &PTR__filebuf_0096e1ec;
  Metrowerks::c_filebuf<char,std::char_traits<char>>::~c_filebuf
            ((c_filebuf<char,std::char_traits<char>> *)local_3a8);
  local_3b0[0] = (undefined **)PTR_PTR_009719b4;
  *(undefined **)((int)local_3b0 + *(int *)(PTR_PTR_009719b4 + -0xc)) = PTR_PTR_009719b8;
  local_354[0] = &PTR__ios_00966b48;
  std::ios_base::~ios_base((ios_base *)local_354);
  std::string::~string((string *)&local_450);
  std::string::~string((string *)&local_45c);
  std::string::~string((string *)&local_468);
  std::string::~string(asStack_474);
  std::string::~string(&local_480);
LAB_005d5024:
  cVar7 = initModules();
  if (cVar7 != '\0') {
    (**(code **)(*ref2::io::mainConsole + 0x70))(ref2::io::mainConsole,1);
    cVar7 = initMultiPlayer();
    if (((cVar7 != '\0') && (cVar7 = initLocal(this), cVar7 != '\0')) &&
       (cVar7 = initFileSystem(this), cVar7 != '\0')) {
      checkFingerPrint();
      initCustomGames(this);
      cVar7 = initModDll(this);
      if (cVar7 != '\0') {
        getModId();
        loadArchives(this,asStack_3e4);
        std::string::~string(asStack_3e4);
        std::string::string(asStack_3d8,"Setup.cpp");
        std::string::string(asStack_414,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1e8,5,asStack_3d8,0xd31,asStack_414);
        std::operator<<(aoStack_1c8,"SystemInfo:");
        ref2::Debug::~Debug(aDStack_1e8);
        std::string::~string(asStack_414);
        std::string::~string(asStack_3d8);
        std::string::string(asStack_3cc,"Setup.cpp");
        std::string::string(asStack_414,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_150,5,asStack_3cc,0xd32,asStack_414);
        std::operator<<(aoStack_130,"-----------\n");
        ref2::Debug::~Debug(aDStack_150);
        std::string::~string(asStack_414);
        std::string::~string(asStack_3cc);
        ref2::io::System::getInfo();
        cVar7 = RenderSetup::initTextureManager();
        if (cVar7 != '\0') {
          if (this[0x220] == (Setup)0x0) {
            (**(code **)(*ref2::rend::textureManager + 0x90))(ref2::rend::textureManager,1);
          }
          cVar7 = RenderSetup::initShaderManager();
          if (cVar7 != '\0') {
            std::string::string(asStack_3c0,"Setup.cpp");
            std::string::string(asStack_414,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (aDStack_b8,5,asStack_3c0,0xd58,asStack_414);
            std::operator<<(aoStack_98,"Renderer:");
            ref2::Debug::~Debug(aDStack_b8);
            std::string::~string(asStack_414);
            std::string::~string(asStack_3c0);
            cVar7 = RenderSetup::initRenderer(*(RenderSetup **)(this + 0x21c));
            if (((((cVar7 != '\0') && (cVar7 = initInputDevices(this), cVar7 != '\0')) &&
                 ((cVar7 = RenderSetup::initShadowManager(*(RenderSetup **)(this + 0x21c)),
                  cVar7 != '\0' &&
                  ((cVar7 = RenderSetup::initDecalManager(*(RenderSetup **)(this + 0x21c)),
                   cVar7 != '\0' &&
                   (cVar7 = RenderSetup::initTerrain(*(RenderSetup **)(this + 0x21c)), cVar7 != '\0'
                   )))))) && (cVar7 = initConsole(), cVar7 != '\0')) &&
               (cVar7 = RenderSetup::initObjectDrawer(*(RenderSetup **)(this + 0x21c)),
               cVar7 != '\0')) {
              this_00 = operator_new(0x20);
              if (this_00 != (Nametags *)0x0) {
                Nametags::Nametags(this_00,*(float *)(this + 0x300),*(float *)(this + 0x304));
              }
              *(Nametags **)(this + 0x100) = this_00;
              (**(code **)(*ref2::rend::textureManager + 0x54))(ref2::rend::textureManager,0);
              this_01 = operator_new(0x5e0);
              if (this_01 != (BfMenu *)0x0) {
                BfMenu::BfMenu(this_01);
              }
              *(BfMenu **)(this + 0xc4) = this_01;
              (**(code **)(*ref2::rend::textureManager + 0x54))(ref2::rend::textureManager,1);
              cVar7 = initTools();
              if (cVar7 != '\0') {
                do {
                  iVar5 = (**(code **)(**(int **)(this + 0x90) + 0x3c))();
                  iVar6 = _GetFocus();
                  if (iVar6 == iVar5) {
                    return 1;
                  }
                  (**(code **)(**(int **)(this + 0x90) + 0x3c))();
                  _SetFocus();
                  handleInGameWinMessages(this);
                } while (this[0xd9] == (Setup)0x0);
              }
            }
          }
        }
      }
    }
  }
  return 0;
}


