// Original: deallocate
// Cleaned: deallocate
// Address: 0x083368D0


/* std::__simple_alloc<short, std::__default_alloc_template<true, 0> >::deallocate(short*, unsigned
   int) */

void std::__simple_alloc<short,std::__default_alloc_template<true,0>>::deallocate
               (short *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 * 2);
  return;
}

