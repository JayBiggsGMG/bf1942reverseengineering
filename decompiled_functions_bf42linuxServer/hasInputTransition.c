// Original: hasInputTransition
// Cleaned: hasInputTransition
// Address: 0x08331110


/* dice::anim::AnimationState::hasInputTransition(int) const */

undefined4 __thiscall
dice::anim::AnimationState::hasInputTransition(AnimationState *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0xe0);
  do {
    iVar2 = 0;
    if (iVar3 == *(int *)(this + 0xe4)) {
      return 0;
    }
    do {
      iVar1 = *(int *)(iVar3 + iVar2 * 4);
      if (iVar1 == -1) break;
      if (iVar1 == param_1) {
        return 1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 2);
    iVar3 = iVar3 + 0x20;
  } while( true );
}

