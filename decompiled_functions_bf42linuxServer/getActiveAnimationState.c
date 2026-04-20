// Original: getActiveAnimationState
// Cleaned: getActiveAnimationState
// Address: 0x0832E330


/* dice::anim::AnimationStateMachine::getActiveAnimationState() */

undefined4 dice::anim::AnimationStateMachine::getActiveAnimationState(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (activeAnimationStateMachine != (AnimationStateMachine *)0x0) {
    uVar1 = getActiveState(activeAnimationStateMachine);
  }
  return uVar1;
}

