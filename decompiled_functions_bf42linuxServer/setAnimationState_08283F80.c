// Original: setAnimationState
// Cleaned: setAnimationState
// Address: 0x08283F80


/* dice::ref2::world::BFSoldierTemplate::setAnimationState(int, int) */

void __thiscall
dice::ref2::world::BFSoldierTemplate::setAnimationState
          (BFSoldierTemplate *this,int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  ostream *this_00;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined1 *puVar5;
  allocator *paVar6;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  int local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  uVar4 = anim::AnimationStateMachine::getActiveAnimationStateMachine();
  uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
  if ((AnimationStateMachine *)uVar4 != (AnimationStateMachine *)0x0) {
    if (-1 < param_2) {
      uVar4 = anim::AnimationStateMachine::getState((AnimationStateMachine *)uVar4,param_2);
      uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
      if ((int)uVar4 == 0) {
        if (1 < (uint)param_1) {
          return;
        }
        *(int *)(this + param_1 * 4 + 0x1c8) = param_2;
        return;
      }
    }
    std::string::string((string *)local_11c,"",local_12c);
    paVar6 = local_14c;
    puVar5 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar6);
    Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_11c,puVar5,paVar6,uVar3);
    this_00 = std::operator<<(local_fc,"default init state not found: ");
    if (((*(uint *)(this_00 + *(int *)(*(int *)this_00 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(this_00 + *(int *)(*(int *)this_00 + -0xc) + 0xc) & 8) == 0)) {
      std::ostream::operator<<(this_00,param_2);
    }
    else {
      std::ostream::operator<<(this_00,param_2);
    }
    Debug::~Debug(local_10c);
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_11c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
    }
  }
  return;
}

