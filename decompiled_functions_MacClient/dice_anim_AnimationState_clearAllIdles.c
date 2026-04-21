/*
 * Program: Battlefield 1942
 * Function: dice::anim::AnimationState::clearAllIdles
 * Entry: 003a7b64
 * Naming: semantic
 */


/* dice::anim::AnimationState::clearAllIdles() */

void __thiscall dice::anim::AnimationState::clearAllIdles(AnimationState *this)

{
  uint local_10;
  
  local_10 = (uint)local_10._1_3_;
  std::__vec_deleter<dice::anim::CompoundStateInfo,std::allocator<dice::anim::CompoundStateInfo>>::
  erase_at_end((longlong)(int)this + 0xe4,*(undefined4 *)(this + 0xe8),local_10);
  return;
}


