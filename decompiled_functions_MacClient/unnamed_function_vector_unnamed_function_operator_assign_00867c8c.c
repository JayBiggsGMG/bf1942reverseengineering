/*
 * Program: Battlefield 1942
 * Function: std::vector<float,std::allocator<float>>::operator=
 * Entry: 00867c8c
 * Naming: semantic
 */


/* std::vector<float, std::allocator<float> >::TEMPNAMEPLACEHOLDERVALUE(std::vector<float,
   std::allocator<float> > const&) */

vector<float,std::allocator<float>> * __thiscall
std::vector<float,std::allocator<float>>::operator=
          (vector<float,std::allocator<float>> *this,vector *param_1)

{
  uint local_20;
  
  if (this != (vector<float,std::allocator<float>> *)param_1) {
    local_20 = (uint)local_20._1_3_;
    __vec_deleter<unsigned_long,std::allocator<unsigned_long>>::assign<unsigned_long_const*>
              (this,(ulonglong)*(uint *)param_1,
               (ulonglong)*(uint *)param_1 + ((ulonglong)*(uint *)(param_1 + 4) & 0x3fffffff) * 4,
               local_20);
  }
  return this;
}


