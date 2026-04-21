/*
 * Program: Battlefield 1942
 * Function: FUN_003b0c28
 * Entry: 003b0c28
 * Naming: address-based
 */


ulonglong FUN_003b0c28(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::anim::AnimationStateMachine::getActiveAnimationState();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


