// Original: deallocate
// Cleaned: deallocate
// Address: 0x08438EB0


/* std::__simple_alloc<std::vector<int, std::allocator<int> >, std::__default_alloc_template<true,
   0> >::deallocate(std::vector<int, std::allocator<int> >*, unsigned int) */

void std::__simple_alloc<std::vector<int,std::allocator<int>>,std::__default_alloc_template<true,0>>
     ::deallocate(vector *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 * 0xc);
  return;
}

