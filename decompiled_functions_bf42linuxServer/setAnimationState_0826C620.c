// Original: setAnimationState
// Cleaned: setAnimationState
// Address: 0x0826C620


/* dice::ref2::world::AnimatedBundle::setAnimationState(int) */

void __thiscall
dice::ref2::world::AnimatedBundle::setAnimationState(AnimatedBundle *this,int param_1)

{
  char cVar1;
  AnimationStateMachineInstance *this_00;
  int *piVar2;
  int iVar3;
  
  if (*(char *)(*(int *)(this + 0x4c) + 400) == '\0') {
    if (*(int *)(this + 0x10c) == 0) {
      this_00 = operator_new(0x44);
      anim::AnimationStateMachineInstance::AnimationStateMachineInstance(this_00);
      *(AnimationStateMachineInstance **)(this + 0x10c) = this_00;
      (**(code **)(*(int *)this + 0x2c))(this,0x2000,0);
    }
    cVar1 = anim::AnimationStateMachineInstance::setCurrentState
                      (*(AnimationStateMachineInstance **)(this + 0x10c),param_1);
    if (cVar1 != '\0') {
      (**(code **)(*(int *)this + 0x4c))(this,0,0,param_1);
    }
  }
  else {
    piVar2 = (int *)(**(code **)(*(int *)this + 0x7c))(this);
    if (piVar2 != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*piVar2 + 0x7c))(piVar2);
      if (piVar2 != (int *)0x0) {
        iVar3 = (**(code **)(*(int *)piVar2[0x13] + 0xc))((int *)piVar2[0x13]);
        if (iVar3 == CID_AnimatedBundleTemplate) {
          (**(code **)(*piVar2 + 0xf0))(piVar2,param_1,iVar3,iVar3);
        }
      }
    }
  }
  return;
}

