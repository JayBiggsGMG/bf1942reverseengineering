/*
 * Program: Battlefield 1942
 * Function: dice::bf::RenderSetup::setPauseRenderering
 * Entry: 005c2818
 * Naming: semantic
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::RenderSetup::setPauseRenderering(__bool8) */

void __thiscall dice::bf::RenderSetup::setPauseRenderering(RenderSetup *this,RenderSetup param_2)

{
  ShadowManager *this_00;
  int iVar1;
  ostream *this_01;
  string asStack_d0 [12];
  string asStack_c4 [12];
  undefined8 local_b8;
  undefined8 local_b0;
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  if (this[0xe9] != param_2) {
    this[0xe9] = param_2;
    if (param_2 == (RenderSetup)0x0) {
      initShadowManager(this);
      if (game != 0) {
        (**(code **)(*ref2::geom::standardMeshRenderer + 0x94))();
      }
    }
    else {
      if (*(int **)(this + 0x114) == (int *)0x0) {
        iVar1 = 0;
      }
      else {
        iVar1 = (**(code **)(**(int **)(this + 0x114) + 4))();
        *(undefined4 *)(this + 0x114) = 0;
      }
      if (iVar1 != 0) {
        std::string::string(asStack_d0,"");
        std::string::string(asStack_c4,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_d0,0,asStack_c4);
        this_01 = std::operator<<(aoStack_88,"could not release bink vertexBlock, refCnt=");
        std::ostream::operator<<(this_01,iVar1);
        ref2::Debug::~Debug(aDStack_a8);
        std::string::~string(asStack_c4);
        std::string::~string(asStack_d0);
      }
      if (*(int *)(this + 0xbc) != 0) {
        ref2::fx::ShadowManager::getShadowColor();
        _g_pausedShadowColor = local_b8;
        _DAT_00a90148 = local_b0;
        this_00 = *(ShadowManager **)(this + 0xbc);
        if (this_00 != (ShadowManager *)0x0) {
          ref2::fx::ShadowManager::~ShadowManager(this_00);
          operator_delete(this_00);
        }
        *(undefined4 *)(this + 0xbc) = 0;
      }
    }
  }
  return;
}


