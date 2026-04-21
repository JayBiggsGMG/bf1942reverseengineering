// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0833F910


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass47::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass47::executeObjectMethod
          (ConsoleClass47 *this)

{
  int iVar1;
  AnimationStateMachine *pAVar2;
  string *this_00;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  int local_6c [4];
  int local_5c [4];
  int local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 6) {
    std::string::string((string *)local_2c,*(string **)(this + 0x20));
    std::string::string((string *)local_3c,*(string **)(this + 0x24));
    std::string::string((string *)local_4c,*(string **)(this + 0x28));
    uVar5 = **(undefined4 **)(this + 0x2c);
    std::string::string((string *)local_5c,*(string **)(this + 0x30));
    uVar7 = **(undefined4 **)(this + 0x34);
    this[0xa0] = (ConsoleClass47)0x0;
    this_00 = (string *)local_6c;
    std::string::string(this_00,(string *)local_2c);
    piVar4 = local_4c;
    piVar6 = local_5c;
    piVar3 = local_3c;
    pAVar2 = (AnimationStateMachine *)anim::AnimationStateMachine::getActiveAnimationStateMachine();
    anim::AnimationStateMachine::copyState(pAVar2,this_00,piVar3,piVar4,uVar5,piVar6,uVar7);
    LOCK();
    piVar4 = (int *)(local_6c[0] + -4);
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
    }
    LOCK();
    piVar4 = (int *)(local_5c[0] + -4);
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
    }
    LOCK();
    piVar4 = (int *)(local_4c[0] + -4);
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
    }
    LOCK();
    piVar4 = (int *)(local_3c[0] + -4);
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    }
    LOCK();
    piVar4 = (int *)(local_2c[0] + -4);
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  return 0;
}

