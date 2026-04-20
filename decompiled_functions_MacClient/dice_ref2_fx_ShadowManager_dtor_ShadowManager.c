/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::ShadowManager::~ShadowManager
 * Entry: 0035b4e4
 * Naming: semantic
 */


/* dice::ref2::fx::ShadowManager::~ShadowManager() */

void __thiscall dice::ref2::fx::ShadowManager::~ShadowManager(ShadowManager *this)

{
  int iVar1;
  ostream *this_00;
  int iVar2;
  uint local_e0;
  string asStack_dc [12];
  string asStack_d0 [16];
  Debug aDStack_c0 [32];
  ostream aoStack_a0 [160];
  
  iVar2 = *(int *)this;
  while( true ) {
    if (iVar2 == *(int *)this + *(int *)(this + 4) * 0x44) break;
    if (*(int **)(iVar2 + 4) == (int *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (**(code **)(**(int **)(iVar2 + 4) + 4))();
      *(undefined4 *)(iVar2 + 4) = 0;
    }
    if (iVar1 != 0) {
      std::string::string(asStack_d0,"");
      std::string::string(asStack_dc,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c0,4,asStack_d0,0,asStack_dc);
      this_00 = std::operator<<(aoStack_a0,"shadowTexture release error:");
      std::ostream::operator<<(this_00,iVar1);
      Debug::~Debug(aDStack_c0);
      std::string::~string(asStack_dc);
      std::string::~string(asStack_d0);
    }
    iVar2 = iVar2 + 0x44;
  }
  local_e0 = (uint)local_e0._1_3_;
  std::__vec_deleter<dice::ref2::fx::Shadow,std::allocator<dice::ref2::fx::Shadow>>::erase_at_end
            (this,*(int *)(this + 4),local_e0);
  if (*(int **)(this + 0x34) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x34) + 4))();
  }
  std::__vec_deleter<dice::ref2::fx::Shadow,std::allocator<dice::ref2::fx::Shadow>>::~__vec_deleter
            ((__vec_deleter<dice::ref2::fx::Shadow,std::allocator<dice::ref2::fx::Shadow>> *)this);
  return;
}


