/*
 * Program: Battlefield 1942
 * Function: FUN_003b20e4
 * Entry: 003b20e4
 * Naming: address-based
 */


ulonglong FUN_003b20e4(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::anim::AnimationStateMachine::getActiveAnimationState();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


