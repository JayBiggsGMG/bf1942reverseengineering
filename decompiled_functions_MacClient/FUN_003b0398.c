/*
 * Program: Battlefield 1942
 * Function: FUN_003b0398
 * Entry: 003b0398
 * Naming: address-based
 */


ulonglong FUN_003b0398(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::anim::AnimationStateMachine::getActiveAnimationStateMachine();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


