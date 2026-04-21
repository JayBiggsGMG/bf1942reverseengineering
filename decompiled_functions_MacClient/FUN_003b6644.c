/*
 * Program: Battlefield 1942
 * Function: FUN_003b6644
 * Entry: 003b6644
 * Naming: address-based
 */


ulonglong FUN_003b6644(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::anim::AnimationStateMachine::getActiveAnimationStateMachine();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


