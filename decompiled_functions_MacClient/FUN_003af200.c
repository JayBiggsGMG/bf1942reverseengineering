/*
 * Program: Battlefield 1942
 * Function: FUN_003af200
 * Entry: 003af200
 * Naming: address-based
 */


undefined8 FUN_003af200(int param_1)

{
  AnimationStateMachine *this;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    this = (AnimationStateMachine *)
           dice::anim::AnimationStateMachine::getActiveAnimationStateMachine();
    dice::anim::AnimationStateMachine::writeAnimationSpeedChanges(this);
  }
  return 0;
}


