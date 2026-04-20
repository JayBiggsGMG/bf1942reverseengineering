/*
 * Program: Battlefield 1942
 * Function: dice::anim::AnimationState::setAnimationInfo
 * Entry: 003a7928
 * Naming: semantic
 */


/* dice::anim::AnimationState::setAnimationInfo(int, float, __bool8) */

void dice::anim::AnimationState::setAnimationInfo
               (double param_1_00,int param_1,uint param_3,undefined8 param_4,undefined1 param_5)

{
  if (*(uint *)(param_1 + 0x110) <= param_3) {
    return;
  }
  *(float *)(*(int *)(param_1 + 0x10c) + param_3 * 0xc + 4) = (float)param_1_00;
  *(undefined1 *)(*(int *)(param_1 + 0x10c) + param_3 * 0xc + 8) = param_5;
  return;
}


