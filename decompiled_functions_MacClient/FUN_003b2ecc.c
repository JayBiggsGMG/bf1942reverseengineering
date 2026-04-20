/*
 * Program: Battlefield 1942
 * Function: FUN_003b2ecc
 * Entry: 003b2ecc
 * Naming: address-based
 */


ulonglong FUN_003b2ecc(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::anim::AnimationStateMachine::getActiveAnimationState();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


