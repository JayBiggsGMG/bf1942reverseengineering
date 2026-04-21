// Original: deallocate
// Cleaned: deallocate
// Address: 0x08539F40


/* std::__simple_alloc<std::pair<dice::ref2::Pos2, float>, std::__default_alloc_template<true, 0>
   >::deallocate(std::pair<dice::ref2::Pos2, float>*, unsigned int) */

void std::__simple_alloc<std::pair<dice::ref2::Pos2,float>,std::__default_alloc_template<true,0>>::
     deallocate(pair *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 * 0xc);
  return;
}

