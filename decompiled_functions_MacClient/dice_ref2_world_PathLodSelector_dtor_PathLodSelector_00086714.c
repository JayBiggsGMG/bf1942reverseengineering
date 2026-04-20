/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PathLodSelector::~PathLodSelector
 * Entry: 00086714
 * Naming: semantic
 */


/* dice::ref2::world::PathLodSelector::~PathLodSelector() */

void __thiscall dice::ref2::world::PathLodSelector::~PathLodSelector(PathLodSelector *this)

{
  *(undefined **)this = &DAT_008f7788;
  std::__vec_deleter<std::string,std::allocator<std::string>>::~__vec_deleter
            ((__vec_deleter<std::string,std::allocator<std::string>> *)(this + 0x10));
  std::
  __vec_deleter<dice::ref2::world::PathLodSelector::PathType,std::allocator<dice::ref2::world::PathLodSelector::PathType>>
  ::~__vec_deleter((__vec_deleter<dice::ref2::world::PathLodSelector::PathType,std::allocator<dice::ref2::world::PathLodSelector::PathType>>
                    *)(this + 4));
  (**(code **)(*mMemoryPool + 0x10))(mMemoryPool,this);
  return;
}


