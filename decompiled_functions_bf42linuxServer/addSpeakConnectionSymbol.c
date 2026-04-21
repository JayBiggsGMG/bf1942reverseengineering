// Original: addSpeakConnectionSymbol
// Cleaned: addSpeakConnectionSymbol
// Address: 0x0832E350


/* dice::anim::AnimationStateMachine::addSpeakConnectionSymbol(std::string const&) */

void __thiscall
dice::anim::AnimationStateMachine::addSpeakConnectionSymbol
          (AnimationStateMachine *this,string *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  ostream *poVar4;
  undefined1 *puVar5;
  allocator *paVar6;
  int local_15c [4];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  int local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  cVar2 = **(char **)param_1;
  if (0xff < (uint)(int)cVar2) {
    std::string::string((string *)local_11c,"",local_12c);
    std::string::string((string *)local_13c,"",local_14c);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c);
    poVar4 = std::operator<<(local_fc,"addSpeakConnectionSymbol not found:");
    std::operator<<(poVar4,param_1);
    ref2::Debug::~Debug(local_10c);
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
  iVar3 = (*(int *)(this + 0x14) - *(int *)(this + 0x10) >> 2) + -1;
  *(int *)(this + cVar2 * 4 + 0x1c) = iVar3;
  if (iVar3 == 0) {
    std::string::string((string *)local_15c,"",local_14c);
    paVar6 = local_12c;
    puVar5 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar6);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_15c,puVar5,paVar6,this);
    poVar4 = std::operator<<(local_fc,"addSpeakConnectionSymbol no active state for symbol:");
    std::operator<<(poVar4,param_1);
    ref2::Debug::~Debug(local_10c);
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_15c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    }
  }
  return;
}

