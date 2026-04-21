/*
 * Program: Battlefield 1942
 * Function: dice::anim::Skeleton::~Skeleton
 * Entry: 003b8448
 * Naming: semantic
 */


/* dice::anim::Skeleton::~Skeleton() */

void __thiscall dice::anim::Skeleton::~Skeleton(Skeleton *this)

{
  if (*(int *)this != 0) {
    if (*(char *)(*(int *)this + 0xe4) == '\0') {
      (**(code **)(*m_skeletonSmallBoneMemoryPool + 0x10))();
    }
    else {
      (**(code **)(*m_skeletonLargeBoneMemoryPool + 0x10))();
    }
  }
  std::string::~string((string *)(this + 0x20));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x14));
  std::__vec_deleter<dice::anim::Skeleton::IkHandle,std::allocator<dice::anim::Skeleton::IkHandle>>
  ::~__vec_deleter((__vec_deleter<dice::anim::Skeleton::IkHandle,std::allocator<dice::anim::Skeleton::IkHandle>>
                    *)(this + 8));
  return;
}


