// Original: ~BFSoldierTemplate
// Cleaned: BFSoldierTemplate
// Address: 0x08283850


/* dice::ref2::world::BFSoldierTemplate::~BFSoldierTemplate() */

void __thiscall dice::ref2::world::BFSoldierTemplate::~BFSoldierTemplate(BFSoldierTemplate *this)

{
  int *piVar1;
  Skeleton *this_00;
  int iVar2;
  int iVar3;
  
  this_00 = *(Skeleton **)(this + 0x284);
  *(undefined ***)this = &PTR_addRef_086dc9c8;
  *(undefined ***)(this + 4) = &PTR_addRef_086dcad4;
  *(undefined ***)(this + 0x138) = &PTR_addRef_086dcaec;
  *(undefined ***)(this + 0x150) = &PTR_addRef_086dcb18;
  if (this_00 != (Skeleton *)0x0) {
    anim::Skeleton::~Skeleton(this_00);
    (**(code **)(*anim::Skeleton::m_skeletonMemoryPool + 0x10))
              (anim::Skeleton::m_skeletonMemoryPool,this_00);
  }
  iVar2 = *(int *)(this + 0x318);
  LOCK();
  piVar1 = (int *)(iVar2 + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar2 + -0xc));
  }
  iVar2 = *(int *)(this + 0x314);
  LOCK();
  piVar1 = (int *)(iVar2 + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar2 + -0xc));
  }
  iVar2 = *(int *)(this + 0x310);
  LOCK();
  piVar1 = (int *)(iVar2 + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar2 + -0xc));
  }
  iVar2 = *(int *)(this + 0x30c);
  LOCK();
  piVar1 = (int *)(iVar2 + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar2 + -0xc));
  }
  iVar2 = *(int *)(this + 0x308);
  LOCK();
  piVar1 = (int *)(iVar2 + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar2 + -0xc));
  }
  iVar2 = *(int *)(this + 0x304);
  LOCK();
  piVar1 = (int *)(iVar2 + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar2 + -0xc));
  }
  iVar2 = *(int *)(this + 0x300);
  LOCK();
  piVar1 = (int *)(iVar2 + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar2 + -0xc));
  }
  iVar2 = *(int *)(this + 0x2fc);
  LOCK();
  piVar1 = (int *)(iVar2 + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar2 + -0xc));
  }
  for (iVar3 = *(int *)(this + 0x2c4); iVar3 != *(int *)(this + 0x2c8); iVar3 = iVar3 + 0x10) {
  }
  std::__simple_alloc<dice::ref2::world::ChildToSkeleton,std::__default_alloc_template<true,0>>::
  deallocate(*(ChildToSkeleton **)(this + 0x2c4),
             *(int *)(this + 0x2cc) - (int)*(ChildToSkeleton **)(this + 0x2c4) >> 4);
  for (iVar3 = *(int *)(this + 0x2b8); iVar3 != *(int *)(this + 700); iVar3 = iVar3 + 8) {
  }
  std::__simple_alloc<dice::ref2::world::SoldierPartInfo,std::__default_alloc_template<true,0>>::
  deallocate(*(SoldierPartInfo **)(this + 0x2b8),
             *(int *)(this + 0x2c0) - (int)*(SoldierPartInfo **)(this + 0x2b8) >> 3);
  BundleTemplate::~BundleTemplate((BundleTemplate *)this);
  operator_delete(this);
  return;
}

