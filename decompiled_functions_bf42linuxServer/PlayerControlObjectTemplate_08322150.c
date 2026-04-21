// Original: ~PlayerControlObjectTemplate
// Cleaned: PlayerControlObjectTemplate
// Address: 0x08322150


/* dice::ref2::world::PlayerControlObjectTemplate::~PlayerControlObjectTemplate() */

void __thiscall
dice::ref2::world::PlayerControlObjectTemplate::~PlayerControlObjectTemplate
          (PlayerControlObjectTemplate *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  *(undefined ***)this = &PTR_addRef_086ec6a8;
  *(undefined ***)(this + 4) = &PTR_addRef_086ec868;
  *(undefined ***)(this + 0x138) = &PTR_addRef_086ec880;
  *(undefined ***)(this + 0x150) = &PTR_addRef_086ec8ac;
  std::__simple_alloc<int,std::__default_alloc_template<true,0>>::deallocate
            (*(int **)(this + 500),*(int *)(this + 0x1fc) - (int)*(int **)(this + 500) >> 2);
  iVar3 = *(int *)(this + 0x1e8);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  iVar3 = *(int *)(this + 0x1d0);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  iVar3 = *(int *)(this + 0x1cc);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  iVar3 = *(int *)(this + 0x1bc);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  iVar3 = *(int *)(this + 0x1b4);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  BundleTemplate::~BundleTemplate((BundleTemplate *)this);
  operator_delete(this);
  return;
}

