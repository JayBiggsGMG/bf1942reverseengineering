// Original: setCameraShakeMinFactor
// Cleaned: setCameraShakeMinFactor
// Address: 0x08330F40


/* dice::anim::AnimationState::setCameraShakeMinFactor(int, float) */

void __thiscall
dice::anim::AnimationState::setCameraShakeMinFactor(AnimationState *this,int param_1,float param_2)

{
  if ((uint)param_1 < 3) {
    this[param_1 * 0x44 + 0x38] = (AnimationState)0x1;
    *(float *)(this + param_1 * 0x44 + 0x78) = param_2;
  }
  return;
}

