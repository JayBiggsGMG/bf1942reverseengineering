/*
 * Program: Battlefield 1942
 * Function: FUN_003aed40
 * Entry: 003aed40
 * Naming: address-based
 */


undefined8 FUN_003aed40(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::anim::AnimationStateMachine::init();
  }
  return 0;
}


