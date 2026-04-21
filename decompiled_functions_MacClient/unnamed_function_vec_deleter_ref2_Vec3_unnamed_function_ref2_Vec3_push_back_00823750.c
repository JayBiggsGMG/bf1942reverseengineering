/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::push_back
 * Entry: 00823750
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::Vec3, std::allocator<dice::ref2::Vec3>
   >::push_back(dice::ref2::Vec3 const&) */

void __thiscall
std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::push_back
          (__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *this,Vec3 *param_1)

{
  undefined4 local_10;
  
  local_10 = (uint)local_10._1_3_;
  push_back(this,param_1,local_10);
  return;
}


