// Original: createSkeleton
// Cleaned: createSkeleton
// Address: 0x0826E8D0


/* dice::ref2::world::AnimatedBundleTemplate::createSkeleton(std::string const&) */

void __thiscall
dice::ref2::world::AnimatedBundleTemplate::createSkeleton
          (AnimatedBundleTemplate *this,string *param_1)

{
  Skeleton *pSVar1;
  bool local_15d [333];
  
  pSVar1 = (Skeleton *)
           (**(code **)(*anim::Skeleton::m_skeletonMemoryPool + 0xc))
                     (anim::Skeleton::m_skeletonMemoryPool,0x28);
  anim::Skeleton::Skeleton(pSVar1,param_1,local_15d,(IStream *)0x0);
  *(Skeleton **)(this + 0x17c) = pSVar1;
  std::string::assign((string *)(this + 0x18c));
  if (local_15d[0] == false) {
    pSVar1 = *(Skeleton **)(this + 0x17c);
    if (pSVar1 != (Skeleton *)0x0) {
      anim::Skeleton::~Skeleton(pSVar1);
      (**(code **)(*anim::Skeleton::m_skeletonMemoryPool + 0x10))
                (anim::Skeleton::m_skeletonMemoryPool,pSVar1);
    }
    *(undefined4 *)(this + 0x17c) = 0;
  }
  return;
}

