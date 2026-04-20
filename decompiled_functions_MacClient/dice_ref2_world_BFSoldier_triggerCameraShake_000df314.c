/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::triggerCameraShake
 * Entry: 000df314
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::triggerCameraShake(int) */

void __thiscall dice::ref2::world::BFSoldier::triggerCameraShake(BFSoldier *this,int param_1)

{
  anim::AnimationStateMachineInstance::setCurrentState
            ((AnimationStateMachineInstance *)(this + 0x32c),param_1);
  return;
}


