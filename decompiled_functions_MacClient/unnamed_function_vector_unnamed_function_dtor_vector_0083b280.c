/*
 * Program: Battlefield 1942
 * Function: std::vector<unsigned_short,std::allocator<unsigned_short>>::~vector
 * Entry: 0083b280
 * Naming: semantic
 */


/* std::vector<unsigned short, std::allocator<unsigned short> >::~vector() */

void __thiscall
std::vector<unsigned_short,std::allocator<unsigned_short>>::~vector
          (vector<unsigned_short,std::allocator<unsigned_short>> *this)

{
  __vec_deleter<unsigned_short,std::allocator<unsigned_short>>::~__vec_deleter
            ((__vec_deleter<unsigned_short,std::allocator<unsigned_short>> *)this);
  return;
}


