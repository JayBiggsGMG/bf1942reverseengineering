/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::DistCompareLodSelectorTemplate::~DistCompareLodSelectorTemplate
 * Entry: 0007bfec
 * Naming: semantic
 */


/* dice::ref2::world::DistCompareLodSelectorTemplate::~DistCompareLodSelectorTemplate() */

void __thiscall
dice::ref2::world::DistCompareLodSelectorTemplate::~DistCompareLodSelectorTemplate
          (DistCompareLodSelectorTemplate *this)

{
  *(undefined ***)this = &PTR_addRef_008f68b0;
  *(undefined ***)(this + 4) = &PTR_addRef_008f68f8;
  std::string::~string((string *)(this + 0x34));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x24));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x18));
  std::string::~string((string *)(this + 0xc));
  operator_delete(this);
  return;
}


