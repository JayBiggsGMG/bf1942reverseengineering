// Original: setAnimationInfo
// Cleaned: setAnimationInfo
// Address: 0x08330A70


/* dice::anim::AnimationState::setAnimationInfo(int, float, bool) */

void __thiscall
dice::anim::AnimationState::setAnimationInfo
          (AnimationState *this,int param_1,float param_2,bool param_3)

{
  if ((uint)param_1 < (uint)((*(int *)(this + 0xf8) - *(int *)(this + 0xf4) >> 2) * -0x55555555)) {
    *(float *)(param_1 * 0xc + 4 + *(int *)(this + 0xf4)) = param_2;
    *(bool *)(param_1 * 0xc + *(int *)(this + 0xf4) + 8) = param_3;
  }
  return;
}

