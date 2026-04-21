/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::NullDRenderer::init
 * Entry: 00245310
 * Naming: semantic
 */


/* dice::ref2::rend::NullDRenderer::init(dice::ref2::rend::VIDEOMODE const&,
   dice::ref2::rend::IWindow*) */

bool __thiscall
dice::ref2::rend::NullDRenderer::init(NullDRenderer *this,VIDEOMODE *param_1,IWindow *param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  string asStack_d0 [12];
  string asStack_c4 [12];
  string asStack_b8 [16];
  Debug aDStack_a8 [32];
  undefined1 auStack_88 [136];
  
  this[0x129] = (NullDRenderer)0x1;
  *(undefined4 *)(this + 0x5c) = 0;
  if ((param_2 != (IWindow *)0x0) &&
     (piVar2 = (int *)(**(code **)(*(int *)param_2 + 8))(param_2,0x8c32c2fd), piVar2 != (int *)0x0))
  {
    uVar3 = (**(code **)(*piVar2 + 0x3c))();
    *(undefined4 *)(this + 0x5c) = uVar3;
  }
  cVar4 = createTextureManager(this);
  cVar5 = createBackAndDepthBuffer();
  if (cVar5 == '\0') {
    std::string::string(asStack_c4,"");
    std::string::string(asStack_d0,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c4,0,asStack_d0);
    formatString((char *)asStack_b8,"Failed to create createBackAndDepthBuffer.");
    std::operator<<(auStack_88,asStack_b8);
    std::string::~string(asStack_b8);
    Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_d0);
    std::string::~string(asStack_c4);
  }
  bVar1 = cVar5 != '\0';
  cVar5 = createViewport(this);
  cVar6 = createBlockManager(this);
  cVar7 = createShaderManager(this);
  if (cVar7 == '\0' || (cVar6 == '\0' || (cVar5 == '\0' || (!bVar1 || cVar4 == '\0')))) {
    (**(code **)(*(int *)this + 0x10))(this);
  }
  this[0x129] = (NullDRenderer)0x0;
  return cVar7 != '\0' && (cVar6 != '\0' && (cVar5 != '\0' && (bVar1 && cVar4 != '\0')));
}


