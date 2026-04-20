/*
 * Program: Battlefield 1942
 * Function: FUN_003b0930
 * Entry: 003b0930
 * Naming: address-based
 */


undefined8 FUN_003b0930(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    iVar1 = dice::anim::AnimationStateMachine::getActiveAnimationState();
    *(undefined1 *)(iVar1 + 4) = 1;
  }
  return 0;
}


