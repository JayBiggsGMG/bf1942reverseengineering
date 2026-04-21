/*
 * Program: Battlefield 1942
 * Function: dice::anim::AnimationStateMachine::getSpeakConnectionState
 * Entry: 003a6300
 * Naming: semantic
 */


/* dice::anim::AnimationStateMachine::getSpeakConnectionState(int) const */

undefined4 __thiscall
dice::anim::AnimationStateMachine::getSpeakConnectionState(AnimationStateMachine *this,int param_1)

{
  if ((-1 < param_1) && (param_1 < 0x100)) {
    return *(undefined4 *)(this + param_1 * 4 + 0x1c);
  }
  return 0;
}


