/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::AnimatedBundle::~AnimatedBundle
 * Entry: 000c5128
 * Naming: semantic
 */


/* dice::ref2::world::AnimatedBundle::~AnimatedBundle() */

void __thiscall dice::ref2::world::AnimatedBundle::~AnimatedBundle(AnimatedBundle *this)

{
  Skeleton *this_00;
  AnimationStateMachineInstance *this_01;
  string asStack_d0 [12];
  string asStack_c4 [12];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  *(undefined ***)this = &PTR_addRef_008fb720;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_008fb7e0;
  *(undefined ***)(this + 0x10c) = &PTR_addRef_008fb838;
  this_00 = *(Skeleton **)(this + 0x11c);
  if (this_00 != (Skeleton *)0x0) {
    anim::Skeleton::~Skeleton(this_00);
    (**(code **)(*anim::Skeleton::m_skeletonMemoryPool + 0x10))
              (anim::Skeleton::m_skeletonMemoryPool,this_00);
  }
  this_01 = *(AnimationStateMachineInstance **)(this + 0x114);
  if (this_01 != (AnimationStateMachineInstance *)0x0) {
    anim::AnimationStateMachineInstance::~AnimationStateMachineInstance(this_01);
    operator_delete(this_01);
  }
  std::
  __vec_deleter<dice::ref2::world::internalAnimatedBundle::ChildToSkeleton,std::allocator<dice::ref2::world::internalAnimatedBundle::ChildToSkeleton>>
  ::~__vec_deleter((__vec_deleter<dice::ref2::world::internalAnimatedBundle::ChildToSkeleton,std::allocator<dice::ref2::world::internalAnimatedBundle::ChildToSkeleton>>
                    *)(this + 0x120));
  *(undefined ***)this = &PTR_addRef_009092e8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_009093a8;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  if (mObjectMemoryPool == (int *)0x0) {
    std::string::string(asStack_d0,"");
    std::string::string(asStack_c4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_d0,0,asStack_c4);
    std::operator<<(aoStack_98,"mem err");
    Debug::~Debug(aDStack_b8);
    std::string::~string(asStack_c4);
    std::string::~string(asStack_d0);
  }
  (**(code **)(*mObjectMemoryPool + 0x10))(mObjectMemoryPool,this);
  return;
}


