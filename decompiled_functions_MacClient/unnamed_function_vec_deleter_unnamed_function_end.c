/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::end
 * Entry: 008eaf04
 * Naming: semantic
 */


/* std::__vec_deleter<unsigned long, std::allocator<unsigned long> >::end() const */

longlong __thiscall
std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::end
          (__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *this)

{
  return (ulonglong)*(uint *)this + ((ulonglong)*(uint *)(this + 4) & 0x3fffffff) * 4;
}


