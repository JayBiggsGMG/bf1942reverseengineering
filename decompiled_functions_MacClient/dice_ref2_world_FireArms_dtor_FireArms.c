/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArms::~FireArms
 * Entry: 000e5588
 * Naming: semantic
 */


/* dice::ref2::world::FireArms::~FireArms() */

void __thiscall dice::ref2::world::FireArms::~FireArms(FireArms *this)

{
  *(undefined ***)this = &PTR_addRef_008fd708;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_008fd7c8;
  *(undefined ***)(this + 0x10c) = &PTR_addRef_008fd820;
  releaseProjectilePool(this);
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x220));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x1e0));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x1c4));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x1b8));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x184));
  AnimatedBundle::~AnimatedBundle((AnimatedBundle *)this);
  return;
}


