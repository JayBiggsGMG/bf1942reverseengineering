// Original: deallocate
// Cleaned: deallocate
// Address: 0x080DB030


/* std::__simple_alloc<float, std::__default_alloc_template<true, 0> >::deallocate(float*, unsigned
   int) */

void std::__simple_alloc<float,std::__default_alloc_template<true,0>>::deallocate
               (float *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 << 2);
  return;
}

