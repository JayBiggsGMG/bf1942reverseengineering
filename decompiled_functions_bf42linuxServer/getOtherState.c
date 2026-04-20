// Original: getOtherState
// Cleaned: getOtherState
// Address: 0x083309D0


/* dice::anim::AnimationState::getOtherState(int) */

int __thiscall dice::anim::AnimationState::getOtherState(AnimationState *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(this + param_1 * 4 + 0x114);
  if (iVar1 == -1) {
    iVar1 = AnimationStateMachine::findState
                      (*(string **)(this + 0x28),(bool)((char)this + '\f' + (char)param_1 * '\x04'))
    ;
    *(int *)(this + param_1 * 4 + 0x114) = iVar1;
    if (iVar1 == -1) {
      *(undefined4 *)(this + param_1 * 4 + 0x114) = 0xfffffffe;
      iVar1 = -2;
    }
  }
  return iVar1;
}

