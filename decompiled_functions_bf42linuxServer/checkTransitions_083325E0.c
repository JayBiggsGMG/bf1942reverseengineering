// Original: checkTransitions
// Cleaned: checkTransitions
// Address: 0x083325E0


/* dice::anim::AnimationStateMachineInstance::checkTransitions(dice::ref2::io::PlayerInput const&,
   float&, float&, float&) */

void __thiscall
dice::anim::AnimationStateMachineInstance::checkTransitions
          (AnimationStateMachineInstance *this,PlayerInput *param_1,float *param_2,float *param_3,
          float *param_4)

{
  float fVar1;
  char cVar2;
  PlayerInput *this_00;
  int iVar3;
  
  if ((((activeAnimationStateMachine != (AnimationStateMachine *)0x0) &&
       (-1 < *(int *)(this + 0x20))) &&
      (this_00 = (PlayerInput *)
                 AnimationStateMachine::getState(activeAnimationStateMachine,*(int *)(this + 0x20)),
      this_00 != (PlayerInput *)0x0)) && (this_00[4] == (PlayerInput)0x0)) {
    if (*(int *)(this + 0x20) != *(int *)(this + 0x24)) {
      *(undefined4 *)(this + 0x28) = 0x447a0000;
    }
    if (((*(int *)(this + 0x2c) != 0) && (*(char *)(*(int *)(this + 0x2c) + 8) == '\0')) &&
       (cVar2 = AnimationState::hasInputTransition((AnimationState *)this_00,8), cVar2 != '\0')) {
      if ((*(uint *)(param_1 + 0xdc) >> 8 & 1) == 0) {
        fVar1 = 0.0;
      }
      else {
        fVar1 = *(float *)(param_1 + 0x20);
      }
      if ((this[4] == (AnimationStateMachineInstance)0x0) && (0.0 < fVar1)) {
        if (*(float *)(*(int *)(this + 0x2c) + 4) < 0.0) {
          *(undefined4 *)(this + 0x30) = 0x3f800000;
        }
        else {
          *(undefined4 *)(this + 0x30) = 0;
        }
      }
      this[4] = (AnimationStateMachineInstance)(0.0 < fVar1);
    }
    iVar3 = AnimationState::checkTransitions
                      (this_00,(float *)param_1,param_2,param_3,(float)param_4);
    if (((-1 < iVar3) && (iVar3 != *(int *)(this + 0x20))) &&
       ((iVar3 != 0xffff || (iVar3 = *(int *)(this + 0x1c), *(int *)(this + 0x20) != iVar3)))) {
      setCurrentState(this,iVar3);
      checkTransitions(this,param_1,param_2,param_3,param_4);
    }
  }
  return;
}

