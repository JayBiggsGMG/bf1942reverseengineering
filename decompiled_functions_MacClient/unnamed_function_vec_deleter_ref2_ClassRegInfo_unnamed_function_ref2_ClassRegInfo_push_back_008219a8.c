/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
 * Entry: 008219a8
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::ClassRegInfo, std::allocator<dice::ref2::ClassRegInfo>
   >::push_back(dice::ref2::ClassRegInfo const&) */

void __thiscall
std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
          (__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>> *this,
          ClassRegInfo *param_1)

{
  undefined4 local_10;
  
  local_10 = (uint)local_10._1_3_;
  push_back(this,param_1,local_10);
  return;
}


