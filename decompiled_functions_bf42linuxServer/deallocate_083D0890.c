// Original: deallocate
// Cleaned: deallocate
// Address: 0x083D0890


/* std::__simple_alloc<std::pair<unsigned int, unsigned int>, std::__default_alloc_template<true, 0>
   >::deallocate(std::pair<unsigned int, unsigned int>*, unsigned int) */

void std::__simple_alloc<std::pair<unsigned_int,unsigned_int>,std::__default_alloc_template<true,0>>
     ::deallocate(pair *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 << 3);
  return;
}

