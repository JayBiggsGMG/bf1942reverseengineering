// Original: deallocate
// Cleaned: deallocate
// Address: 0x083D0840


/* std::__simple_alloc<unsigned long, std::__default_alloc_template<true, 0> >::deallocate(unsigned
   long*, unsigned int) */

void std::__simple_alloc<unsigned_long,std::__default_alloc_template<true,0>>::deallocate
               (ulong *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 << 2);
  return;
}

