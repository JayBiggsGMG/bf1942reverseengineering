/*
 * Program: Battlefield 1942
 * Function: FUN_003b3fe0
 * Entry: 003b3fe0
 * Naming: address-based
 */


ulonglong FUN_003b3fe0(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::anim::AnimationStateMachine::getActiveAnimationState();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


