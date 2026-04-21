/*
 * Program: Battlefield 1942
 * Function: dice::anim::AnimationStateMachineInstance::reset
 * Entry: 003a8d94
 * Naming: semantic
 */


/* dice::anim::AnimationStateMachineInstance::reset(int) */

void __thiscall
dice::anim::AnimationStateMachineInstance::reset(AnimationStateMachineInstance *this,int param_1)

{
  *(int *)(this + 0x20) = param_1;
  *(int *)(this + 0x1c) = param_1;
  *(undefined4 *)(this + 0x24) = 0xffffffff;
  *(undefined4 *)(this + 0x18) = 0;
  this[4] = (AnimationStateMachineInstance)0x0;
  *(float *)(this + 8) = 0.0;
  *(float *)(this + 0xc) = -1.0;
  *(float *)(this + 0x28) = 10.0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(float *)(this + 0x10) = 0.0;
  this[0x14] = (AnimationStateMachineInstance)0x1;
  this[0x15] = (AnimationStateMachineInstance)0x0;
  *(float *)(this + 0x30) = 0.0;
  return;
}


