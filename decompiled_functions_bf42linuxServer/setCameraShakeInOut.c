// Original: setCameraShakeInOut
// Cleaned: setCameraShakeInOut
// Address: 0x08330E90


/* dice::anim::AnimationState::setCameraShakeInOut(int, float, float) */

void __thiscall
dice::anim::AnimationState::setCameraShakeInOut
          (AnimationState *this,int param_1,float param_2,float param_3)

{
  if ((uint)param_1 < 3) {
    this[param_1 * 0x44 + 0x38] = (AnimationState)0x1;
    *(float *)(this + param_1 * 0x44 + 0x68) = param_2;
    *(float *)(this + param_1 * 0x44 + 0x6c) = param_3;
  }
  return;
}

