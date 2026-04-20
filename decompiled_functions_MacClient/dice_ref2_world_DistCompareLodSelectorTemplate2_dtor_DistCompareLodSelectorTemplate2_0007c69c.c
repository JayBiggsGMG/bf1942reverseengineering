/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::DistCompareLodSelectorTemplate2::~DistCompareLodSelectorTemplate2
 * Entry: 0007c69c
 * Naming: semantic
 */


/* dice::ref2::world::DistCompareLodSelectorTemplate2::~DistCompareLodSelectorTemplate2() */

void __thiscall
dice::ref2::world::DistCompareLodSelectorTemplate2::~DistCompareLodSelectorTemplate2
          (DistCompareLodSelectorTemplate2 *this)

{
  *(undefined ***)this = &PTR_addRef_008f6910;
  *(undefined ***)(this + 4) = &PTR_addRef_008f6960;
  std::string::~string((string *)(this + 0x38));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x24));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x18));
  std::string::~string((string *)(this + 0xc));
  operator_delete(this);
  return;
}


