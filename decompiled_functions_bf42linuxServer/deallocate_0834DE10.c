// Original: deallocate
// Cleaned: deallocate
// Address: 0x0834DE10


/* std::__simple_alloc<dice::anim::Skin::VerBlend, std::__default_alloc_template<true, 0>
   >::deallocate(dice::anim::Skin::VerBlend*, unsigned int) */

void std::__simple_alloc<dice::anim::Skin::VerBlend,std::__default_alloc_template<true,0>>::
     deallocate(VerBlend *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 * 0x18);
  return;
}

