// Original: deallocate
// Cleaned: deallocate
// Address: 0x08600B50


/* std::__simple_alloc<unsigned int*, std::__default_alloc_template<true, 0> >::deallocate(unsigned
   int**, unsigned int) */

void std::__simple_alloc<unsigned_int*,std::__default_alloc_template<true,0>>::deallocate
               (uint **param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 << 2);
  return;
}

