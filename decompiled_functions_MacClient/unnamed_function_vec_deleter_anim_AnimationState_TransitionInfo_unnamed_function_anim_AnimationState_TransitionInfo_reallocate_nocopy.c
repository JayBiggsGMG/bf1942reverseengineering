/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::anim::AnimationState::TransitionInfo,std::allocator<dice::anim::AnimationState::TransitionInfo>>::reallocate_nocopy
 * Entry: 008834d4
 * Naming: semantic
 */


/* std::__vec_deleter<dice::anim::AnimationState::TransitionInfo,
   std::allocator<dice::anim::AnimationState::TransitionInfo> >::reallocate_nocopy(unsigned long) */

void __thiscall
std::
__vec_deleter<dice::anim::AnimationState::TransitionInfo,std::allocator<dice::anim::AnimationState::TransitionInfo>>
::reallocate_nocopy(__vec_deleter<dice::anim::AnimationState::TransitionInfo,std::allocator<dice::anim::AnimationState::TransitionInfo>>
                    *this,ulong param_1)

{
  void *pvVar1;
  uint local_20;
  
  if (0x6666666 < param_1) {
    __vector_common<(__bool8)1>::throw_length_error();
  }
  local_20 = (uint)local_20._1_3_;
  erase_at_end(this,*(undefined4 *)(this + 4),local_20);
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 8) = 0;
  }
  pvVar1 = operator_new(param_1 * 0x28);
  if (pvVar1 == (void *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  *(void **)this = pvVar1;
  *(ulong *)(this + 8) = param_1;
  return;
}


