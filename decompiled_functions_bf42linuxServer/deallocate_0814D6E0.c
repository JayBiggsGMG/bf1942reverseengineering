// Original: deallocate
// Cleaned: deallocate
// Address: 0x0814D6E0


/* std::__simple_alloc<dice::bf::PrioInfo, std::__default_alloc_template<true, 0>
   >::deallocate(dice::bf::PrioInfo*, unsigned int) */

void std::__simple_alloc<dice::bf::PrioInfo,std::__default_alloc_template<true,0>>::deallocate
               (PrioInfo *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 << 3);
  return;
}

