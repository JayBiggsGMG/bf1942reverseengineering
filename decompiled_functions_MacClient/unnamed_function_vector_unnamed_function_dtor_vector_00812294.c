/*
 * Program: Battlefield 1942
 * Function: std::vector<unsigned_int,std::allocator<unsigned_int>>::~vector
 * Entry: 00812294
 * Naming: semantic
 */


/* std::vector<unsigned int, std::allocator<unsigned int> >::~vector() */

void __thiscall
std::vector<unsigned_int,std::allocator<unsigned_int>>::~vector
          (vector<unsigned_int,std::allocator<unsigned_int>> *this)

{
  __vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)this);
  return;
}


