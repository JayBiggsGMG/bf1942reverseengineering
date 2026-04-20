/*
 * Program: Battlefield 1942
 * Function: FUN_003aeea8
 * Entry: 003aeea8
 * Naming: address-based
 */


ulonglong FUN_003aeea8(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::anim::AnimationStateMachine::getActiveAnimationStateMachine();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


