// Original: __copy<dice::anim::AnimationState::TransitionInfo_const*,dice::anim::AnimationState::TransitionInfo*>
// Cleaned: AnimationState::TransitionInfo
// Address: 0x08334950


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::anim::AnimationState::TransitionInfo*
   std::__copy<dice::anim::AnimationState::TransitionInfo const*,
   dice::anim::AnimationState::TransitionInfo*>(dice::anim::AnimationState::TransitionInfo const*,
   dice::anim::AnimationState::TransitionInfo const*, dice::anim::AnimationState::TransitionInfo*,
   std::random_access_iterator_tag) */

TransitionInfo *
std::
__copy<dice::anim::AnimationState::TransitionInfo_const*,dice::anim::AnimationState::TransitionInfo*>
          (TransitionInfo *param_1,int param_2,TransitionInfo *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 5;
  for (; 0 < iVar1; iVar1 = iVar1 + -1) {
    dice::anim::AnimationState::TransitionInfo::operator=(param_3,param_1);
    param_1 = param_1 + 0x20;
    param_3 = param_3 + 0x20;
  }
  return param_3;
}

