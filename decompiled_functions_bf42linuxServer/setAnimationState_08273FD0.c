// Original: setAnimationState
// Cleaned: setAnimationState
// Address: 0x08273FD0


/* dice::ref2::world::BFSoldier::setAnimationState(int, int) */

void __thiscall
dice::ref2::world::BFSoldier::setAnimationState(BFSoldier *this,int param_1,int param_2)

{
  int *piVar1;
  string *psVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  allocator *paVar6;
  allocator *extraout_ECX;
  allocator local_3c [16];
  int local_2c [7];
  
  psVar2 = (string *)anim::AnimationStateMachine::getActiveAnimationStateMachine();
  if (psVar2 != (string *)0x0) {
    anim::AnimationStateMachineInstance::setCurrentState
              ((AnimationStateMachineInstance *)(this + param_1 * 0x44 + 0x294),param_2);
    iVar3 = anim::AnimationStateMachineInstance::getOtherState
                      ((AnimationStateMachineInstance *)(this + param_1 * 0x44 + 0x294),1);
    if ((param_1 == 1) && (iVar3 < 0)) {
      piVar5 = (int *)0x0;
      if (*(int *)(this + 0x3b8) != -1) {
        piVar5 = (int *)(**(code **)(*(int *)this + 0xec))(this,*(int *)(this + 0x3b8),iVar3,iVar3);
      }
      if (piVar5 != (int *)0x0) {
        piVar5 = (int *)(**(code **)(*piVar5 + 8))(piVar5,IID_IAnimatedBundle,0,0);
        if (piVar5 != (int *)0x0) {
          std::string::string((string *)local_2c,"StopDummyState",local_3c);
          iVar4 = anim::AnimationStateMachine::findState(psVar2,SUB41((string *)local_2c,0));
          paVar6 = (allocator *)(local_2c[0] + -0xc);
          LOCK();
          piVar1 = (int *)(local_2c[0] + -4);
          iVar3 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar3 < 1) {
            std::string::_Rep::_M_destroy(paVar6);
            paVar6 = extraout_ECX;
          }
          if (-1 < iVar4) {
            (**(code **)(*piVar5 + 0x18))(piVar5,iVar4,paVar6,paVar6);
          }
        }
      }
    }
  }
  return;
}

