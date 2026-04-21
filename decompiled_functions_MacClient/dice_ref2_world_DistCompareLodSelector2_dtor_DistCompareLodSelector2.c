/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::DistCompareLodSelector2::~DistCompareLodSelector2
 * Entry: 0007b984
 * Naming: semantic
 */


/* dice::ref2::world::DistCompareLodSelector2::~DistCompareLodSelector2() */

void __thiscall
dice::ref2::world::DistCompareLodSelector2::~DistCompareLodSelector2(DistCompareLodSelector2 *this)

{
  *(undefined ***)this = &PTR_addRef_008f6870;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x24));
  PathLodSelector::~PathLodSelector((PathLodSelector *)this);
  (**(code **)(*PathLodSelector::mMemoryPool + 0x10))(PathLodSelector::mMemoryPool,this);
  return;
}


