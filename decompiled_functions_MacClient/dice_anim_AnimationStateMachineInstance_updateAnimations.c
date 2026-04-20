/*
 * Program: Battlefield 1942
 * Function: dice::anim::AnimationStateMachineInstance::updateAnimations
 * Entry: 003a89bc
 * Naming: semantic
 */


/* dice::anim::AnimationStateMachineInstance::updateAnimations(dice::anim::Skeleton&, int, int) */

void dice::anim::AnimationStateMachineInstance::updateAnimations
               (Skeleton *param_1,int param_2,int param_3)

{
  int *piVar1;
  Skeleton *pSVar2;
  int iVar3;
  
  if ((((DAT_00a5e58c != (AnimationStateMachine *)0x0) && (-1 < *(int *)(param_1 + 0x20))) &&
      (iVar3 = AnimationStateMachine::getState(DAT_00a5e58c,*(int *)(param_1 + 0x20)), iVar3 != 0))
     && ((*(int *)(param_1 + 0x2c) != 0 && ((uint)param_3 < *(uint *)(iVar3 + 0x110))))) {
    piVar1 = *(int **)(param_1 + 0x38);
    if (piVar1 != (int *)0x0) {
      pSVar2 = *(Skeleton **)(*piVar1 + 0xc);
      pSVar2[0x30] = *(Skeleton *)(piVar1 + 2);
      BoneAnimation::applyOnSkeleton
                (pSVar2,*(float *)(param_1 + 0x3c),1.0 - *(float *)(param_1 + 0x34),param_2);
    }
    iVar3 = **(int **)(param_1 + 0x2c);
    if (iVar3 != 0) {
      pSVar2 = *(Skeleton **)(iVar3 + 0xc);
      pSVar2[0x30] = *(Skeleton *)(*(int **)(param_1 + 0x2c) + 2);
      BoneAnimation::applyOnSkeleton
                (pSVar2,*(float *)(param_1 + 0x30),*(float *)(param_1 + 0x34),param_2);
    }
  }
  return;
}


