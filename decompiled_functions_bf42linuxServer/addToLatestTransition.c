// Original: addToLatestTransition
// Cleaned: addToLatestTransition
// Address: 0x08330C50


/* dice::anim::AnimationState::addToLatestTransition(int, float, float) */

void __thiscall
dice::anim::AnimationState::addToLatestTransition
          (AnimationState *this,int param_1,float param_2,float param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0xe4);
  if (*(int *)(this + 0xe0) != iVar1) {
    *(int *)(iVar1 + -0x1c) = param_1;
    *(float *)(iVar1 + -0x10) = param_2;
    *(float *)(iVar1 + -0xc) = param_3;
  }
  return;
}

