/*
 * Program: Battlefield 1942
 * Function: dice::anim::AnimationState::changeAnimationSpeed
 * Entry: 003a709c
 * Naming: semantic
 */


/* dice::anim::AnimationState::changeAnimationSpeed(float, float) */

void __thiscall
dice::anim::AnimationState::changeAnimationSpeed(AnimationState *this,float param_1,float param_2)

{
  uint uVar1;
  
  this[5] = (AnimationState)0x1;
  for (uVar1 = 0; uVar1 < *(uint *)(this + 0x110); uVar1 = uVar1 + 1) {
    if (uVar1 == 0) {
      *(float *)(*(int *)(this + 0x10c) + 4) = *(float *)(*(int *)(this + 0x10c) + 4) + param_1;
    }
    if (uVar1 == 1) {
      *(float *)(*(int *)(this + 0x10c) + 0x10) =
           *(float *)(*(int *)(this + 0x10c) + 0x10) + param_2;
    }
  }
  return;
}


