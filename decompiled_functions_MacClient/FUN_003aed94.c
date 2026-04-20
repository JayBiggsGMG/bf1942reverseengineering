/*
 * Program: Battlefield 1942
 * Function: FUN_003aed94
 * Entry: 003aed94
 * Naming: address-based
 */


ulonglong FUN_003aed94(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::anim::AnimationStateMachine::getActiveAnimationStateMachine();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


