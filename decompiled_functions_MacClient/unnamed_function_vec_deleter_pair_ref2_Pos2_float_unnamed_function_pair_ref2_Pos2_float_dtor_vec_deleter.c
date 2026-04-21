/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<std::pair<dice::ref2::Pos2,float>,std::allocator<std::pair<dice::ref2::Pos2,float>>>::~__vec_deleter
 * Entry: 008e4000
 * Naming: semantic
 */


/* std::__vec_deleter<std::pair<dice::ref2::Pos2, float>, std::allocator<std::pair<dice::ref2::Pos2,
   float> > >::~__vec_deleter() */

void __thiscall
std::
__vec_deleter<std::pair<dice::ref2::Pos2,float>,std::allocator<std::pair<dice::ref2::Pos2,float>>>::
~__vec_deleter(__vec_deleter<std::pair<dice::ref2::Pos2,float>,std::allocator<std::pair<dice::ref2::Pos2,float>>>
               *this)

{
  *(undefined4 *)(this + 4) = 0;
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  return;
}


