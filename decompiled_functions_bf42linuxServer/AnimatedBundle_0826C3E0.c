// Original: ~AnimatedBundle
// Cleaned: AnimatedBundle
// Address: 0x0826C3E0


/* dice::ref2::world::AnimatedBundle::~AnimatedBundle() */

void __thiscall dice::ref2::world::AnimatedBundle::~AnimatedBundle(AnimatedBundle *this)

{
  Skeleton *this_00;
  AnimationStateMachineInstance *this_01;
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined1 *puVar3;
  allocator *paVar4;
  string local_14c [16];
  allocator local_13c [16];
  int local_12c [4];
  allocator local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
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
  uVar2 = SimpleObject::~SimpleObject((SimpleObject *)this);
  if (mObjectMemoryPool == (int *)0x0) {
    uVar2 = extraout_ECX;
    std::string::string(local_14c,"",local_13c);
    paVar4 = local_11c;
    puVar3 = &DAT_08663f96;
    std::string::string((string *)local_12c,"",paVar4);
    Debug::Debug(local_10c,4,(string *)local_12c,0,local_14c,puVar3,paVar4,uVar2);
    std::operator<<(local_fc,"mem err");
    Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
    uVar2 = std::string::~string(local_14c);
  }
  (**(code **)(*mObjectMemoryPool + 0x10))(mObjectMemoryPool,this,uVar2,uVar2);
  return;
}

