// Original: getSoundTrigger
// Cleaned: getSoundTrigger
// Address: 0x0827DFB0


/* dice::ref2::world::BFSoldier::getSoundTrigger() */

void __thiscall dice::ref2::world::BFSoldier::getSoundTrigger(BFSoldier *this)

{
  AnimationStateMachineInstance *this_00;
  int iVar1;
  
  if (*(int *)(this + 0x50) == 0) {
    iVar1 = anim::AnimationStateMachineInstance::getSoundTrigger
                      ((AnimationStateMachineInstance *)(this + 0x2d8));
    if (iVar1 != 0) {
      return;
    }
    this_00 = (AnimationStateMachineInstance *)(this + 0x294);
  }
  else {
    this_00 = (AnimationStateMachineInstance *)(this + 0x2d8);
  }
  anim::AnimationStateMachineInstance::getSoundTrigger(this_00);
  return;
}

