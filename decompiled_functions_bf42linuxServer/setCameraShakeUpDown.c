// Original: setCameraShakeUpDown
// Cleaned: setCameraShakeUpDown
// Address: 0x08330E30


/* dice::anim::AnimationState::setCameraShakeUpDown(int, float, float) */

void __thiscall
dice::anim::AnimationState::setCameraShakeUpDown
          (AnimationState *this,int param_1,float param_2,float param_3)

{
  if ((uint)param_1 < 3) {
    this[param_1 * 0x44 + 0x38] = (AnimationState)0x1;
    *(float *)(this + param_1 * 0x44 + 0x58) = param_2;
    *(float *)(this + param_1 * 0x44 + 0x5c) = param_3;
  }
  return;
}

