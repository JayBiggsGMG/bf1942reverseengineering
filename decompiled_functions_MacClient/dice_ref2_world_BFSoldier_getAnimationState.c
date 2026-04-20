/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::getAnimationState
 * Entry: 000ccfa4
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::getAnimationState(int) const */

void __thiscall dice::ref2::world::BFSoldier::getAnimationState(BFSoldier *this,int param_1)

{
  anim::AnimationStateMachineInstance::getCurrentState
            ((AnimationStateMachineInstance *)(this + param_1 * 0x44 + 0x2a4));
  return;
}


