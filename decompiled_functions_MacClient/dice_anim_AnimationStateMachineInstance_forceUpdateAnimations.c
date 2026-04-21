/*
 * Program: Battlefield 1942
 * Function: dice::anim::AnimationStateMachineInstance::forceUpdateAnimations
 * Entry: 003a8aa8
 * Naming: semantic
 */


/* dice::anim::AnimationStateMachineInstance::forceUpdateAnimations(dice::anim::Skeleton&, int, int)
    */

void dice::anim::AnimationStateMachineInstance::forceUpdateAnimations
               (Skeleton *param_1,int param_2,int param_3)

{
  Skeleton *pSVar1;
  int iVar2;
  int *piVar3;
  
  if ((((DAT_00a5e58c != (AnimationStateMachine *)0x0) && (-1 < *(int *)(param_1 + 0x20))) &&
      (iVar2 = AnimationStateMachine::getState(DAT_00a5e58c,*(int *)(param_1 + 0x20)), iVar2 != 0))
     && ((((uint)param_3 < *(uint *)(iVar2 + 0x110) &&
          (piVar3 = (int *)(*(int *)(iVar2 + 0x10c) + param_3 * 0xc), piVar3 != (int *)0x0)) &&
         (*piVar3 != 0)))) {
    pSVar1 = *(Skeleton **)(*piVar3 + 0xc);
    pSVar1[0x30] = *(Skeleton *)(piVar3 + 2);
    BoneAnimation::applyOnSkeleton(pSVar1,*(float *)(param_1 + 0x30),1.0,param_2);
  }
  return;
}


