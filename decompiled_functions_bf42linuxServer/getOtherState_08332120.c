// Original: getOtherState
// Cleaned: getOtherState
// Address: 0x08332120


/* dice::anim::AnimationStateMachineInstance::getOtherState(int) */

undefined4 __thiscall
dice::anim::AnimationStateMachineInstance::getOtherState
          (AnimationStateMachineInstance *this,int param_1)

{
  AnimationState *this_00;
  undefined4 uVar1;
  
  if ((activeAnimationStateMachine != (AnimationStateMachine *)0x0) && (-1 < *(int *)(this + 0x20)))
  {
    this_00 = (AnimationState *)
              AnimationStateMachine::getState(activeAnimationStateMachine,*(int *)(this + 0x20));
    if (this_00 != (AnimationState *)0x0) {
      uVar1 = AnimationState::getOtherState(this_00,param_1);
      return uVar1;
    }
  }
  return 0xffffffff;
}

