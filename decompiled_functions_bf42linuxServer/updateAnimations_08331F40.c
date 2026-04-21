// Original: updateAnimations
// Cleaned: updateAnimations
// Address: 0x08331F40


/* dice::anim::AnimationStateMachineInstance::updateAnimations(dice::anim::Skeleton&, int, int) */

void __thiscall
dice::anim::AnimationStateMachineInstance::updateAnimations
          (AnimationStateMachineInstance *this,Skeleton *param_1,int param_2,int param_3)

{
  int *piVar1;
  BoneAnimation *pBVar2;
  int iVar3;
  int *piVar4;
  
  if ((activeAnimationStateMachine != (AnimationStateMachine *)0x0) && (-1 < *(int *)(this + 0x20)))
  {
    iVar3 = AnimationStateMachine::getState(activeAnimationStateMachine,*(int *)(this + 0x20));
    if ((iVar3 != 0) &&
       ((piVar4 = *(int **)(this + 0x2c), piVar4 != (int *)0x0 &&
        ((uint)param_2 <
         (uint)((*(int *)(iVar3 + 0xf8) - *(int *)(iVar3 + 0xf4) >> 2) * -0x55555555))))) {
      piVar1 = *(int **)(this + 0x38);
      if (piVar1 != (int *)0x0) {
        pBVar2 = *(BoneAnimation **)(*piVar1 + 4);
        pBVar2[0x28] = *(BoneAnimation *)(piVar1 + 2);
        BoneAnimation::applyOnSkeleton
                  (pBVar2,param_1,*(float *)(this + 0x3c),1.0 - *(float *)(this + 0x34),param_3);
        piVar4 = *(int **)(this + 0x2c);
      }
      if (*piVar4 != 0) {
        pBVar2 = *(BoneAnimation **)(*piVar4 + 4);
        pBVar2[0x28] = *(BoneAnimation *)(piVar4 + 2);
        BoneAnimation::applyOnSkeleton
                  (pBVar2,param_1,*(float *)(this + 0x30),*(float *)(this + 0x34),param_3);
      }
    }
  }
  return;
}

