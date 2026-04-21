/*
 * Program: Battlefield 1942
 * Function: dice::anim::AnimationStateMachineInstance::setCurrentState
 * Entry: 003a8ce0
 * Naming: semantic
 */


/* dice::anim::AnimationStateMachineInstance::setCurrentState(int) */

undefined8 __thiscall
dice::anim::AnimationStateMachineInstance::setCurrentState
          (AnimationStateMachineInstance *this,int param_1)

{
  undefined8 uVar1;
  
  *(float *)(this + 0xc) = -20.0;
  if (*(int *)(this + 0x20) == param_1) {
    uVar1 = 0;
  }
  else {
    *(int *)(this + 0x20) = param_1;
    *(float *)(this + 0x28) = 1000.0;
    if (*(int *)(this + 0x38) == 0) {
      *(undefined4 *)(this + 0x38) = *(undefined4 *)(this + 0x2c);
      *(undefined4 *)(this + 0x3c) = *(undefined4 *)(this + 0x30);
    }
    *(undefined4 *)(this + 0x2c) = 0;
    *(float *)(this + 0x10) = 0.0;
    this[0x14] = (AnimationStateMachineInstance)0x1;
    this[0x15] = (AnimationStateMachineInstance)0x0;
    if (DAT_00a5e58c[0xc] != (AnimationStateMachine)0x0) {
      AnimationStateMachine::getState(DAT_00a5e58c,*(int *)(this + 0x20));
    }
    uVar1 = 1;
  }
  return uVar1;
}


