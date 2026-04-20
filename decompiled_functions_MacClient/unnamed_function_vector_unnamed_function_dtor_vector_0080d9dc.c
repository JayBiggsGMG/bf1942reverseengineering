/*
 * Program: Battlefield 1942
 * Function: std::vector<float,std::allocator<float>>::~vector
 * Entry: 0080d9dc
 * Naming: semantic
 */


/* std::vector<float, std::allocator<float> >::~vector() */

void __thiscall
std::vector<float,std::allocator<float>>::~vector(vector<float,std::allocator<float>> *this)

{
  __vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)this);
  return;
}


