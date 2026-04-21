// Original: deallocate
// Cleaned: deallocate
// Address: 0x08360410


/* std::__simple_alloc<dice::ref2::SingletonRegInfo, std::__default_alloc_template<true, 0>
   >::deallocate(dice::ref2::SingletonRegInfo*, unsigned int) */

void std::__simple_alloc<dice::ref2::SingletonRegInfo,std::__default_alloc_template<true,0>>::
     deallocate(SingletonRegInfo *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 << 4);
  return;
}

