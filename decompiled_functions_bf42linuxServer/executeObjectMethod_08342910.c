// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08342910


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass60::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass60::executeObjectMethod
          (ConsoleClass60 *this)

{
  int *piVar1;
  int iVar2;
  string *psVar3;
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 1) {
    std::string::string((string *)local_1c,*(string **)(this + 0x20));
    this[0xa0] = (ConsoleClass60)0x0;
    psVar3 = (string *)anim::AnimationStateMachine::getActiveAnimationState();
    anim::AnimationState::returnToState(psVar3);
    LOCK();
    piVar1 = (int *)(local_1c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
    }
  }
  return 0;
}

