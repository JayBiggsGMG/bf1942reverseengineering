// Original: getState
// Cleaned: getState
// Address: 0x0832F620


/* dice::anim::AnimationStateMachine::getState(int) */

undefined4 __thiscall
dice::anim::AnimationStateMachine::getState(AnimationStateMachine *this,int param_1)

{
  undefined4 uVar1;
  
  if ((param_1 < 0) || ((uint)(*(int *)(this + 0x14) - *(int *)(this + 0x10) >> 2) <= (uint)param_1)
     ) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(this + 0x10) + param_1 * 4);
  }
  return uVar1;
}

