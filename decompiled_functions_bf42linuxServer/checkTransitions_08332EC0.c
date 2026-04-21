// Original: checkTransitions
// Cleaned: checkTransitions
// Address: 0x08332EC0


/* dice::anim::AnimationStateMachineInstance::checkTransitions() */

void __thiscall
dice::anim::AnimationStateMachineInstance::checkTransitions(AnimationStateMachineInstance *this)

{
  int iVar1;
  
  if ((activeAnimationStateMachine != (AnimationStateMachine *)0x0) && (-1 < *(int *)(this + 0x20)))
  {
    iVar1 = AnimationStateMachine::getState(activeAnimationStateMachine,*(int *)(this + 0x20));
    if (iVar1 != 0) {
      if (*(float *)(this + 0x20) != *(float *)(this + 0x24)) {
        *(undefined4 *)(this + 0x28) = 0x447a0000;
      }
      iVar1 = AnimationState::checkTransitions(*(float *)(this + 0x20));
      if ((-1 < iVar1) && (iVar1 != *(int *)(this + 0x20))) {
        setCurrentState(this,iVar1);
      }
    }
  }
  return;
}

