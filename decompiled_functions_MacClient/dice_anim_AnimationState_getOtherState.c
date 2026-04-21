/*
 * Program: Battlefield 1942
 * Function: dice::anim::AnimationState::getOtherState
 * Entry: 003a7860
 * Naming: semantic
 */


/* dice::anim::AnimationState::getOtherState(int) */

undefined4 __thiscall dice::anim::AnimationState::getOtherState(AnimationState *this,int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(this + param_1 * 4 + 0x13c) == -1) {
    uVar1 = AnimationStateMachine::findState
                      (*(undefined4 *)(this + 0x28),this + param_1 * 0xc + 0x124,1);
    *(undefined4 *)(this + param_1 * 4 + 0x13c) = uVar1;
    if (*(int *)(this + param_1 * 4 + 0x13c) == -1) {
      *(undefined4 *)(this + param_1 * 4 + 0x13c) = 0xfffffffe;
    }
  }
  return *(undefined4 *)(this + param_1 * 4 + 0x13c);
}


