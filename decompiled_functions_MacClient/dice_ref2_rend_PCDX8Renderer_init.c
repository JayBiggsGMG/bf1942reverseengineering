/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::init
 * Entry: 002368d4
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::init(dice::ref2::rend::VIDEOMODE const&,
   dice::ref2::rend::IWindow*) */

bool __thiscall
dice::ref2::rend::PCDX8Renderer::init(PCDX8Renderer *this,VIDEOMODE *param_1,IWindow *param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int *piVar4;
  undefined4 uVar5;
  char cVar7;
  uint uVar6;
  char cVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  string asStack_230 [12];
  string asStack_224 [12];
  string asStack_218 [12];
  string asStack_20c [12];
  string asStack_200 [12];
  string asStack_1f4 [12];
  string asStack_1e8 [16];
  Debug aDStack_1d8 [32];
  undefined1 auStack_1b8 [120];
  Debug aDStack_140 [32];
  undefined1 auStack_120 [120];
  Debug aDStack_a8 [32];
  undefined1 auStack_88 [136];
  
  this[0x149] = (PCDX8Renderer)0x1;
  *(undefined4 *)(this + 0x70) = 0;
  if ((param_2 != (IWindow *)0x0) &&
     (piVar4 = (int *)(**(code **)(*(int *)param_2 + 8))(param_2,0x8c32c2fd), piVar4 != (int *)0x0))
  {
    uVar5 = (**(code **)(*piVar4 + 0x3c))();
    *(undefined4 *)(this + 0x70) = uVar5;
  }
  cVar7 = createDirect3D(this);
  bVar1 = cVar7 != '\0';
  if (!bVar1) {
    std::string::string(asStack_224,"");
    std::string::string(asStack_230,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1d8,4,asStack_224,0,asStack_230);
    formatString((char *)asStack_218,"Failed to init Direct3D.\n");
    std::operator<<(auStack_1b8,asStack_218);
    std::string::~string(asStack_218);
    Debug::~Debug(aDStack_1d8);
    std::string::~string(asStack_230);
    std::string::~string(asStack_224);
  }
  cVar7 = get3DCaps(this);
  uVar6 = bf::Setup::getAllowAllRefreshRates(bf::setup);
  enumerateStoreMonitorModes(this,(ulonglong)(LZCOUNT(uVar6 & 0xff) << 0x20) >> 0x25);
  cVar8 = enumerateStoreDisplayModes(this);
  cVar9 = create3DDevice(this,param_1);
  if (cVar9 == '\0') {
    std::string::string(asStack_20c,"");
    std::string::string(asStack_230,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_140,4,asStack_20c,0,asStack_230);
    formatString((char *)asStack_200,"Failed to create 3d device.");
    std::operator<<(auStack_120,asStack_200);
    std::string::~string(asStack_200);
    Debug::~Debug(aDStack_140);
    std::string::~string(asStack_230);
    std::string::~string(asStack_20c);
  }
  bVar2 = cVar9 != '\0';
  cVar9 = createTextureManager(this);
  cVar10 = createBackAndDepthBuffer(this);
  if (cVar10 == '\0') {
    std::string::string(asStack_1f4,"");
    std::string::string(asStack_230,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_1f4,0,asStack_230);
    formatString((char *)asStack_1e8,"Failed to create createBackAndDepthBuffer.");
    std::operator<<(auStack_88,asStack_1e8);
    std::string::~string(asStack_1e8);
    Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_230);
    std::string::~string(asStack_1f4);
  }
  bVar3 = cVar10 != '\0';
  cVar10 = createViewport(this);
  cVar11 = createBlockManager(this);
  cVar12 = createShaderManager(this);
  createTranslucentSorter(this);
  if (cVar12 == '\0' ||
      (cVar11 == '\0' ||
      (cVar10 == '\0' ||
      (!bVar3 || (cVar9 == '\0' || (!bVar2 || (cVar8 == '\0' || (cVar7 == '\0' || !bVar1)))))))) {
    (**(code **)(*(int *)this + 0x10))(this);
  }
  this[0x149] = (PCDX8Renderer)0x0;
  return cVar12 != '\0' &&
         (cVar11 != '\0' &&
         (cVar10 != '\0' &&
         (bVar3 && (cVar9 != '\0' && (bVar2 && (cVar8 != '\0' && (cVar7 != '\0' && bVar1)))))));
}


