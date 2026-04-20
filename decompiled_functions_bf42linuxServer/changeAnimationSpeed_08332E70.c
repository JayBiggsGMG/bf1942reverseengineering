// Original: changeAnimationSpeed
// Cleaned: changeAnimationSpeed
// Address: 0x08332E70


/* dice::anim::AnimationStateMachineInstance::changeAnimationSpeed(float, float) */

void __thiscall
dice::anim::AnimationStateMachineInstance::changeAnimationSpeed
          (AnimationStateMachineInstance *this,float param_1,float param_2)

{
  AnimationState *this_00;
  
  if ((activeAnimationStateMachine != (AnimationStateMachine *)0x0) && (-1 < *(int *)(this + 0x20)))
  {
    this_00 = (AnimationState *)
              AnimationStateMachine::getState(activeAnimationStateMachine,*(int *)(this + 0x20));
    if (this_00 != (AnimationState *)0x0) {
      AnimationState::changeAnimationSpeed(this_00,param_1,param_2);
      return;
    }
  }
  return;
}

