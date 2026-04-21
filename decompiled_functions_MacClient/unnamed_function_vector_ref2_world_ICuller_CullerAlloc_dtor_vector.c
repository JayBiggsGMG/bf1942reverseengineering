/*
 * Program: Battlefield 1942
 * Function: std::vector<unsigned_int,dice::ref2::world::ICuller::CullerAlloc<unsigned_int>>::~vector
 * Entry: 0082c88c
 * Naming: semantic
 */


/* std::vector<unsigned int, dice::ref2::world::ICuller::CullerAlloc<unsigned int> >::~vector() */

void __thiscall
std::vector<unsigned_int,dice::ref2::world::ICuller::CullerAlloc<unsigned_int>>::~vector
          (vector<unsigned_int,dice::ref2::world::ICuller::CullerAlloc<unsigned_int>> *this)

{
  __vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)this);
  return;
}


