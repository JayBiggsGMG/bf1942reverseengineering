// Original: deallocate
// Cleaned: deallocate
// Address: 0x0821AC80


/* std::__simple_alloc<dice::ref2::world::ILodSelector*, std::__default_alloc_template<true, 0>
   >::deallocate(dice::ref2::world::ILodSelector**, unsigned int) */

void std::__simple_alloc<dice::ref2::world::ILodSelector*,std::__default_alloc_template<true,0>>::
     deallocate(ILodSelector **param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 << 2);
  return;
}

