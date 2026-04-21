/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::anim::AnimationState::AnimationInfo,std::allocator<dice::anim::AnimationState::AnimationInfo>>::~__vec_deleter
 * Entry: 00882828
 * Naming: semantic
 */


/* std::__vec_deleter<dice::anim::AnimationState::AnimationInfo,
   std::allocator<dice::anim::AnimationState::AnimationInfo> >::~__vec_deleter() */

void __thiscall
std::
__vec_deleter<dice::anim::AnimationState::AnimationInfo,std::allocator<dice::anim::AnimationState::AnimationInfo>>
::~__vec_deleter(__vec_deleter<dice::anim::AnimationState::AnimationInfo,std::allocator<dice::anim::AnimationState::AnimationInfo>>
                 *this)

{
  *(undefined4 *)(this + 4) = 0;
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  return;
}


