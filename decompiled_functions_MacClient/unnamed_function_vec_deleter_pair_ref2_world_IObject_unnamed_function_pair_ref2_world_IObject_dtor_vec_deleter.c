/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>::~__vec_deleter
 * Entry: 00833708
 * Naming: semantic
 */


/* std::__vec_deleter<std::pair<float, dice::ref2::world::IObject*>, std::allocator<std::pair<float,
   dice::ref2::world::IObject*> > >::~__vec_deleter() */

void __thiscall
std::
__vec_deleter<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>
::~__vec_deleter(__vec_deleter<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>
                 *this)

{
  *(undefined4 *)(this + 4) = 0;
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  return;
}


