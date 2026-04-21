// Original: setCameraShakeFadeIn
// Cleaned: setCameraShakeFadeIn
// Address: 0x08330EC0


/* dice::anim::AnimationState::setCameraShakeFadeIn(int, float) */

void __thiscall
dice::anim::AnimationState::setCameraShakeFadeIn(AnimationState *this,int param_1,float param_2)

{
  if ((uint)param_1 < 3) {
    this[param_1 * 0x44 + 0x38] = (AnimationState)0x1;
    *(float *)(this + param_1 * 0x44 + 0x70) = param_2;
  }
  return;
}

