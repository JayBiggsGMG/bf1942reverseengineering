// Original: deallocate
// Cleaned: deallocate
// Address: 0x0834DEB0


/* std::__simple_alloc<dice::anim::Skin::BoneInfluense, std::__default_alloc_template<true, 0>
   >::deallocate(dice::anim::Skin::BoneInfluense*, unsigned int) */

void std::__simple_alloc<dice::anim::Skin::BoneInfluense,std::__default_alloc_template<true,0>>::
     deallocate(BoneInfluense *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 * 0x12);
  return;
}

