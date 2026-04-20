/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::setAnimationState
 * Entry: 000cce90
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::setAnimationState(int, int) */

void __thiscall
dice::ref2::world::BFSoldier::setAnimationState(BFSoldier *this,int param_1,int param_2)

{
  longlong lVar1;
  int iVar3;
  int *piVar4;
  undefined8 uVar2;
  string asStack_30 [48];
  
  lVar1 = anim::AnimationStateMachine::getActiveAnimationStateMachine();
  if (lVar1 != 0) {
    anim::AnimationStateMachineInstance::setCurrentState
              ((AnimationStateMachineInstance *)(this + param_1 * 0x44 + 0x2a4),param_2);
    iVar3 = anim::AnimationStateMachineInstance::getOtherState
                      ((AnimationStateMachineInstance *)(this + param_1 * 0x44 + 0x2a4),1);
    if ((param_1 == 1) && (iVar3 < 0)) {
      piVar4 = (int *)0x0;
      if (*(int *)(this + 0x3c8) != -1) {
        piVar4 = (int *)(**(code **)(*(int *)this + 0x104))(this);
      }
      if ((piVar4 != (int *)0x0) &&
         (piVar4 = (int *)(**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c49e), piVar4 != (int *)0x0)) {
        std::string::string(asStack_30,"StopDummyState");
        uVar2 = anim::AnimationStateMachine::findState(lVar1,asStack_30,1);
        std::string::~string(asStack_30);
        if (-1 < (int)uVar2) {
          (**(code **)(*piVar4 + 0x18))(piVar4,uVar2);
        }
      }
    }
  }
  return;
}


