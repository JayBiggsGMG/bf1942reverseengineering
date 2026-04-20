/*
 * Program: Battlefield 1942
 * Function: FUN_003b14ac
 * Entry: 003b14ac
 * Naming: address-based
 */


ulonglong FUN_003b14ac(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::anim::AnimationStateMachine::getActiveAnimationState();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


