/*
 * Program: Battlefield 1942
 * Function: dice::anim::AnimationStateMachineInstance::checkTransitions
 * Entry: 003a9b54
 * Naming: semantic
 */


/* dice::anim::AnimationStateMachineInstance::checkTransitions() */

void __thiscall
dice::anim::AnimationStateMachineInstance::checkTransitions(AnimationStateMachineInstance *this)

{
  AnimationState *this_00;
  int iVar1;
  
  if (((DAT_00a5e58c != (AnimationStateMachine *)0x0) && (-1 < *(int *)(this + 0x20))) &&
     (this_00 = (AnimationState *)
                AnimationStateMachine::getState(DAT_00a5e58c,*(int *)(this + 0x20)),
     this_00 != (AnimationState *)0x0)) {
    if (*(int *)(this + 0x20) != *(int *)(this + 0x24)) {
      *(float *)(this + 0x28) = 1000.0;
    }
    iVar1 = AnimationState::checkTransitions(this_00,*(float *)(this + 0x28));
    if ((-1 < iVar1) && (iVar1 != *(int *)(this + 0x20))) {
      setCurrentState(this,iVar1);
    }
  }
  return;
}


