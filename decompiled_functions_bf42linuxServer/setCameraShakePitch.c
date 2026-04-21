// Original: setCameraShakePitch
// Cleaned: setCameraShakePitch
// Address: 0x08330DA0


/* dice::anim::AnimationState::setCameraShakePitch(int, float, float) */

void __thiscall
dice::anim::AnimationState::setCameraShakePitch
          (AnimationState *this,int param_1,float param_2,float param_3)

{
  if ((uint)param_1 < 3) {
    this[param_1 * 0x44 + 0x38] = (AnimationState)0x1;
    *(float *)(this + param_1 * 0x44 + 0x40) = param_2;
    *(float *)(this + param_1 * 0x44 + 0x44) = param_3;
  }
  return;
}

