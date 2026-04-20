/*
 * Program: Battlefield 1942
 * Function: std::vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
 * Entry: 00821988
 * Naming: semantic
 */


/* std::vector<dice::ref2::ClassRegInfo, std::allocator<dice::ref2::ClassRegInfo>
   >::push_back(dice::ref2::ClassRegInfo const&) */

void __thiscall
std::vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
          (vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>> *this,
          ClassRegInfo *param_1)

{
  __vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            ((__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>> *)
             this,param_1);
  return;
}


