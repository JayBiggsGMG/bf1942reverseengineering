/*
 * Program: Battlefield 1942
 * Function: std::vector<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::~vector
 * Entry: 0083815c
 * Naming: semantic
 */


/* std::vector<dice::ref2::Pos3, std::allocator<dice::ref2::Pos3> >::~vector() */

void __thiscall
std::vector<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::~vector
          (vector<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *this)

{
  __vec_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::~__vec_deleter
            ((__vec_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)this);
  return;
}


