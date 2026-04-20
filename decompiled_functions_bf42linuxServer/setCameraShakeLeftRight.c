// Original: setCameraShakeLeftRight
// Cleaned: setCameraShakeLeftRight
// Address: 0x08330E60


/* dice::anim::AnimationState::setCameraShakeLeftRight(int, float, float) */

void __thiscall
dice::anim::AnimationState::setCameraShakeLeftRight
          (AnimationState *this,int param_1,float param_2,float param_3)

{
  if ((uint)param_1 < 3) {
    this[param_1 * 0x44 + 0x38] = (AnimationState)0x1;
    *(float *)(this + param_1 * 0x44 + 0x60) = param_2;
    *(float *)(this + param_1 * 0x44 + 100) = param_3;
  }
  return;
}

