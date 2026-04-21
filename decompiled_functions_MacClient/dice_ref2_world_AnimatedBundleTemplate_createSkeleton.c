/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::AnimatedBundleTemplate::createSkeleton
 * Entry: 000c9738
 * Naming: semantic
 */


/* dice::ref2::world::AnimatedBundleTemplate::createSkeleton(std::string const&) */

void __thiscall
dice::ref2::world::AnimatedBundleTemplate::createSkeleton
          (AnimatedBundleTemplate *this,string *param_1)

{
  Skeleton *this_00;
  longlong lVar1;
  char local_20 [32];
  
  lVar1 = (**(code **)(*anim::Skeleton::m_skeletonMemoryPool + 0xc))
                    (anim::Skeleton::m_skeletonMemoryPool,0x30);
  if (lVar1 != 0) {
    anim::Skeleton::Skeleton((Skeleton *)lVar1,param_1,local_20,(IStream *)0x0);
  }
  *(Skeleton **)(this + 0x1c4) = (Skeleton *)lVar1;
  std::string::assign((string *)(this + 0x1d4),param_1);
  if (local_20[0] == '\0') {
    this_00 = *(Skeleton **)(this + 0x1c4);
    if (this_00 != (Skeleton *)0x0) {
      anim::Skeleton::~Skeleton(this_00);
      (**(code **)(*anim::Skeleton::m_skeletonMemoryPool + 0x10))
                (anim::Skeleton::m_skeletonMemoryPool,this_00);
    }
    *(undefined4 *)(this + 0x1c4) = 0;
  }
  return;
}


