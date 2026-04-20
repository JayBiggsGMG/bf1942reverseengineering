/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>::front
 * Entry: 008d9988
 * Naming: semantic
 */


/* std::__list_deleter<std::pair<unsigned int, unsigned int>, std::allocator<std::pair<unsigned int,
   unsigned int> > >::front() */

longlong __thiscall
std::
__list_deleter<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
::front(__list_deleter<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
        *this)

{
  return (ulonglong)*(uint *)(this + 8) + 8;
}


