/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<std::pair<float,dice::bf::KitType>,std::allocator<std::pair<float,dice::bf::KitType>>>::~__vec_deleter
 * Entry: 008d18c0
 * Naming: semantic
 */


/* std::__vec_deleter<std::pair<float, dice::bf::KitType>, std::allocator<std::pair<float,
   dice::bf::KitType> > >::~__vec_deleter() */

void __thiscall
std::
__vec_deleter<std::pair<float,dice::bf::KitType>,std::allocator<std::pair<float,dice::bf::KitType>>>
::~__vec_deleter(__vec_deleter<std::pair<float,dice::bf::KitType>,std::allocator<std::pair<float,dice::bf::KitType>>>
                 *this)

{
  *(undefined4 *)(this + 4) = 0;
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  return;
}


