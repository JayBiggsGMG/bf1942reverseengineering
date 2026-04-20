/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::AnimatedBundle::setAnimationState
 * Entry: 000c54c8
 * Naming: semantic
 */


/* dice::ref2::world::AnimatedBundle::setAnimationState(int) */

void __thiscall
dice::ref2::world::AnimatedBundle::setAnimationState(AnimatedBundle *this,int param_1)

{
  int *piVar1;
  int iVar2;
  AnimationStateMachineInstance *this_00;
  char cVar3;
  
  if (*(char *)(*(int *)(this + 0x4c) + 0x1e0) == '\0') {
    if (*(int *)(this + 0x114) == 0) {
      this_00 = operator_new(0x44);
      if (this_00 != (AnimationStateMachineInstance *)0x0) {
        anim::AnimationStateMachineInstance::AnimationStateMachineInstance(this_00);
      }
      *(AnimationStateMachineInstance **)(this + 0x114) = this_00;
      (**(code **)(*(int *)this + 0x24))(this,0x2000,0);
    }
    cVar3 = anim::AnimationStateMachineInstance::setCurrentState
                      (*(AnimationStateMachineInstance **)(this + 0x114),param_1);
    if (cVar3 != '\0') {
      (**(code **)(*(int *)this + 0x44))(0,0,this);
    }
  }
  else {
    piVar1 = (int *)(**(code **)(*(int *)this + 0x74))();
    if (((piVar1 != (int *)0x0) &&
        (piVar1 = (int *)(**(code **)(*piVar1 + 0x74))(), piVar1 != (int *)0x0)) &&
       (iVar2 = (**(code **)(*(int *)piVar1[0x13] + 0xc))(), iVar2 == 0x949c)) {
      (**(code **)(*piVar1 + 0x108))(piVar1,param_1);
    }
  }
  return;
}


