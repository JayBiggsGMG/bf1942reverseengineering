// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08342210


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass58::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass58::executeObjectMethod
          (ConsoleClass58 *this)

{
  int *piVar1;
  int iVar2;
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 1) {
    std::string::string((string *)local_1c,*(string **)(this + 0x20));
    this[0xa0] = (ConsoleClass58)0x0;
    iVar2 = anim::AnimationStateMachine::getActiveAnimationState();
    *(undefined4 *)(iVar2 + 0xc0) = 0xffffffff;
    std::string::assign((string *)(iVar2 + 0xc4));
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

