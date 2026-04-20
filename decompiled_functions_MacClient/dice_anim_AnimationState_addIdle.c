/*
 * Program: Battlefield 1942
 * Function: dice::anim::AnimationState::addIdle
 * Entry: 003a7b14
 * Naming: semantic
 */


/* dice::anim::AnimationState::addIdle(std::string const&) */

void __thiscall dice::anim::AnimationState::addIdle(AnimationState *this,string *param_1)

{
  uint local_30;
  CompoundStateInfo aCStack_28 [40];
  
  CompoundStateInfo::CompoundStateInfo(aCStack_28,param_1);
  local_30 = (uint)local_30._1_3_;
  std::__vec_deleter<dice::anim::CompoundStateInfo,std::allocator<dice::anim::CompoundStateInfo>>::
  push_back((longlong)(int)this + 0xe4,aCStack_28,local_30);
  CompoundStateInfo::~CompoundStateInfo(aCStack_28);
  return;
}


