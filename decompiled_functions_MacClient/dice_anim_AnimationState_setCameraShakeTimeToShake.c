/*
 * Program: Battlefield 1942
 * Function: dice::anim::AnimationState::setCameraShakeTimeToShake
 * Entry: 003a7d10
 * Naming: semantic
 */


/* dice::anim::AnimationState::setCameraShakeTimeToShake(int, float) */

void __thiscall
dice::anim::AnimationState::setCameraShakeTimeToShake
          (AnimationState *this,int param_1,float param_2)

{
  if (param_1 < 0) {
    return;
  }
  if (2 < param_1) {
    return;
  }
  *(float *)(this + param_1 * 0x44 + 0x44) = param_2;
  return;
}


