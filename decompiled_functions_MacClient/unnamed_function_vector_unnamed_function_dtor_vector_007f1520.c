/*
 * Program: Battlefield 1942
 * Function: std::vector<__CFString_const*,std::allocator<__CFString_const*>>::~vector
 * Entry: 007f1520
 * Naming: semantic
 */


/* std::vector<__CFString const*, std::allocator<__CFString const*> >::~vector() */

void __thiscall
std::vector<__CFString_const*,std::allocator<__CFString_const*>>::~vector
          (vector<__CFString_const*,std::allocator<__CFString_const*>> *this)

{
  __vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)this);
  return;
}


