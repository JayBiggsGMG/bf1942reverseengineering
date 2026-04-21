/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter_helper<dice::anim::AnimationState::TransitionInfo,std::allocator<dice::anim::AnimationState::TransitionInfo>>::~__vec_deleter_helper
 * Entry: 00883a44
 * Naming: semantic
 */


/* std::__vec_deleter_helper<dice::anim::AnimationState::TransitionInfo,
   std::allocator<dice::anim::AnimationState::TransitionInfo> >::~__vec_deleter_helper() */

void __thiscall
std::
__vec_deleter_helper<dice::anim::AnimationState::TransitionInfo,std::allocator<dice::anim::AnimationState::TransitionInfo>>
::~__vec_deleter_helper
          (__vec_deleter_helper<dice::anim::AnimationState::TransitionInfo,std::allocator<dice::anim::AnimationState::TransitionInfo>>
           *this)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(int *)this + *(int *)(this + 0xc) * 0x28;
  for (uVar2 = uVar1 + *(int *)(this + 4) * 0x28; uVar1 < uVar2; uVar2 = uVar2 - 0x28) {
    string::~string((string *)(uVar2 - 0xc));
  }
  *(undefined4 *)(this + 4) = 0;
  __vec_deleter<dice::anim::AnimationState::TransitionInfo,std::allocator<dice::anim::AnimationState::TransitionInfo>>
  ::~__vec_deleter((__vec_deleter<dice::anim::AnimationState::TransitionInfo,std::allocator<dice::anim::AnimationState::TransitionInfo>>
                    *)this);
  return;
}


