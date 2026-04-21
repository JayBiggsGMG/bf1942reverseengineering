/*
 * Program: Battlefield 1942
 * Function: dice::anim::AnimationState::setCameraShakeRoll
 * Entry: 003a7bf8
 * Naming: semantic
 */


/* dice::anim::AnimationState::setCameraShakeRoll(int, float, float) */

void __thiscall
dice::anim::AnimationState::setCameraShakeRoll
          (AnimationState *this,int param_1,float param_2,float param_3)

{
  if (param_1 < 0) {
    return;
  }
  if (2 < param_1) {
    return;
  }
  this[param_1 * 0x44 + 0x40] = (AnimationState)0x1;
  *(float *)(this + param_1 * 0x44 + 0x58) = param_2;
  *(float *)(this + param_1 * 0x44 + 0x5c) = param_3;
  return;
}


