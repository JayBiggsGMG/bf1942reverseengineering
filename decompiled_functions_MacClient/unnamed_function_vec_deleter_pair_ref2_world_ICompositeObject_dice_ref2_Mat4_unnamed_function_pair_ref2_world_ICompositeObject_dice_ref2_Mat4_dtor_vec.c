/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<std::pair<dice::ref2::world::ICompositeObject*,dice::ref2::Mat4>,std::allocator<std::pair<dice::ref2::world::ICompositeObject*,dice::ref2::Mat4>>>::~__vec_deleter
 * Entry: 008c718c
 * Naming: semantic
 */


/* std::__vec_deleter<std::pair<dice::ref2::world::ICompositeObject*, dice::ref2::Mat4>,
   std::allocator<std::pair<dice::ref2::world::ICompositeObject*, dice::ref2::Mat4> >
   >::~__vec_deleter() */

void __thiscall
std::
__vec_deleter<std::pair<dice::ref2::world::ICompositeObject*,dice::ref2::Mat4>,std::allocator<std::pair<dice::ref2::world::ICompositeObject*,dice::ref2::Mat4>>>
::~__vec_deleter(__vec_deleter<std::pair<dice::ref2::world::ICompositeObject*,dice::ref2::Mat4>,std::allocator<std::pair<dice::ref2::world::ICompositeObject*,dice::ref2::Mat4>>>
                 *this)

{
  *(undefined4 *)(this + 4) = 0;
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  return;
}


