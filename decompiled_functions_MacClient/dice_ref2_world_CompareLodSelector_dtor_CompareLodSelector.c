/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::CompareLodSelector::~CompareLodSelector
 * Entry: 0080d7f0
 * Naming: semantic
 */


/* dice::ref2::world::CompareLodSelector::~CompareLodSelector() */

void __thiscall dice::ref2::world::CompareLodSelector::~CompareLodSelector(CompareLodSelector *this)

{
  *(undefined ***)this = &PTR_addRef_008f67a0;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x20));
  PathLodSelector::~PathLodSelector((PathLodSelector *)this);
  return;
}


