/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::applyVideoMode
 * Entry: 00236464
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::applyVideoMode(int) */

bool __thiscall dice::ref2::rend::PCDX8Renderer::applyVideoMode(PCDX8Renderer *this,int param_1)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  string asStack_400 [12];
  string asStack_3f4 [12];
  string asStack_3e8 [12];
  string asStack_3dc [12];
  string asStack_3d0 [12];
  string asStack_3c4 [12];
  string asStack_3b8 [16];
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
  
  iVar5 = param_1 * 0x14;
  *(undefined4 *)(this + 0xb8) = *(undefined4 *)(*(int *)(this + 0xa4) + iVar5);
  *(undefined4 *)(this + 0xbc) = *(undefined4 *)(*(int *)(this + 0xa4) + iVar5 + 4);
  uVar3 = (uint)*(byte *)(*(int *)(this + 0xa4) + iVar5 + 0x10);
  *(uint *)(this + 0xd4) = uVar3;
  *(uint *)(this + 0xd8) = (uint)DAT_00914970;
  if (uVar3 == 1) {
    std::string::string(asStack_3f4,"PCDX8RendererInit.cpp");
    std::string::string(asStack_400,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_3a8,5,asStack_3f4,0x120,asStack_400);
    std::operator<<(aoStack_388,"Windowed Mode");
    Debug::~Debug(aDStack_3a8);
    std::string::~string(asStack_400);
    std::string::~string(asStack_3f4);
    uVar4 = 0x15;
    if (*(int *)(*(int *)(this + 0xa4) + iVar5 + 8) == 0x10) {
      uVar4 = 0x19;
    }
    *(undefined4 *)(this + 0xc0) = uVar4;
    *(undefined4 *)(this + 0xe4) = 0;
  }
  else {
    std::string::string(asStack_3e8,"PCDX8RendererInit.cpp");
    std::string::string(asStack_400,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_310,5,asStack_3e8,0x12e,asStack_400);
    std::operator<<(aoStack_2f0,"FullScreen Mode");
    Debug::~Debug(aDStack_310);
    std::string::~string(asStack_400);
    std::string::~string(asStack_3e8);
    iVar1 = *(int *)(*(int *)(this + 0xa4) + iVar5 + 8);
    if (iVar1 == 0x18) {
      *(undefined4 *)(this + 0xc0) = 0x14;
    }
    else if (iVar1 < 0x18) {
      if (iVar1 == 0x10) {
        *(undefined4 *)(this + 0xc0) = 0x17;
      }
    }
    else if (iVar1 == 0x20) {
      *(undefined4 *)(this + 0xc0) = 0x15;
    }
    iVar5 = *(int *)(*(int *)(this + 0xa4) + iVar5 + 0xc);
    if (iVar5 == 0) {
      *(undefined4 *)(this + 0xe4) = 0;
    }
    else {
      *(int *)(this + 0xe4) = iVar5;
    }
    *(undefined4 *)(this + 0xe8) = 0x80000000;
  }
  *(undefined4 *)(this + 0xc4) = 1;
  bVar2 = false;
  *(undefined4 *)(this + 0xcc) = 1;
  *(undefined4 *)(this + 0xd0) = *(undefined4 *)(this + 0x70);
  *(int *)(this + 0xac) = param_1;
  iVar5 = (**(code **)(**(int **)(this + 0x8c) + 0x28))
                    (*(int **)(this + 0x8c),0,1,*(undefined4 *)(this + 0xc0),2,1,0x47);
  if (iVar5 == 0) {
    *(undefined4 *)(this + 0xdc) = 0x47;
    bVar2 = true;
    std::string::string(asStack_3dc,"PCDX8RendererInit.cpp");
    std::string::string(asStack_400,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_278,5,asStack_3dc,0x162,asStack_400);
    std::operator<<(aoStack_258,"32bit depth buffer");
    Debug::~Debug(aDStack_278);
    std::string::~string(asStack_400);
    std::string::~string(asStack_3dc);
  }
  else {
    iVar5 = (**(code **)(**(int **)(this + 0x8c) + 0x28))
                      (*(int **)(this + 0x8c),0,1,*(undefined4 *)(this + 0xc0),2,1,0x4b);
    if (iVar5 == 0) {
      *(undefined4 *)(this + 0xdc) = 0x4b;
      bVar2 = true;
      std::string::string(asStack_3d0,"PCDX8RendererInit.cpp");
      std::string::string(asStack_400,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1e0,5,asStack_3d0,0x16f,asStack_400);
      std::operator<<(aoStack_1c0,"24:8 bit depth buffer");
      Debug::~Debug(aDStack_1e0);
      std::string::~string(asStack_400);
      std::string::~string(asStack_3d0);
    }
    else {
      iVar5 = (**(code **)(**(int **)(this + 0x8c) + 0x28))
                        (*(int **)(this + 0x8c),0,1,*(undefined4 *)(this + 0xc0),2,1,0x50);
      if (iVar5 == 0) {
        *(undefined4 *)(this + 0xdc) = 0x50;
        bVar2 = true;
        std::string::string(asStack_3c4,"PCDX8RendererInit.cpp");
        std::string::string(asStack_400,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_148,5,asStack_3c4,0x17c,asStack_400);
        std::operator<<(aoStack_128,"16bit depth buffer");
        Debug::~Debug(aDStack_148);
        std::string::~string(asStack_400);
        std::string::~string(asStack_3c4);
      }
    }
  }
  if (!bVar2) {
    std::string::string(asStack_3b8,"");
    std::string::string(asStack_400,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b0,4,asStack_3b8,0,asStack_400);
    std::operator<<(aoStack_90,"no depthbuffer supported by the videocard");
    Debug::~Debug(aDStack_b0);
    std::string::~string(asStack_400);
    std::string::~string(asStack_3b8);
  }
  return bVar2;
}


