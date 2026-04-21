/*
 * Program: Battlefield 1942
 * Function: FUN_003b3b04
 * Entry: 003b3b04
 * Naming: address-based
 */


undefined8 FUN_003b3b04(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    iVar1 = dice::anim::AnimationStateMachine::getActiveAnimationState();
    *(undefined1 *)(iVar1 + 9) = 1;
  }
  return 0;
}


