// Original: setCameraShakeFadeOut
// Cleaned: setCameraShakeFadeOut
// Address: 0x08330EF0


/* dice::anim::AnimationState::setCameraShakeFadeOut(int, float) */

void __thiscall
dice::anim::AnimationState::setCameraShakeFadeOut(AnimationState *this,int param_1,float param_2)

{
  if ((uint)param_1 < 3) {
    this[param_1 * 0x44 + 0x38] = (AnimationState)0x1;
    *(float *)(this + param_1 * 0x44 + 0x74) = param_2;
  }
  return;
}

