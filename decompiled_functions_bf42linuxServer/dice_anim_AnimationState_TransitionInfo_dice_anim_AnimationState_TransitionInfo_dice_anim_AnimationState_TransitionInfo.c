// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::anim::AnimationState::TransitionInfo*,std::vector<dice::anim::AnimationState::TransitionInfo,std::allocator<dice::anim::AnimationState::TransitionInfo>>>,__gnu_cxx::__normal_iterator<dice::anim::AnimationState::TransitionInfo*,std::vector<dice::anim::AnimationState::TransitionInfo,std::allocator<dice::anim::AnimationState::TransitionInfo>>>>
// Cleaned: AnimationState::TransitionInfo
// Address: 0x08334650


/* __gnu_cxx::__normal_iterator<dice::anim::AnimationState::TransitionInfo*,
   std::vector<dice::anim::AnimationState::TransitionInfo,
   std::allocator<dice::anim::AnimationState::TransitionInfo> > >
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::anim::AnimationState::TransitionInfo*,
   std::vector<dice::anim::AnimationState::TransitionInfo,
   std::allocator<dice::anim::AnimationState::TransitionInfo> > >,
   __gnu_cxx::__normal_iterator<dice::anim::AnimationState::TransitionInfo*,
   std::vector<dice::anim::AnimationState::TransitionInfo,
   std::allocator<dice::anim::AnimationState::TransitionInfo> > >
   >(__gnu_cxx::__normal_iterator<dice::anim::AnimationState::TransitionInfo*,
   std::vector<dice::anim::AnimationState::TransitionInfo,
   std::allocator<dice::anim::AnimationState::TransitionInfo> > >,
   __gnu_cxx::__normal_iterator<dice::anim::AnimationState::TransitionInfo*,
   std::vector<dice::anim::AnimationState::TransitionInfo,
   std::allocator<dice::anim::AnimationState::TransitionInfo> > >,
   __gnu_cxx::__normal_iterator<dice::anim::AnimationState::TransitionInfo*,
   std::vector<dice::anim::AnimationState::TransitionInfo,
   std::allocator<dice::anim::AnimationState::TransitionInfo> > >, __false_type) */

int * std::
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::anim::AnimationState::TransitionInfo*,std::vector<dice::anim::AnimationState::TransitionInfo,std::allocator<dice::anim::AnimationState::TransitionInfo>>>,__gnu_cxx::__normal_iterator<dice::anim::AnimationState::TransitionInfo*,std::vector<dice::anim::AnimationState::TransitionInfo,std::allocator<dice::anim::AnimationState::TransitionInfo>>>>
                (int *param_1,TransitionInfo *param_2,TransitionInfo *param_3,int param_4)

{
  int iVar1;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x20) {
    iVar1 = 0;
    if ((TransitionInfo *)*param_1 != (TransitionInfo *)0x0) {
      dice::anim::AnimationState::TransitionInfo::TransitionInfo((TransitionInfo *)*param_1,param_2)
      ;
      iVar1 = *param_1;
    }
    *param_1 = iVar1 + 0x20;
  }
  return param_1;
}

