// Original: getCurrentState
// Cleaned: getCurrentState
// Address: 0x083320C0


/* dice::anim::AnimationStateMachineInstance::getCurrentState(float&, float&, float&) */

undefined4 __thiscall
dice::anim::AnimationStateMachineInstance::getCurrentState
          (AnimationStateMachineInstance *this,float *param_1,float *param_2,float *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0xffffffff;
  if (-1 < *(int *)(this + 0x20)) {
    iVar2 = AnimationStateMachine::getState(activeAnimationStateMachine,*(int *)(this + 0x20));
    uVar1 = 0xffffffff;
    if (iVar2 != 0) {
      *param_1 = *(float *)(iVar2 + 200);
      *param_2 = *(float *)(iVar2 + 0xcc);
      *param_3 = *(float *)(iVar2 + 0xd0);
      uVar1 = *(undefined4 *)(this + 0x20);
    }
  }
  return uVar1;
}

