// Original: fill<__gnu_cxx::__normal_iterator<dice::anim::AnimationState**,std::vector<dice::anim::AnimationState*,std::allocator<dice::anim::AnimationState*>>>,dice::anim::AnimationState*>
// Cleaned: anim::AnimationState
// Address: 0x08334420


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::fill<__gnu_cxx::__normal_iterator<dice::anim::AnimationState**,
   std::vector<dice::anim::AnimationState*, std::allocator<dice::anim::AnimationState*> > >,
   dice::anim::AnimationState*>(__gnu_cxx::__normal_iterator<dice::anim::AnimationState**,
   std::vector<dice::anim::AnimationState*, std::allocator<dice::anim::AnimationState*> > >,
   __gnu_cxx::__normal_iterator<dice::anim::AnimationState**,
   std::vector<dice::anim::AnimationState*, std::allocator<dice::anim::AnimationState*> > >,
   dice::anim::AnimationState* const&) */

void std::
     fill<__gnu_cxx::__normal_iterator<dice::anim::AnimationState**,std::vector<dice::anim::AnimationState*,std::allocator<dice::anim::AnimationState*>>>,dice::anim::AnimationState*>
               (undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}

