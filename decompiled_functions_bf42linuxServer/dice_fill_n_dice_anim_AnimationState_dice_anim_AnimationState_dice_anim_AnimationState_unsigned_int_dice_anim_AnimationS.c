// Original: fill_n<__gnu_cxx::__normal_iterator<dice::anim::AnimationState**,std::vector<dice::anim::AnimationState*,std::allocator<dice::anim::AnimationState*>>>,unsigned_int,dice::anim::AnimationState*>
// Cleaned: anim::AnimationState
// Address: 0x08334470


/* __gnu_cxx::__normal_iterator<dice::anim::AnimationState**,
   std::vector<dice::anim::AnimationState*, std::allocator<dice::anim::AnimationState*> > >
   std::fill_n<__gnu_cxx::__normal_iterator<dice::anim::AnimationState**,
   std::vector<dice::anim::AnimationState*, std::allocator<dice::anim::AnimationState*> > >,
   unsigned int,
   dice::anim::AnimationState*>(__gnu_cxx::__normal_iterator<dice::anim::AnimationState**,
   std::vector<dice::anim::AnimationState*, std::allocator<dice::anim::AnimationState*> > >,
   unsigned int, dice::anim::AnimationState* const&) */

undefined4 *
std::
fill_n<__gnu_cxx::__normal_iterator<dice::anim::AnimationState**,std::vector<dice::anim::AnimationState*,std::allocator<dice::anim::AnimationState*>>>,unsigned_int,dice::anim::AnimationState*>
          (undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  for (; param_3 != 0; param_3 = param_3 + -1) {
    *param_2 = *param_4;
    param_2 = param_2 + 1;
  }
  *param_1 = param_2;
  return param_1;
}

