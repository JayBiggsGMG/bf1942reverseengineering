/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::io::UniqueNetProperty,std::allocator<dice::ref2::io::UniqueNetProperty>>::erase_at_end
 * Entry: 0084b254
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::io::UniqueNetProperty,
   std::allocator<dice::ref2::io::UniqueNetProperty> >::erase_at_end(unsigned long,
   Metrowerks::int2type<0>) */

void std::
     __vec_deleter<dice::ref2::io::UniqueNetProperty,std::allocator<dice::ref2::io::UniqueNetProperty>>
     ::erase_at_end(int *param_1,int param_2)

{
  int iVar1;
  __vec_deleter<unsigned_long,std::allocator<unsigned_long>> *this;
  
  iVar1 = param_1[1];
  param_1[1] = iVar1 - param_2;
  this = (__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(*param_1 + iVar1 * 0xc);
  for (; param_2 != 0; param_2 = param_2 + -1) {
    this = this + -0xc;
    __vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter(this);
  }
  return;
}


