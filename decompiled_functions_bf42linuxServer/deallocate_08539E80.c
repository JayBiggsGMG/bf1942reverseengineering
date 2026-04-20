// Original: deallocate
// Cleaned: deallocate
// Address: 0x08539E80


/* std::__simple_alloc<std::pair<float, unsigned int>, std::__default_alloc_template<true, 0>
   >::deallocate(std::pair<float, unsigned int>*, unsigned int) */

void std::__simple_alloc<std::pair<float,unsigned_int>,std::__default_alloc_template<true,0>>::
     deallocate(pair *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 << 3);
  return;
}

