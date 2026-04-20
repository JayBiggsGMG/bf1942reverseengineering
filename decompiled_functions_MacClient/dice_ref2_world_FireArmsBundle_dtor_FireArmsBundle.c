/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArmsBundle::~FireArmsBundle
 * Entry: 0081e164
 * Naming: semantic
 */


/* dice::ref2::world::FireArmsBundle::~FireArmsBundle() */

void __thiscall dice::ref2::world::FireArmsBundle::~FireArmsBundle(FireArmsBundle *this)

{
  *(undefined ***)this = &PTR_addRef_008fd968;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_008fda28;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x118));
  *(undefined ***)this = &PTR_addRef_009092e8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_009093a8;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  return;
}


