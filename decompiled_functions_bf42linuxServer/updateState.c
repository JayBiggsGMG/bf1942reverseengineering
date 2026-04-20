// Original: updateState
// Cleaned: updateState
// Address: 0x083322E0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::anim::AnimationStateMachineInstance::updateState(float, int, std::string const&) */

undefined1 __thiscall
dice::anim::AnimationStateMachineInstance::updateState
          (AnimationStateMachineInstance *this,float param_1,int param_2,string *param_3)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  undefined1 uVar5;
  
  if ((activeAnimationStateMachine == (AnimationStateMachine *)0x0) || (*(int *)(this + 0x20) < 0))
  {
    return 0;
  }
  fVar2 = (float)AnimationStateMachine::getState(activeAnimationStateMachine,*(int *)(this + 0x20));
  if (fVar2 == 0.0) {
    return 0;
  }
  iVar4 = *(int *)(this + 0x20);
  if ((iVar4 == *(int *)(this + 0x24)) && (*(char *)((int)fVar2 + 4) != '\0')) {
    return 0;
  }
  uVar5 = 0;
  if (iVar4 == *(int *)(this + 0x24)) {
    if (*(int *)(this + 0x2c) != 0) {
      *(float *)(this + 0x30) =
           param_1 * *(float *)(*(int *)(this + 0x2c) + 4) * *(float *)this +
           *(float *)(this + 0x30);
      fVar1 = param_1 * *(float *)((int)fVar2 + 0x2c) + *(float *)(this + 0x34);
      *(float *)(this + 0x34) = fVar1;
      if (1.0 <= fVar1) {
        *(undefined4 *)(this + 0x38) = 0;
        *(undefined4 *)(this + 0x34) = 0x3f800000;
      }
      else if (*(int *)(this + 0x38) != 0) {
        *(float *)(this + 0x3c) =
             param_1 * *(float *)(*(int *)(this + 0x38) + 4) + *(float *)(this + 0x3c);
      }
      goto LAB_083323f8;
    }
  }
  else {
    uVar5 = *(undefined1 *)((int)fVar2 + 4);
  }
  *(int *)(this + 0x24) = iVar4;
  uVar3 = rand();
  *(float *)(this + 0x28) = (float)(uVar3 & 3) + _DAT_08674604;
  if (param_2 == 0x3a) {
    iVar4 = *(int *)((int)fVar2 + 0xf4);
    param_2 = ((*(int *)((int)fVar2 + 0xf8) - iVar4 >> 2) * -0x55555555 == 1) - 1 & 1;
  }
  else {
    iVar4 = *(int *)((int)fVar2 + 0xf4);
  }
  if ((uint)param_2 < (uint)((*(int *)((int)fVar2 + 0xf8) - iVar4 >> 2) * -0x55555555)) {
    iVar4 = param_2 * 0xc + *(int *)((int)fVar2 + 0xf4);
    *(int *)(this + 0x2c) = iVar4;
    if ((*(int *)(this + 0x38) != 0) && (iVar4 != 0)) {
      *(undefined4 *)(this + 0x38) = 0;
    }
    *(undefined4 *)(this + 0x34) = 0;
    if (_DAT_08665fa8 < *(float *)((int)fVar2 + 0x2c)) {
      *(undefined4 *)(this + 0x34) = 0x3f800000;
    }
  }
  else {
    *(undefined4 *)(this + 0x2c) = 0;
    *(undefined4 *)(this + 0x38) = 0;
    *(undefined4 *)(this + 0x30) = 0x42c80000;
  }
  iVar4 = *(int *)(this + 0x2c);
  if (iVar4 == 0) goto LAB_083323f8;
  if (*(char *)(iVar4 + 8) == '\0') {
    fVar1 = 0.0;
    if (*(float *)(iVar4 + 4) < 0.0) {
      *(undefined4 *)(this + 0x30) = 0x3f800000;
      goto LAB_083323f8;
    }
  }
  else {
    if (*(char *)((int)fVar2 + 10) != '\0') {
      uVar3 = rand();
      *(float *)(this + 0x30) = (float)(uVar3 & 0xff) / _DAT_08674ba0;
      goto LAB_083323f8;
    }
    fVar1 = *(float *)(this + 0x40);
    if (fVar1 <= 0.0) goto LAB_083323f8;
  }
  *(float *)(this + 0x30) = fVar1;
LAB_083323f8:
  *(float *)(this + 0x28) = *(float *)(this + 0x28) - param_1;
  iVar4 = AnimationState::update(fVar2,*(string **)(this + 0x30));
  if (((iVar4 == 0xffff) || (iVar4 == -2)) &&
     (iVar4 = *(int *)(this + 0x1c), activeAnimationStateMachine[0xc] != (AnimationStateMachine)0x0)
     ) {
    AnimationStateMachine::getState(activeAnimationStateMachine,iVar4);
  }
  if (((-1 < iVar4) && (iVar4 != *(int *)(this + 0x20))) &&
     (setCurrentState(this,iVar4), iVar4 != *(int *)(this + 0x1c))) {
    updateState(this,param_1,param_2,param_3);
  }
  return uVar5;
}

