/*
 * Program: Battlefield 1942
 * Function: std::__list_imp<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>::empty
 * Entry: 008d98b4
 * Naming: semantic
 */


/* std::__list_imp<std::pair<unsigned int, unsigned int>, std::allocator<std::pair<unsigned int,
   unsigned int> > >::empty() const */

ulonglong __thiscall
std::
__list_imp<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
::empty(__list_imp<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
        *this)

{
  return (ulonglong)(LZCOUNT(*(undefined4 *)this) << 0x20) >> 0x25;
}


