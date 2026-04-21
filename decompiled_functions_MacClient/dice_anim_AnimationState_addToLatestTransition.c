/*
 * Program: Battlefield 1942
 * Function: dice::anim::AnimationState::addToLatestTransition
 * Entry: 003a7a90
 * Naming: semantic
 */


/* dice::anim::AnimationState::addToLatestTransition(int, float, float) */

void __thiscall
dice::anim::AnimationState::addToLatestTransition
          (AnimationState *this,int param_1,float param_2,float param_3)

{
  int iVar1;
  
  if (*(int *)(this + 0xf4) != 0) {
    iVar1 = *(int *)(this + 0xf0) + (*(int *)(this + 0xf4) + -1) * 0x28;
    *(int *)(iVar1 + 4) = param_1;
    *(ulonglong *)(iVar1 + 0x10) = CONCAT44(param_2,param_3);
  }
  return;
}


