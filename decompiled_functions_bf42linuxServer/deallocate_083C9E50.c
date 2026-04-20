// Original: deallocate
// Cleaned: deallocate
// Address: 0x083C9E50


/* std::__simple_alloc<std::pair<int, int>, std::__default_alloc_template<true, 0>
   >::deallocate(std::pair<int, int>*, unsigned int) */

void std::__simple_alloc<std::pair<int,int>,std::__default_alloc_template<true,0>>::deallocate
               (pair *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 << 3);
  return;
}

