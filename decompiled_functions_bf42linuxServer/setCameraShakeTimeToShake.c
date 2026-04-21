// Original: setCameraShakeTimeToShake
// Cleaned: setCameraShakeTimeToShake
// Address: 0x08330F20


/* dice::anim::AnimationState::setCameraShakeTimeToShake(int, float) */

void __thiscall
dice::anim::AnimationState::setCameraShakeTimeToShake
          (AnimationState *this,int param_1,float param_2)

{
  if ((uint)param_1 < 3) {
    *(float *)(this + param_1 * 0x44 + 0x3c) = param_2;
  }
  return;
}

