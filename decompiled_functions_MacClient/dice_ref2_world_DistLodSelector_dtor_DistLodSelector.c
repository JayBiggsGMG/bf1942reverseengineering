/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::DistLodSelector::~DistLodSelector
 * Entry: 0080e1e0
 * Naming: semantic
 */


/* dice::ref2::world::DistLodSelector::~DistLodSelector() */

void __thiscall dice::ref2::world::DistLodSelector::~DistLodSelector(DistLodSelector *this)

{
  *(undefined ***)this = &PTR_addRef_008f6978;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x20));
  PathLodSelector::~PathLodSelector((PathLodSelector *)this);
  return;
}


