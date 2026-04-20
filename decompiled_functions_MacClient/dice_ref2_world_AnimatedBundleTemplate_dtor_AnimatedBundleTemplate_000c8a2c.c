/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::AnimatedBundleTemplate::~AnimatedBundleTemplate
 * Entry: 000c8a2c
 * Naming: semantic
 */


/* dice::ref2::world::AnimatedBundleTemplate::~AnimatedBundleTemplate() */

void __thiscall
dice::ref2::world::AnimatedBundleTemplate::~AnimatedBundleTemplate(AnimatedBundleTemplate *this)

{
  Skeleton *this_00;
  
  *(undefined ***)this = &PTR_addRef_008fb638;
  *(undefined ***)(this + 4) = &PTR_addRef_008fb698;
  *(undefined ***)(this + 0x178) = &PTR_addRef_008fb6f4;
  this_00 = *(Skeleton **)(this + 0x1c4);
  if (this_00 != (Skeleton *)0x0) {
    anim::Skeleton::~Skeleton(this_00);
    (**(code **)(*anim::Skeleton::m_skeletonMemoryPool + 0x10))
              (anim::Skeleton::m_skeletonMemoryPool,this_00);
  }
  std::string::~string((string *)(this + 0x1d4));
  std::
  __vec_deleter<dice::ref2::world::internalAnimatedBundle::ChildToSkeleton,std::allocator<dice::ref2::world::internalAnimatedBundle::ChildToSkeleton>>
  ::~__vec_deleter((__vec_deleter<dice::ref2::world::internalAnimatedBundle::ChildToSkeleton,std::allocator<dice::ref2::world::internalAnimatedBundle::ChildToSkeleton>>
                    *)(this + 0x1c8));
  std::
  __vec_deleter<dice::ref2::world::AnimatedBundleTemplate::BoneInfo,std::allocator<dice::ref2::world::AnimatedBundleTemplate::BoneInfo>>
  ::~__vec_deleter((__vec_deleter<dice::ref2::world::AnimatedBundleTemplate::BoneInfo,std::allocator<dice::ref2::world::AnimatedBundleTemplate::BoneInfo>>
                    *)(this + 0x1ac));
  std::string::~string((string *)(this + 0x1a0));
  std::
  __vec_deleter<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo,std::allocator<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo>>
  ::~__vec_deleter((__vec_deleter<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo,std::allocator<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo>>
                    *)(this + 0x194));
  BundleTemplate::~BundleTemplate((BundleTemplate *)this);
  operator_delete(this);
  return;
}


