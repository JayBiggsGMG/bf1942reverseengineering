/*
 * Program: Battlefield 1942
 * Function: FUN_003b1e3c
 * Entry: 003b1e3c
 * Naming: address-based
 */


ulonglong FUN_003b1e3c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::anim::AnimationStateMachine::getActiveAnimationState();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


