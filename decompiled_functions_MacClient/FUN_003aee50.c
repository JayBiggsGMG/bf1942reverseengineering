/*
 * Program: Battlefield 1942
 * Function: FUN_003aee50
 * Entry: 003aee50
 * Naming: address-based
 */


undefined8 FUN_003aee50(int param_1)

{
  AnimationManager *this;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    this = (AnimationManager *)dice::anim::AnimationStateMachine::getActiveAnimationStateMachine();
    dice::anim::AnimationManager::saveCache(this);
  }
  return 0;
}


