// Original: setCurrentState
// Cleaned: setCurrentState
// Address: 0x083321C0


/* dice::anim::AnimationStateMachineInstance::setCurrentState(int) */

undefined4 __thiscall
dice::anim::AnimationStateMachineInstance::setCurrentState
          (AnimationStateMachineInstance *this,int param_1)

{
  AnimationStateMachine *this_00;
  undefined4 uVar1;
  
  *(undefined4 *)(this + 0xc) = 0xc1a00000;
  if (*(int *)(this + 0x20) == param_1) {
    uVar1 = 0;
  }
  else {
    *(int *)(this + 0x20) = param_1;
    *(undefined4 *)(this + 0x28) = 0x447a0000;
    if (*(int *)(this + 0x38) == 0) {
      *(undefined4 *)(this + 0x38) = *(undefined4 *)(this + 0x2c);
      *(undefined4 *)(this + 0x3c) = *(undefined4 *)(this + 0x30);
    }
    this[0x14] = (AnimationStateMachineInstance)0x1;
    this[0x15] = (AnimationStateMachineInstance)0x0;
    this_00 = activeAnimationStateMachine;
    *(undefined4 *)(this + 0x2c) = 0;
    *(undefined4 *)(this + 0x10) = 0;
    if (this_00[0xc] != (AnimationStateMachine)0x0) {
      AnimationStateMachine::getState(this_00,*(int *)(this + 0x20));
    }
    uVar1 = 1;
  }
  return uVar1;
}

