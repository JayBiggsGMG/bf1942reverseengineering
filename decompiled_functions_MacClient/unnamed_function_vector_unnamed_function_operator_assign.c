/*
 * Program: Battlefield 1942
 * Function: std::vector<int,std::allocator<int>>::operator=
 * Entry: 00817f70
 * Naming: semantic
 */


/* std::vector<int, std::allocator<int> >::TEMPNAMEPLACEHOLDERVALUE(std::vector<int,
   std::allocator<int> > const&) */

vector<int,std::allocator<int>> * __thiscall
std::vector<int,std::allocator<int>>::operator=
          (vector<int,std::allocator<int>> *this,vector *param_1)

{
  uint local_20;
  
  if (this != (vector<int,std::allocator<int>> *)param_1) {
    local_20 = (uint)local_20._1_3_;
    __vec_deleter<unsigned_long,std::allocator<unsigned_long>>::assign<unsigned_long_const*>
              (this,(ulonglong)*(uint *)param_1,
               (ulonglong)*(uint *)param_1 + ((ulonglong)*(uint *)(param_1 + 4) & 0x3fffffff) * 4,
               local_20);
  }
  return this;
}


