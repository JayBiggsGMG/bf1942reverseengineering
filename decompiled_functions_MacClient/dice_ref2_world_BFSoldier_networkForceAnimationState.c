/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::networkForceAnimationState
 * Entry: 000ccfd0
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::networkForceAnimationState(int, int) */

void __thiscall
dice::ref2::world::BFSoldier::networkForceAnimationState(BFSoldier *this,int param_1,int param_2)

{
  ulonglong uVar1;
  uint uVar2;
  
  if ((-1 < param_1) && (param_1 < 2)) {
    uVar1 = anim::AnimationStateMachineInstance::getCurrentStateFlags
                      ((AnimationStateMachineInstance *)(this + 0x2a4));
    setAnimationState(this,param_1,param_2);
    uVar2 = anim::AnimationStateMachineInstance::getCurrentStateFlags
                      ((AnimationStateMachineInstance *)(this + 0x2a4));
    if (((uVar2 & 0x10) == 0) || ((uVar1 & 0x10) != 0)) {
      if (((uVar2 & 0x10) == 0) && ((uVar1 & 0x10) != 0)) {
        stopClimbing(this);
      }
    }
    else {
      startClimbing(this);
    }
  }
  return;
}


