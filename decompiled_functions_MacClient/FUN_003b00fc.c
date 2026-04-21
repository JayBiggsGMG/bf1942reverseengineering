/*
 * Program: Battlefield 1942
 * Function: FUN_003b00fc
 * Entry: 003b00fc
 * Naming: address-based
 */


ulonglong FUN_003b00fc(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::anim::AnimationStateMachine::getActiveAnimationStateMachine();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


