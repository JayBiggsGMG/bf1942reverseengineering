// Original: ~AnimatedBundleTemplate
// Cleaned: AnimatedBundleTemplate
// Address: 0x0826DB90


/* dice::ref2::world::AnimatedBundleTemplate::~AnimatedBundleTemplate() */

void __thiscall
dice::ref2::world::AnimatedBundleTemplate::~AnimatedBundleTemplate(AnimatedBundleTemplate *this)

{
  int *piVar1;
  Skeleton *this_00;
  int iVar2;
  int iVar3;
  
  this_00 = *(Skeleton **)(this + 0x17c);
  *(undefined ***)this = &PTR_addRef_086dc428;
  *(undefined ***)(this + 4) = &PTR_addRef_086dc4cc;
  *(undefined ***)(this + 0x138) = &PTR_addRef_086dc4e4;
  if (this_00 != (Skeleton *)0x0) {
    anim::Skeleton::~Skeleton(this_00);
    (**(code **)(*anim::Skeleton::m_skeletonMemoryPool + 0x10))
              (anim::Skeleton::m_skeletonMemoryPool,this_00);
  }
  iVar2 = *(int *)(this + 0x18c);
  LOCK();
  piVar1 = (int *)(iVar2 + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar2 + -0xc));
  }
  for (iVar3 = *(int *)(this + 0x180); iVar3 != *(int *)(this + 0x184); iVar3 = iVar3 + 0xc) {
  }
  std::
  __simple_alloc<dice::ref2::world::internalAnimatedBundle::ChildToSkeleton,std::__default_alloc_template<true,0>>
  ::deallocate(*(ChildToSkeleton **)(this + 0x180),
               (*(int *)(this + 0x188) - (int)*(ChildToSkeleton **)(this + 0x180) >> 2) *
               -0x55555555);
  for (iVar3 = *(int *)(this + 0x164); iVar3 != *(int *)(this + 0x168); iVar3 = iVar3 + 0x20) {
  }
  std::
  __simple_alloc<dice::ref2::world::AnimatedBundleTemplate::BoneInfo,std::__default_alloc_template<true,0>>
  ::deallocate(*(BoneInfo **)(this + 0x164),
               *(int *)(this + 0x16c) - (int)*(BoneInfo **)(this + 0x164) >> 5);
  iVar2 = *(int *)(this + 0x160);
  LOCK();
  piVar1 = (int *)(iVar2 + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar2 + -0xc));
  }
  for (iVar3 = *(int *)(this + 0x154); iVar3 != *(int *)(this + 0x158); iVar3 = iVar3 + 0x58) {
  }
  std::
  __simple_alloc<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo,std::__default_alloc_template<true,0>>
  ::deallocate(*(SkeletonIkInfo **)(this + 0x154),
               (*(int *)(this + 0x15c) - (int)*(SkeletonIkInfo **)(this + 0x154) >> 3) * -0x45d1745d
              );
  BundleTemplate::~BundleTemplate((BundleTemplate *)this);
  operator_delete(this);
  return;
}

