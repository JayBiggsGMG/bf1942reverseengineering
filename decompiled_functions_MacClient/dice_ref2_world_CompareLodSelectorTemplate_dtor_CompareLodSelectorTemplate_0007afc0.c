/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::CompareLodSelectorTemplate::~CompareLodSelectorTemplate
 * Entry: 0007afc0
 * Naming: semantic
 */


/* dice::ref2::world::CompareLodSelectorTemplate::~CompareLodSelectorTemplate() */

void __thiscall
dice::ref2::world::CompareLodSelectorTemplate::~CompareLodSelectorTemplate
          (CompareLodSelectorTemplate *this)

{
  *(undefined ***)this = &PTR_addRef_008f67d8;
  *(undefined ***)(this + 4) = &PTR_addRef_008f681c;
  std::string::~string((string *)(this + 0x30));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x24));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x18));
  std::string::~string((string *)(this + 0xc));
  operator_delete(this);
  return;
}


