/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::getSoundTrigger
 * Entry: 000d9ff4
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::getSoundTrigger() */

void __thiscall dice::ref2::world::BFSoldier::getSoundTrigger(BFSoldier *this)

{
  int iVar1;
  
  if (*(int *)(this + 0x50) == 0) {
    iVar1 = anim::AnimationStateMachineInstance::getSoundTrigger
                      ((AnimationStateMachineInstance *)(this + 0x2e8));
    if (iVar1 == 0) {
      anim::AnimationStateMachineInstance::getSoundTrigger
                ((AnimationStateMachineInstance *)(this + 0x2a4));
    }
  }
  else {
    anim::AnimationStateMachineInstance::getSoundTrigger
              ((AnimationStateMachineInstance *)(this + 0x2e8));
  }
  return;
}


