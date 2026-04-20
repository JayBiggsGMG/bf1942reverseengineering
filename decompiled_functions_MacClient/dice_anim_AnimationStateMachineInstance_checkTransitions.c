/*
 * Program: Battlefield 1942
 * Function: dice::anim::AnimationStateMachineInstance::checkTransitions
 * Entry: 003a9164
 * Naming: semantic
 */


/* dice::anim::AnimationStateMachineInstance::checkTransitions(dice::ref2::io::PlayerInput const&,
   float&, float&, float&) */

void __thiscall
dice::anim::AnimationStateMachineInstance::checkTransitions
          (AnimationStateMachineInstance *this,PlayerInput *param_1,float *param_2,float *param_3,
          float *param_4)

{
  float fVar1;
  AnimationState *this_00;
  char cVar3;
  int iVar2;
  
  if ((((DAT_00a5e58c != (AnimationStateMachine *)0x0) && (-1 < *(int *)(this + 0x20))) &&
      (this_00 = (AnimationState *)
                 AnimationStateMachine::getState(DAT_00a5e58c,*(int *)(this + 0x20)),
      this_00 != (AnimationState *)0x0)) && (this_00[4] == (AnimationState)0x0)) {
    if (*(int *)(this + 0x20) != *(int *)(this + 0x24)) {
      *(float *)(this + 0x28) = 1000.0;
    }
    if (((*(int *)(this + 0x2c) != 0) && (*(char *)(*(int *)(this + 0x2c) + 8) == '\0')) &&
       (cVar3 = AnimationState::hasInputTransition(this_00,8), cVar3 != '\0')) {
      if ((*(uint *)(param_1 + 0xe0) & 0x100) == 0) {
        fVar1 = 0.0;
      }
      else {
        fVar1 = *(float *)(param_1 + 0x20);
      }
      if ((this[4] == (AnimationStateMachineInstance)0x0) && (0.0 < fVar1)) {
        if (*(float *)(*(int *)(this + 0x2c) + 4) < 0.0) {
          *(float *)(this + 0x30) = 1.0;
        }
        else {
          *(float *)(this + 0x30) = 0.0;
        }
      }
      this[4] = (AnimationStateMachineInstance)(0.0 < fVar1);
    }
    iVar2 = AnimationState::checkTransitions
                      (this_00,param_1,param_2,param_3,param_4,*(float *)(this + 0x28));
    if (((-1 < iVar2) && (iVar2 != *(int *)(this + 0x20))) &&
       ((iVar2 != 0xffff || (*(int *)(this + 0x20) != *(int *)(this + 0x1c))))) {
      if (iVar2 == 0xffff) {
        iVar2 = *(int *)(this + 0x1c);
      }
      setCurrentState(this,iVar2);
      checkTransitions(this,param_1,param_2,param_3,param_4);
    }
  }
  return;
}


