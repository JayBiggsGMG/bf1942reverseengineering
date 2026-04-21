/*
 * Program: Battlefield 1942
 * Function: dice::anim::AnimationStateMachineInstance::getCurrentState
 * Entry: 003a8b64
 * Naming: semantic
 */


/* dice::anim::AnimationStateMachineInstance::getCurrentState(float&, float&, float&) */

ulonglong __thiscall
dice::anim::AnimationStateMachineInstance::getCurrentState
          (AnimationStateMachineInstance *this,float *param_1,float *param_2,float *param_3)

{
  ulonglong uVar1;
  int iVar2;
  
  if (*(int *)(this + 0x20) < 0) {
    uVar1 = 0xffffffffffffffff;
  }
  else {
    iVar2 = AnimationStateMachine::getState(DAT_00a5e58c,*(int *)(this + 0x20));
    if (iVar2 == 0) {
      uVar1 = 0xffffffffffffffff;
    }
    else {
      *param_1 = *(float *)(iVar2 + 0xd8);
      *param_2 = *(float *)(iVar2 + 0xdc);
      *param_3 = *(float *)(iVar2 + 0xe0);
      uVar1 = (ulonglong)*(uint *)(this + 0x20);
    }
  }
  return uVar1;
}


