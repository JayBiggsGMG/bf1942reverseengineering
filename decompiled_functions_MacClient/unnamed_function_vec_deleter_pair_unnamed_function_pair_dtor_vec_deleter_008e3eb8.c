/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<std::pair<float,unsigned_int>,std::allocator<std::pair<float,unsigned_int>>>::~__vec_deleter
 * Entry: 008e3eb8
 * Naming: semantic
 */


/* std::__vec_deleter<std::pair<float, unsigned int>, std::allocator<std::pair<float, unsigned int>
   > >::~__vec_deleter() */

void __thiscall
std::__vec_deleter<std::pair<float,unsigned_int>,std::allocator<std::pair<float,unsigned_int>>>::
~__vec_deleter(__vec_deleter<std::pair<float,unsigned_int>,std::allocator<std::pair<float,unsigned_int>>>
               *this)

{
  *(undefined4 *)(this + 4) = 0;
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  return;
}


