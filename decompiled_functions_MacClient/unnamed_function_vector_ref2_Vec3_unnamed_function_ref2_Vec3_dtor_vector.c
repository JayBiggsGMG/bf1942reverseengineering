/*
 * Program: Battlefield 1942
 * Function: std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~vector
 * Entry: 00808e8c
 * Naming: semantic
 */


/* std::vector<dice::ref2::Vec3, std::allocator<dice::ref2::Vec3> >::~vector() */

void __thiscall
std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~vector
          (vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *this)

{
  __vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~__vec_deleter
            ((__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)this);
  return;
}


