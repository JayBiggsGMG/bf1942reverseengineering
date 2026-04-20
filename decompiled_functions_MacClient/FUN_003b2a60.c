/*
 * Program: Battlefield 1942
 * Function: FUN_003b2a60
 * Entry: 003b2a60
 * Naming: address-based
 */


undefined8 FUN_003b2a60(int param_1)

{
  AnimationState *this;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    this = (AnimationState *)dice::anim::AnimationStateMachine::getActiveAnimationState();
    dice::anim::AnimationState::clearAllIdles(this);
  }
  return 0;
}


