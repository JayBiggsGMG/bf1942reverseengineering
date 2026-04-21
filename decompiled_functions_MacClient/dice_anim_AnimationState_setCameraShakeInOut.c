/*
 * Program: Battlefield 1942
 * Function: dice::anim::AnimationState::setCameraShakeInOut
 * Entry: 003a7c88
 * Naming: semantic
 */


/* dice::anim::AnimationState::setCameraShakeInOut(int, float, float) */

void __thiscall
dice::anim::AnimationState::setCameraShakeInOut
          (AnimationState *this,int param_1,float param_2,float param_3)

{
  if (param_1 < 0) {
    return;
  }
  if (2 < param_1) {
    return;
  }
  this[param_1 * 0x44 + 0x40] = (AnimationState)0x1;
  *(float *)(this + param_1 * 0x44 + 0x70) = param_2;
  *(float *)(this + param_1 * 0x44 + 0x74) = param_3;
  return;
}


