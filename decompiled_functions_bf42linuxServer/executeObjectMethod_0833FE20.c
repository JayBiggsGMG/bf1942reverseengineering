// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0833FE20


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass48::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass48::executeObjectMethod
          (ConsoleClass48 *this)

{
  int *piVar1;
  int iVar2;
  AnimationStateMachine *pAVar3;
  string *this_00;
  string *this_01;
  int local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 2) {
    std::string::string((string *)local_2c,*(string **)(this + 0x20));
    this_01 = (string *)local_3c;
    std::string::string(this_01,*(string **)(this + 0x24));
    this[0xa0] = (ConsoleClass48)0x0;
    this_00 = (string *)local_4c;
    std::string::string(this_00,(string *)local_2c);
    pAVar3 = (AnimationStateMachine *)anim::AnimationStateMachine::getActiveAnimationStateMachine();
    anim::AnimationStateMachine::copyState2(pAVar3,this_00,this_01);
    LOCK();
    piVar1 = (int *)(local_4c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_3c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  return 0;
}

