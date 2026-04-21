// Original: setCameraShakeYaw
// Cleaned: setCameraShakeYaw
// Address: 0x08330DD0


/* dice::anim::AnimationState::setCameraShakeYaw(int, float, float) */

void __thiscall
dice::anim::AnimationState::setCameraShakeYaw
          (AnimationState *this,int param_1,float param_2,float param_3)

{
  if ((uint)param_1 < 3) {
    this[param_1 * 0x44 + 0x38] = (AnimationState)0x1;
    *(float *)(this + param_1 * 0x44 + 0x48) = param_2;
    *(float *)(this + param_1 * 0x44 + 0x4c) = param_3;
  }
  return;
}

