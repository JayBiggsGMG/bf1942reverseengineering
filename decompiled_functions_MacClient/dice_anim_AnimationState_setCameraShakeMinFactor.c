/*
 * Program: Battlefield 1942
 * Function: dice::anim::AnimationState::setCameraShakeMinFactor
 * Entry: 003a7d34
 * Naming: semantic
 */


/* dice::anim::AnimationState::setCameraShakeMinFactor(int, float) */

void __thiscall
dice::anim::AnimationState::setCameraShakeMinFactor(AnimationState *this,int param_1,float param_2)

{
  if (param_1 < 0) {
    return;
  }
  if (2 < param_1) {
    return;
  }
  this[param_1 * 0x44 + 0x40] = (AnimationState)0x1;
  *(float *)(this + param_1 * 0x44 + 0x80) = param_2;
  return;
}


