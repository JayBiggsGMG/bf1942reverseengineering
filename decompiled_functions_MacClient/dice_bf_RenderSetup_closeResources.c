/*
 * Program: Battlefield 1942
 * Function: dice::bf::RenderSetup::closeResources
 * Entry: 005c252c
 * Naming: semantic
 */


/* dice::bf::RenderSetup::closeResources() */

undefined8 __thiscall dice::bf::RenderSetup::closeResources(RenderSetup *this)

{
  ShadowManager *this_00;
  OverlayTexture *this_01;
  int iVar1;
  ostream *this_02;
  int *piVar2;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  if (*(int **)(this + 0x114) == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(**(int **)(this + 0x114) + 4))();
    *(undefined4 *)(this + 0x114) = 0;
  }
  if (iVar1 != 0) {
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
    this_02 = std::operator<<(aoStack_88,"could not release bink vertexBlock, refCnt=");
    std::ostream::operator<<(this_02,iVar1);
    ref2::Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
  }
  if (*(int **)(this + 0xc0) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xc0) + 4))();
    *(undefined4 *)(this + 0xc0) = 0;
  }
  this_00 = *(ShadowManager **)(this + 0xbc);
  if (this_00 != (ShadowManager *)0x0) {
    ref2::fx::ShadowManager::~ShadowManager(this_00);
    operator_delete(this_00);
    *(undefined4 *)(this + 0xbc) = 0;
  }
  if (*(OverlayTexture **)(this + 0x40) != (OverlayTexture *)0x0) {
    piVar2 = (int *)ref2::rend::OverlayTexture::getTexture(*(OverlayTexture **)(this + 0x40));
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
    this_01 = *(OverlayTexture **)(this + 0x40);
    if (this_01 != (OverlayTexture *)0x0) {
      ref2::rend::OverlayTexture::~OverlayTexture(this_01);
      operator_delete(this_01);
    }
    *(undefined4 *)(this + 0x40) = 0;
  }
  releaseConsoleOverlay(this);
  if (*(int **)(this + 0xec) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xec) + 4))();
    *(undefined4 *)(this + 0xec) = 0;
  }
  shutdownEnvmap();
  if (*(int **)(this + 8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 8) + 4))();
    *(undefined4 *)(this + 8) = 0;
  }
  if (*(int **)(this + 4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 4) + 4))();
    *(undefined4 *)(this + 4) = 0;
  }
  piVar2 = (int *)ref2::tool::BaseTracer::getFont(ref2::tool::rayTracer);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))();
  }
  return 1;
}


