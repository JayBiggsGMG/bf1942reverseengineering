/*
 * Program: Battlefield 1942
 * Function: FUN_003b246c
 * Entry: 003b246c
 * Naming: address-based
 */


ulonglong FUN_003b246c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::anim::AnimationStateMachine::getActiveAnimationState();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


