// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08342600


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass59::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass59::executeObjectMethod
          (ConsoleClass59 *this)

{
  int *piVar1;
  int iVar2;
  string *psVar3;
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 2) {
    psVar3 = (string *)**(undefined4 **)(this + 0x20);
    std::string::string((string *)local_2c,*(string **)(this + 0x24));
    this[0xa0] = (ConsoleClass59)0x0;
    iVar2 = anim::AnimationStateMachine::getActiveAnimationState();
    anim::AnimationState::setOtherState(iVar2,psVar3);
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

