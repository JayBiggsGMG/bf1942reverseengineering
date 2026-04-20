// Original: deallocate
// Cleaned: deallocate
// Address: 0x08334850


/* std::__simple_alloc<dice::anim::AnimationState::TransitionInfo,
   std::__default_alloc_template<true, 0> >::deallocate(dice::anim::AnimationState::TransitionInfo*,
   unsigned int) */

void std::
     __simple_alloc<dice::anim::AnimationState::TransitionInfo,std::__default_alloc_template<true,0>>
     ::deallocate(TransitionInfo *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 << 5);
  return;
}

