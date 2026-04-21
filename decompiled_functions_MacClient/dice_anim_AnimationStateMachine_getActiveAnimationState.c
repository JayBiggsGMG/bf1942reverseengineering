/*
 * Program: Battlefield 1942
 * Function: dice::anim::AnimationStateMachine::getActiveAnimationState
 * Entry: 003a6150
 * Naming: semantic
 */


/* dice::anim::AnimationStateMachine::getActiveAnimationState() */

undefined8 dice::anim::AnimationStateMachine::getActiveAnimationState(void)

{
  undefined8 uVar1;
  
  if (DAT_00a5e58c == (AnimationStateMachine *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = getActiveState(DAT_00a5e58c);
  }
  return uVar1;
}


