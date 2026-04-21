/*
 * Program: Battlefield 1942
 * Function: std::vector<short,std::allocator<short>>::~vector
 * Entry: 0085fc24
 * Naming: semantic
 */


/* std::vector<short, std::allocator<short> >::~vector() */

void __thiscall
std::vector<short,std::allocator<short>>::~vector(vector<short,std::allocator<short>> *this)

{
  __vec_deleter<unsigned_short,std::allocator<unsigned_short>>::~__vec_deleter
            ((__vec_deleter<unsigned_short,std::allocator<unsigned_short>> *)this);
  return;
}


