/*
 * Program: Battlefield 1942
 * Function: dice::anim::AnimationStateMachine::getState
 * Entry: 003a6ed8
 * Naming: semantic
 */


/* dice::anim::AnimationStateMachine::getState(int) */

undefined4 __thiscall
dice::anim::AnimationStateMachine::getState(AnimationStateMachine *this,int param_1)

{
  if ((-1 < param_1) && ((uint)param_1 < *(uint *)(this + 0x14))) {
    return *(undefined4 *)(*(int *)(this + 0x10) + param_1 * 4);
  }
  return 0;
}


