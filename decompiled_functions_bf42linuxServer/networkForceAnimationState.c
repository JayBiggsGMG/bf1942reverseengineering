// Original: networkForceAnimationState
// Cleaned: networkForceAnimationState
// Address: 0x08274100


/* dice::ref2::world::BFSoldier::networkForceAnimationState(int, int) */

void __thiscall
dice::ref2::world::BFSoldier::networkForceAnimationState(BFSoldier *this,int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  if ((uint)param_1 < 2) {
    uVar1 = anim::AnimationStateMachineInstance::getCurrentStateFlags
                      ((AnimationStateMachineInstance *)(this + 0x294));
    setAnimationState(this,param_1,param_2);
    uVar2 = anim::AnimationStateMachineInstance::getCurrentStateFlags
                      ((AnimationStateMachineInstance *)(this + 0x294));
    if (((uVar2 & 0x10) != 0) && ((uVar1 & 0x10) == 0)) {
      startClimbing();
      return;
    }
    if (((uVar2 & 0x10) == 0) && ((uVar1 & 0x10) != 0)) {
      stopClimbing(this);
      return;
    }
  }
  return;
}

