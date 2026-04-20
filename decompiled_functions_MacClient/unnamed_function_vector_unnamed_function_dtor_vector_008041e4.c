/*
 * Program: Battlefield 1942
 * Function: std::vector<int,std::allocator<int>>::~vector
 * Entry: 008041e4
 * Naming: semantic
 */


/* std::vector<int, std::allocator<int> >::~vector() */

void __thiscall std::vector<int,std::allocator<int>>::~vector(vector<int,std::allocator<int>> *this)

{
  __vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)this);
  return;
}


