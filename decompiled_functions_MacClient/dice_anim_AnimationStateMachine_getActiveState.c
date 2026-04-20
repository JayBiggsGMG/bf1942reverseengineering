/*
 * Program: Battlefield 1942
 * Function: dice::anim::AnimationStateMachine::getActiveState
 * Entry: 003a6f04
 * Naming: semantic
 */


/* dice::anim::AnimationStateMachine::getActiveState() */

undefined4 __thiscall dice::anim::AnimationStateMachine::getActiveState(AnimationStateMachine *this)

{
  if (*(int *)(this + 0x14) == 0) {
    return 0;
  }
  return *(undefined4 *)(this + 0x428);
}


