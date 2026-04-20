// Original: setCameraShakeRoll
// Cleaned: setCameraShakeRoll
// Address: 0x08330E00


/* dice::anim::AnimationState::setCameraShakeRoll(int, float, float) */

void __thiscall
dice::anim::AnimationState::setCameraShakeRoll
          (AnimationState *this,int param_1,float param_2,float param_3)

{
  if ((uint)param_1 < 3) {
    this[param_1 * 0x44 + 0x38] = (AnimationState)0x1;
    *(float *)(this + param_1 * 0x44 + 0x50) = param_2;
    *(float *)(this + param_1 * 0x44 + 0x54) = param_3;
  }
  return;
}

