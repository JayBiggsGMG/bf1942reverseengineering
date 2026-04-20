// Original: reset
// Cleaned: reset
// Address: 0x08332280


/* dice::anim::AnimationStateMachineInstance::reset(int) */

void __thiscall
dice::anim::AnimationStateMachineInstance::reset(AnimationStateMachineInstance *this,int param_1)

{
  *(int *)(this + 0x20) = param_1;
  *(int *)(this + 0x1c) = param_1;
  *(undefined4 *)(this + 0x24) = 0xffffffff;
  *(undefined4 *)(this + 0x18) = 0;
  this[4] = (AnimationStateMachineInstance)0x0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0xbf800000;
  *(undefined4 *)(this + 0x28) = 0x41200000;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  this[0x14] = (AnimationStateMachineInstance)0x1;
  this[0x15] = (AnimationStateMachineInstance)0x0;
  *(undefined4 *)(this + 0x30) = 0;
  return;
}

