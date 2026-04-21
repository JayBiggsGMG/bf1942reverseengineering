// Original: forceUpdateAnimations
// Cleaned: forceUpdateAnimations
// Address: 0x08332020


/* dice::anim::AnimationStateMachineInstance::forceUpdateAnimations(dice::anim::Skeleton&, int, int)
    */

void __thiscall
dice::anim::AnimationStateMachineInstance::forceUpdateAnimations
          (AnimationStateMachineInstance *this,Skeleton *param_1,int param_2,int param_3)

{
  int *piVar1;
  BoneAnimation *this_00;
  int iVar2;
  
  if ((activeAnimationStateMachine != (AnimationStateMachine *)0x0) && (-1 < *(int *)(this + 0x20)))
  {
    iVar2 = AnimationStateMachine::getState(activeAnimationStateMachine,*(int *)(this + 0x20));
    if ((iVar2 != 0) &&
       ((((uint)param_2 <
          (uint)((*(int *)(iVar2 + 0xf8) - *(int *)(iVar2 + 0xf4) >> 2) * -0x55555555) &&
         (piVar1 = (int *)(*(int *)(iVar2 + 0xf4) + param_2 * 0xc), piVar1 != (int *)0x0)) &&
        (*piVar1 != 0)))) {
      this_00 = *(BoneAnimation **)(*piVar1 + 4);
      this_00[0x28] = *(BoneAnimation *)(piVar1 + 2);
      BoneAnimation::applyOnSkeleton(this_00,param_1,*(float *)(this + 0x30),1.0,param_3);
    }
  }
  return;
}

