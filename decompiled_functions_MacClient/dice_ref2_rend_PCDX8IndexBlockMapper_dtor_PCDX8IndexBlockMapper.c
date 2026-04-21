/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8IndexBlockMapper::~PCDX8IndexBlockMapper
 * Entry: 0023386c
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8IndexBlockMapper::~PCDX8IndexBlockMapper() */

void __thiscall
dice::ref2::rend::PCDX8IndexBlockMapper::~PCDX8IndexBlockMapper(PCDX8IndexBlockMapper *this)

{
  *(undefined ***)this = &PTR_addRef_00914668;
  (**(code **)(*(int *)this + 0x24))();
  if (*(int **)(this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x14) + 8))();
    *(undefined4 *)(this + 0x14) = 0;
  }
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x28));
  return;
}


