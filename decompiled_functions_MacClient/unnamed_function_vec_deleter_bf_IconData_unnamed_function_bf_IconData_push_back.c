/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::bf::IconData,std::allocator<dice::bf::IconData>>::push_back
 * Entry: 008c3474
 * Naming: semantic
 */


/* std::__vec_deleter<dice::bf::IconData, std::allocator<dice::bf::IconData>
   >::push_back(dice::bf::IconData const&) */

void __thiscall
std::__vec_deleter<dice::bf::IconData,std::allocator<dice::bf::IconData>>::push_back
          (__vec_deleter<dice::bf::IconData,std::allocator<dice::bf::IconData>> *this,
          IconData *param_1)

{
  undefined4 local_10;
  
  local_10 = (uint)local_10._1_3_;
  push_back(this,param_1,local_10);
  return;
}


