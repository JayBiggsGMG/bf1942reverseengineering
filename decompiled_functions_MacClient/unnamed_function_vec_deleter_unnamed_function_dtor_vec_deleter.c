/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
 * Entry: 007ea638
 * Naming: semantic
 */


/* std::__vec_deleter<unsigned long, std::allocator<unsigned long> >::~__vec_deleter() */

void __thiscall
std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
          (__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *this)

{
  *(undefined4 *)(this + 4) = 0;
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  return;
}


