// Original: createSkeleton
// Cleaned: createSkeleton
// Address: 0x08283BE0


/* dice::ref2::world::BFSoldierTemplate::createSkeleton(std::string const&) */

void __thiscall
dice::ref2::world::BFSoldierTemplate::createSkeleton(BFSoldierTemplate *this,string *param_1)

{
  Skeleton *this_00;
  bool local_14d [321];
  
  this_00 = (Skeleton *)
            (**(code **)(*anim::Skeleton::m_skeletonMemoryPool + 0xc))
                      (anim::Skeleton::m_skeletonMemoryPool,0x28);
  anim::Skeleton::Skeleton(this_00,param_1,local_14d,(IStream *)0x0);
  *(Skeleton **)(this + 0x284) = this_00;
  if (local_14d[0] == false) {
    if (this_00 != (Skeleton *)0x0) {
      anim::Skeleton::~Skeleton(this_00);
      (**(code **)(*anim::Skeleton::m_skeletonMemoryPool + 0x10))
                (anim::Skeleton::m_skeletonMemoryPool,this_00);
    }
    *(undefined4 *)(this + 0x284) = 0;
  }
  return;
}

