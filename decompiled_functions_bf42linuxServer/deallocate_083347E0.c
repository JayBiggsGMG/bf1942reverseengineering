// Original: deallocate
// Cleaned: deallocate
// Address: 0x083347E0


/* std::__simple_alloc<dice::anim::AnimationState*, std::__default_alloc_template<true, 0>
   >::deallocate(dice::anim::AnimationState**, unsigned int) */

void std::__simple_alloc<dice::anim::AnimationState*,std::__default_alloc_template<true,0>>::
     deallocate(AnimationState **param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 << 2);
  return;
}

