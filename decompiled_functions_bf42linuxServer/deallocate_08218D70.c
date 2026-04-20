// Original: deallocate
// Cleaned: deallocate
// Address: 0x08218D70


/* std::__simple_alloc<dice::ref2::world::LensFlareVertex, std::__default_alloc_template<true, 0>
   >::deallocate(dice::ref2::world::LensFlareVertex*, unsigned int) */

void std::__simple_alloc<dice::ref2::world::LensFlareVertex,std::__default_alloc_template<true,0>>::
     deallocate(LensFlareVertex *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 * 0x28);
  return;
}

