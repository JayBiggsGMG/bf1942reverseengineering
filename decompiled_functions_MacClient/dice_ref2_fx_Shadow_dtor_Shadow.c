/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::Shadow::~Shadow
 * Entry: 0087c800
 * Naming: semantic
 */


/* dice::ref2::fx::Shadow::~Shadow() */

void __thiscall dice::ref2::fx::Shadow::~Shadow(Shadow *this)

{
  std::
  __vec_deleter<dice::ref2::fx::Shadow::ShadowObject,std::allocator<dice::ref2::fx::Shadow::ShadowObject>>
  ::~__vec_deleter((__vec_deleter<dice::ref2::fx::Shadow::ShadowObject,std::allocator<dice::ref2::fx::Shadow::ShadowObject>>
                    *)(this + 0x38));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x2c));
  if (*(int **)(this + 4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 4) + 4))();
  }
  if (*(int **)this != (int *)0x0) {
    (**(code **)(**(int **)this + 4))();
  }
  return;
}


