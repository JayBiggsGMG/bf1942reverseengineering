// Original: ~AnimatedBundle
// Cleaned: AnimatedBundle
// Address: 0x0826C300


/* dice::ref2::world::AnimatedBundle::~AnimatedBundle() */

void __thiscall dice::ref2::world::AnimatedBundle::~AnimatedBundle(AnimatedBundle *this)

{
  Skeleton *this_00;
  AnimationStateMachineInstance *this_01;
  int iVar1;
  
  this_00 = *(Skeleton **)(this + 0x114);
  *(undefined ***)this = &PTR_addRef_086dc528;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086dc628;
  *(undefined ***)(this + 0x104) = &PTR_addRef_086dc640;
  if (this_00 != (Skeleton *)0x0) {
    anim::Skeleton::~Skeleton(this_00);
    (**(code **)(*anim::Skeleton::m_skeletonMemoryPool + 0x10))
              (anim::Skeleton::m_skeletonMemoryPool,this_00);
  }
  this_01 = *(AnimationStateMachineInstance **)(this + 0x10c);
  if (this_01 != (AnimationStateMachineInstance *)0x0) {
    anim::AnimationStateMachineInstance::~AnimationStateMachineInstance(this_01);
    operator_delete(this_01);
  }
  for (iVar1 = *(int *)(this + 0x118); iVar1 != *(int *)(this + 0x11c); iVar1 = iVar1 + 0xc) {
  }
  std::
  __simple_alloc<dice::ref2::world::internalAnimatedBundle::ChildToSkeleton,std::__default_alloc_template<true,0>>
  ::deallocate(*(ChildToSkeleton **)(this + 0x118),
               (*(int *)(this + 0x120) - (int)*(ChildToSkeleton **)(this + 0x118) >> 2) *
               -0x55555555);
  *(undefined ***)this = &PTR_addRef_086ce148;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086ce234;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  return;
}

