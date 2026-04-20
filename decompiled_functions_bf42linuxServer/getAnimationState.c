// Original: getAnimationState
// Cleaned: getAnimationState
// Address: 0x082740D0


/* dice::ref2::world::BFSoldier::getAnimationState(int) const */

void __thiscall dice::ref2::world::BFSoldier::getAnimationState(BFSoldier *this,int param_1)

{
  anim::AnimationStateMachineInstance::getCurrentState
            ((AnimationStateMachineInstance *)(this + param_1 * 0x44 + 0x294));
  return;
}

