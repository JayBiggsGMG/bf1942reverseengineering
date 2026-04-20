/*
 * Program: Battlefield 1942
 * Function: std::vector<float,std::allocator<float>>::push_back
 * Entry: 00878734
 * Naming: semantic
 */


/* std::vector<float, std::allocator<float> >::push_back(float const&) */

void __thiscall
std::vector<float,std::allocator<float>>::push_back
          (vector<float,std::allocator<float>> *this,float *param_1)

{
  undefined4 local_10;
  
  local_10 = (uint)local_10._1_3_;
  __vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back(this,param_1,local_10);
  return;
}


