// Original: deallocate
// Cleaned: deallocate
// Address: 0x08272380


/* std::__simple_alloc<dice::ref2::Vec2, std::__default_alloc_template<true, 0>
   >::deallocate(dice::ref2::Vec2*, unsigned int) */

void std::__simple_alloc<dice::ref2::Vec2,std::__default_alloc_template<true,0>>::deallocate
               (Vec2 *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 << 3);
  return;
}

