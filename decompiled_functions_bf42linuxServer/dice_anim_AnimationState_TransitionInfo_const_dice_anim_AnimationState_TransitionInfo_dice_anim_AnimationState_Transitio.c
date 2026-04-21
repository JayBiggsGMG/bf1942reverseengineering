// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::anim::AnimationState::TransitionInfo_const*,std::vector<dice::anim::AnimationState::TransitionInfo,std::allocator<dice::anim::AnimationState::TransitionInfo>>>,dice::anim::AnimationState::TransitionInfo*>
// Cleaned: AnimationState::TransitionInfo
// Address: 0x083342D0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::anim::AnimationState::TransitionInfo*
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::anim::AnimationState::TransitionInfo
   const*, std::vector<dice::anim::AnimationState::TransitionInfo,
   std::allocator<dice::anim::AnimationState::TransitionInfo> > >,
   dice::anim::AnimationState::TransitionInfo*>(__gnu_cxx::__normal_iterator<dice::anim::AnimationState::TransitionInfo
   const*, std::vector<dice::anim::AnimationState::TransitionInfo,
   std::allocator<dice::anim::AnimationState::TransitionInfo> > >,
   __gnu_cxx::__normal_iterator<dice::anim::AnimationState::TransitionInfo const*,
   std::vector<dice::anim::AnimationState::TransitionInfo,
   std::allocator<dice::anim::AnimationState::TransitionInfo> > >,
   dice::anim::AnimationState::TransitionInfo*, __false_type) */

TransitionInfo *
std::
__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::anim::AnimationState::TransitionInfo_const*,std::vector<dice::anim::AnimationState::TransitionInfo,std::allocator<dice::anim::AnimationState::TransitionInfo>>>,dice::anim::AnimationState::TransitionInfo*>
          (TransitionInfo *param_1,TransitionInfo *param_2,TransitionInfo *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x20) {
    if (param_3 != (TransitionInfo *)0x0) {
      dice::anim::AnimationState::TransitionInfo::TransitionInfo(param_3,param_1);
    }
    param_3 = param_3 + 0x20;
  }
  return param_3;
}

