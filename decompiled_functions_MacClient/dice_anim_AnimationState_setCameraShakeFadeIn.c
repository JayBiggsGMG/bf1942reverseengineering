/*
 * Program: Battlefield 1942
 * Function: dice::anim::AnimationState::setCameraShakeFadeIn
 * Entry: 003a7cb8
 * Naming: semantic
 */


/* dice::anim::AnimationState::setCameraShakeFadeIn(int, float) */

void __thiscall
dice::anim::AnimationState::setCameraShakeFadeIn(AnimationState *this,int param_1,float param_2)

{
  if (param_1 < 0) {
    return;
  }
  if (2 < param_1) {
    return;
  }
  this[param_1 * 0x44 + 0x40] = (AnimationState)0x1;
  *(float *)(this + param_1 * 0x44 + 0x78) = param_2;
  return;
}


