// Original: getActiveState
// Cleaned: getActiveState
// Address: 0x0832F650


/* dice::anim::AnimationStateMachine::getActiveState() */

undefined4 __thiscall dice::anim::AnimationStateMachine::getActiveState(AnimationStateMachine *this)

{
  undefined4 uVar1;
  
  if (*(int *)(this + 0x10) == *(int *)(this + 0x14)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(this + 0x428);
  }
  return uVar1;
}

