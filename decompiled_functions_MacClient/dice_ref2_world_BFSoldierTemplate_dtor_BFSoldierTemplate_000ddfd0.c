/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldierTemplate::~BFSoldierTemplate
 * Entry: 000ddfd0
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldierTemplate::~BFSoldierTemplate() */

void __thiscall dice::ref2::world::BFSoldierTemplate::~BFSoldierTemplate(BFSoldierTemplate *this)

{
  Skeleton *this_00;
  
  *(undefined ***)this = &PTR_addRef_008fbafc;
  *(undefined ***)(this + 4) = &PTR_addRef_008fbb5c;
  *(undefined ***)(this + 0x178) = &PTR_addRef_008fbbb8;
  *(undefined ***)(this + 400) = &PTR_addRef_008fbc4c;
  this_00 = *(Skeleton **)(this + 0x2c4);
  if (this_00 != (Skeleton *)0x0) {
    anim::Skeleton::~Skeleton(this_00);
    (**(code **)(*anim::Skeleton::m_skeletonMemoryPool + 0x10))
              (anim::Skeleton::m_skeletonMemoryPool,this_00);
  }
  std::string::~string((string *)(this + 0x390));
  std::string::~string((string *)(this + 900));
  std::string::~string((string *)(this + 0x378));
  std::string::~string((string *)(this + 0x36c));
  std::string::~string((string *)(this + 0x360));
  std::string::~string((string *)(this + 0x354));
  std::string::~string((string *)(this + 0x348));
  std::string::~string((string *)(this + 0x33c));
  std::
  __vec_deleter<dice::ref2::world::ChildToSkeleton,std::allocator<dice::ref2::world::ChildToSkeleton>>
  ::~__vec_deleter((__vec_deleter<dice::ref2::world::ChildToSkeleton,std::allocator<dice::ref2::world::ChildToSkeleton>>
                    *)(this + 0x304));
  std::
  __vec_deleter<dice::ref2::world::SoldierPartInfo,std::allocator<dice::ref2::world::SoldierPartInfo>>
  ::~__vec_deleter((__vec_deleter<dice::ref2::world::SoldierPartInfo,std::allocator<dice::ref2::world::SoldierPartInfo>>
                    *)(this + 0x2f8));
  BundleTemplate::~BundleTemplate((BundleTemplate *)this);
  operator_delete(this);
  return;
}


