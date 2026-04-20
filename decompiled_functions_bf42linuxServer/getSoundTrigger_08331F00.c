// Original: getSoundTrigger
// Cleaned: getSoundTrigger
// Address: 0x08331F00


/* dice::anim::AnimationStateMachineInstance::getSoundTrigger() */

undefined4 __thiscall
dice::anim::AnimationStateMachineInstance::getSoundTrigger(AnimationStateMachineInstance *this)

{
  int *piVar1;
  
  *(undefined4 *)(this + 0x18) = 0;
  if (-1 < *(int *)(this + 0x20)) {
    piVar1 = (int *)AnimationStateMachine::getState
                              (activeAnimationStateMachine,*(int *)(this + 0x20));
    if ((piVar1 != (int *)0x0) && (-1 < *piVar1)) {
      *(int *)(this + 0x18) = *piVar1;
    }
  }
  return *(undefined4 *)(this + 0x18);
}

