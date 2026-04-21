// Original: getCurrentStateFlags
// Cleaned: getCurrentStateFlags
// Address: 0x08332180


/* dice::anim::AnimationStateMachineInstance::getCurrentStateFlags() const */

undefined4 __thiscall
dice::anim::AnimationStateMachineInstance::getCurrentStateFlags(AnimationStateMachineInstance *this)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (-1 < *(int *)(this + 0x20)) {
    iVar1 = AnimationStateMachine::getState(activeAnimationStateMachine,*(int *)(this + 0x20));
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = *(undefined4 *)(iVar1 + 0x24);
    }
  }
  return uVar2;
}

