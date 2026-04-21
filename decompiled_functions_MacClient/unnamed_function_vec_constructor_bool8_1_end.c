/*
 * Program: Battlefield 1942
 * Function: std::__vec_constructor<unsigned_int,std::allocator<unsigned_int>,(__bool8)1>::end
 * Entry: 008e0cb4
 * Naming: semantic
 */


/* std::__vec_constructor<unsigned int, std::allocator<unsigned int>, (__bool8)1>::end() */

longlong __thiscall
std::__vec_constructor<unsigned_int,std::allocator<unsigned_int>,(__bool8)1>::end
          (__vec_constructor<unsigned_int,std::allocator<unsigned_int>,(__bool8)1> *this)

{
  return (ulonglong)*(uint *)this + ((ulonglong)*(uint *)(this + 4) & 0x3fffffff) * 4;
}


