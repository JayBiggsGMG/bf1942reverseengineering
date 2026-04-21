/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::world::LensFlareVertex,std::allocator<dice::ref2::world::LensFlareVertex>>::~__vec_deleter
 * Entry: 00812450
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::world::LensFlareVertex,
   std::allocator<dice::ref2::world::LensFlareVertex> >::~__vec_deleter() */

void __thiscall
std::
__vec_deleter<dice::ref2::world::LensFlareVertex,std::allocator<dice::ref2::world::LensFlareVertex>>
::~__vec_deleter(__vec_deleter<dice::ref2::world::LensFlareVertex,std::allocator<dice::ref2::world::LensFlareVertex>>
                 *this)

{
  *(undefined4 *)(this + 4) = 0;
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  return;
}


