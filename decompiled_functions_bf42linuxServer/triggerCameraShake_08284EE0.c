// Original: triggerCameraShake
// Cleaned: triggerCameraShake
// Address: 0x08284EE0


/* dice::ref2::world::BFSoldier::triggerCameraShake(int) */

void __thiscall dice::ref2::world::BFSoldier::triggerCameraShake(BFSoldier *this,int param_1)

{
  anim::AnimationStateMachineInstance::setCurrentState
            ((AnimationStateMachineInstance *)(this + 0x31c),param_1);
  return;
}

