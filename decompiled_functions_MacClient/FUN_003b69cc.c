/*
 * Program: Battlefield 1942
 * Function: FUN_003b69cc
 * Entry: 003b69cc
 * Naming: address-based
 */


ulonglong FUN_003b69cc(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::anim::AnimationStateMachine::getActiveAnimationStateMachine();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


