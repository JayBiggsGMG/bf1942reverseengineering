/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::anim::AnimationState::TransitionInfo,std::allocator<dice::anim::AnimationState::TransitionInfo>>::erase_at_end
 * Entry: 008832b8
 * Naming: semantic
 */


/* std::__vec_deleter<dice::anim::AnimationState::TransitionInfo,
   std::allocator<dice::anim::AnimationState::TransitionInfo> >::erase_at_end(unsigned long,
   Metrowerks::int2type<0>) */

void std::
     __vec_deleter<dice::anim::AnimationState::TransitionInfo,std::allocator<dice::anim::AnimationState::TransitionInfo>>
     ::erase_at_end(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1[1];
  param_1[1] = iVar1 - param_2;
  iVar1 = *param_1 + iVar1 * 0x28;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    string::~string((string *)(iVar1 + -0xc));
    iVar1 = iVar1 + -0x28;
  }
  return;
}


