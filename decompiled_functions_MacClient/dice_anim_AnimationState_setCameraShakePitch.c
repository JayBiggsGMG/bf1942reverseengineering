/*
 * Program: Battlefield 1942
 * Function: dice::anim::AnimationState::setCameraShakePitch
 * Entry: 003a7b98
 * Naming: semantic
 */


/* dice::anim::AnimationState::setCameraShakePitch(int, float, float) */

void __thiscall
dice::anim::AnimationState::setCameraShakePitch
          (AnimationState *this,int param_1,float param_2,float param_3)

{
  if (param_1 < 0) {
    return;
  }
  if (2 < param_1) {
    return;
  }
  this[param_1 * 0x44 + 0x40] = (AnimationState)0x1;
  *(float *)(this + param_1 * 0x44 + 0x48) = param_2;
  *(float *)(this + param_1 * 0x44 + 0x4c) = param_3;
  return;
}


