/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::DistLodSelectorTemplate::~DistLodSelectorTemplate
 * Entry: 0007d204
 * Naming: semantic
 */


/* dice::ref2::world::DistLodSelectorTemplate::~DistLodSelectorTemplate() */

void __thiscall
dice::ref2::world::DistLodSelectorTemplate::~DistLodSelectorTemplate(DistLodSelectorTemplate *this)

{
  *(undefined ***)this = &PTR_addRef_008f69b0;
  *(undefined ***)(this + 4) = &PTR_addRef_008f69f4;
  std::string::~string((string *)(this + 0x30));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x24));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x18));
  std::string::~string((string *)(this + 0xc));
  operator_delete(this);
  return;
}


