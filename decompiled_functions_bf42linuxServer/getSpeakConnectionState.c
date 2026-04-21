// Original: getSpeakConnectionState
// Cleaned: getSpeakConnectionState
// Address: 0x0832E530


/* dice::anim::AnimationStateMachine::getSpeakConnectionState(int) const */

undefined4 __thiscall
dice::anim::AnimationStateMachine::getSpeakConnectionState(AnimationStateMachine *this,int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((uint)param_1 < 0x100) {
    uVar1 = *(undefined4 *)(this + param_1 * 4 + 0x1c);
  }
  return uVar1;
}

