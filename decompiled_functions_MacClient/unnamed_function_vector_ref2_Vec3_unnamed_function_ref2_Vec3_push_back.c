/*
 * Program: Battlefield 1942
 * Function: std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::push_back
 * Entry: 00823730
 * Naming: semantic
 */


/* std::vector<dice::ref2::Vec3, std::allocator<dice::ref2::Vec3> >::push_back(dice::ref2::Vec3
   const&) */

void __thiscall
std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::push_back
          (vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *this,Vec3 *param_1)

{
  __vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::push_back
            ((__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)this,param_1);
  return;
}


