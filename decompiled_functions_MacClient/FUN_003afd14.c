/*
 * Program: Battlefield 1942
 * Function: FUN_003afd14
 * Entry: 003afd14
 * Naming: address-based
 */


ulonglong FUN_003afd14(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::anim::AnimationStateMachine::getActiveAnimationStateMachine();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


