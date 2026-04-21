/*
 * Program: Battlefield 1942
 * Function: dice::anim::AnimationStateMachineInstance::changeAnimationSpeed
 * Entry: 003a9ae0
 * Naming: semantic
 */


/* dice::anim::AnimationStateMachineInstance::changeAnimationSpeed(float, float) */

void __thiscall
dice::anim::AnimationStateMachineInstance::changeAnimationSpeed
          (AnimationStateMachineInstance *this,float param_1,float param_2)

{
  AnimationState *this_00;
  double dVar1;
  double dVar2;
  
  dVar2 = (double)param_2;
  dVar1 = (double)param_1;
  if (((DAT_00a5e58c != (AnimationStateMachine *)0x0) && (-1 < *(int *)(this + 0x20))) &&
     (this_00 = (AnimationState *)
                AnimationStateMachine::getState(DAT_00a5e58c,*(int *)(this + 0x20)),
     this_00 != (AnimationState *)0x0)) {
    AnimationState::changeAnimationSpeed(this_00,(float)dVar1,(float)dVar2);
  }
  return;
}


