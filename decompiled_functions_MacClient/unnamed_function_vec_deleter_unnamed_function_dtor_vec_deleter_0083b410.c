/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::~__vec_deleter
 * Entry: 0083b410
 * Naming: semantic
 */


/* std::__vec_deleter<unsigned short, std::allocator<unsigned short> >::~__vec_deleter() */

void __thiscall
std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::~__vec_deleter
          (__vec_deleter<unsigned_short,std::allocator<unsigned_short>> *this)

{
  *(undefined4 *)(this + 4) = 0;
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  return;
}


