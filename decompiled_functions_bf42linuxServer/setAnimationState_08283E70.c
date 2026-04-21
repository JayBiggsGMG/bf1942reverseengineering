// Original: setAnimationState
// Cleaned: setAnimationState
// Address: 0x08283E70


/* dice::ref2::world::BFSoldierTemplate::setAnimationState(int, std::string const&) */

void __thiscall
dice::ref2::world::BFSoldierTemplate::setAnimationState
          (BFSoldierTemplate *this,int param_1,string *param_2)

{
  int *piVar1;
  string *psVar2;
  int iVar3;
  ostream *poVar4;
  undefined1 *puVar5;
  allocator *paVar6;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  int local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  psVar2 = (string *)anim::AnimationStateMachine::getActiveAnimationStateMachine();
  if (psVar2 != (string *)0x0) {
    iVar3 = anim::AnimationStateMachine::findState(psVar2,SUB41(param_2,0));
    if (iVar3 < 0) {
      std::string::string((string *)local_11c,"",local_12c);
      paVar6 = local_14c;
      puVar5 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar6);
      Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_11c,puVar5,paVar6,param_1);
      poVar4 = std::operator<<(local_fc,"default init state not found: ");
      std::operator<<(poVar4,param_2);
      Debug::~Debug(local_10c);
      LOCK();
      piVar1 = (int *)(local_13c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_11c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
      }
    }
    else if ((uint)param_1 < 2) {
      *(int *)(this + param_1 * 4 + 0x1c8) = iVar3;
    }
  }
  return;
}

