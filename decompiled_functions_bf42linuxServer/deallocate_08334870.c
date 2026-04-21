// Original: deallocate
// Cleaned: deallocate
// Address: 0x08334870


/* std::__simple_alloc<dice::anim::AnimationState::AnimationInfo,
   std::__default_alloc_template<true, 0> >::deallocate(dice::anim::AnimationState::AnimationInfo*,
   unsigned int) */

void std::
     __simple_alloc<dice::anim::AnimationState::AnimationInfo,std::__default_alloc_template<true,0>>
     ::deallocate(AnimationInfo *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 * 0xc);
  return;
}

