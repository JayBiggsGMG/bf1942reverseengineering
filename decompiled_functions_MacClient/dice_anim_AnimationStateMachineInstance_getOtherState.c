/*
 * Program: Battlefield 1942
 * Function: dice::anim::AnimationStateMachineInstance::getOtherState
 * Entry: 003a8c04
 * Naming: semantic
 */


/* dice::anim::AnimationStateMachineInstance::getOtherState(int) */

undefined8 __thiscall
dice::anim::AnimationStateMachineInstance::getOtherState
          (AnimationStateMachineInstance *this,int param_1)

{
  undefined8 uVar1;
  AnimationState *this_00;
  
  if (DAT_00a5e58c == (AnimationStateMachine *)0x0) {
    uVar1 = 0xffffffffffffffff;
  }
  else if (*(int *)(this + 0x20) < 0) {
    uVar1 = 0xffffffffffffffff;
  }
  else {
    this_00 = (AnimationState *)AnimationStateMachine::getState(DAT_00a5e58c,*(int *)(this + 0x20));
    if (this_00 == (AnimationState *)0x0) {
      uVar1 = 0xffffffffffffffff;
    }
    else {
      uVar1 = AnimationState::getOtherState(this_00,param_1);
    }
  }
  return uVar1;
}


